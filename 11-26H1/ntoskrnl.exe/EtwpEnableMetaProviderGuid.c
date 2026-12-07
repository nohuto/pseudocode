/*
 * XREFs of EtwpEnableMetaProviderGuid
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     __security_check_cookie
 *     EtwpGetMetaProviderContext
 *     EtwpUpdateSelectedGroupMasks
 *     EtwpUpdateTagFilter
 *     KeLeaveCriticalRegion
 *     KeReleaseMutant
 *     KeWaitForSingleObject
 */

__int64 __fastcall EtwpEnableMetaProviderGuid(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 (**MetaProviderContext)[2]; // rdi
  __int64 v10; // r11
  unsigned int i; // ecx
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // edx
  __int64 *v18; // r10
  unsigned __int64 v19; // rcx
  int v20; // r8d
  struct _KTHREAD *CurrentThread; // rax
  unsigned int updated; // eax
  _KMUTANT *v23; // rcx
  unsigned int v24; // ebx
  _OWORD v25[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v26; // [rsp+50h] [rbp-48h] BYREF
  __int128 v27; // [rsp+60h] [rbp-38h]

  v26 = 0LL;
  v27 = 0LL;
  MetaProviderContext = EtwpGetMetaProviderContext(a2);
  if ( !MetaProviderContext )
  {
    return 3221226133LL;
  }
  if ( !a1 || a3 > 1 || (*(_DWORD *)(a1 + 12) & 0x2000000) == 0 )
  {
    return 3221225485LL;
  }
  if ( MetaProviderContext == (__int64 (**)[2])&MemoryMetaProviderContext
    && v10
    && *(_QWORD *)(a1 + 1360) == EtwpHostSiloState )
  {
    for ( i = 0; i < a6; ++i )
    {
      if ( *(_DWORD *)(v10 + 16LL * i + 12) == 0x80000000 && *(_DWORD *)(v10 + 16LL * i + 8) > 0x18u )
      {
        _mm_lfence();
        v13 = *(_QWORD *)(v10 + 16LL * i);
        v14 = *(unsigned int *)(v13 + 16);
        if ( *(unsigned int *)(v10 + 16LL * i + 8) < (unsigned __int64)(v14 + 24) )
        {
          return 2147483653LL;
        }
        if ( *(_WORD *)v13 == 1 )
        {
          v15 = (unsigned int)v14 >> 2;
          if ( v15 > 4 )
          {
            return 3221225485LL;
          }
          EtwpUpdateTagFilter(
            (_BYTE *)(v13 + 24),
            v15,
            (__int64)&EtwpPoolTagFilter + 20 * *(unsigned __int8 *)(a1 + 818));
        }
        break;
      }
    }
  }
  v16 = -1LL;
  if ( a4 )
  {
    v16 = a4;
  }
  v17 = 0;
  v26 = 0LL;
  v27 = 0LL;
  memset(v25, 0, sizeof(v25));
  if ( *((_DWORD *)MetaProviderContext + 2) )
  {
    do
    {
      v18 = (__int64 *)*MetaProviderContext;
      v19 = (unsigned __int64)LODWORD((*MetaProviderContext)[v17][1]) >> 29;
      v20 = (*MetaProviderContext)[v17][1] & 0x1FFFFFFF;
      *((_DWORD *)v25 + v19) |= v20;
      if ( a3 == 1 && (v16 & v18[2 * v17]) != 0 )
      {
        *((_DWORD *)&v26 + v19) |= v20;
      }
      ++v17;
    }
    while ( v17 < *((_DWORD *)MetaProviderContext + 2) );
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject((PVOID)(a1 + 632), Executive, 0, 0, 0LL);
  updated = EtwpUpdateSelectedGroupMasks(a1, v25, &v26);
  v23 = (_KMUTANT *)(a1 + 632);
  v24 = updated;
  KeReleaseMutant(v23, 1, 0, 0);
  KeLeaveCriticalRegion();
  return v24;
}
