/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x140150D90
 * Callers:
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     TxfFilterDirectoryQuery @ 0x14021DDC0 (TxfFilterDirectoryQuery.c)
 */

__int64 __fastcall NtfsContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned __int8 v12; // r12
  __int64 v13; // rax
  int v14; // edx
  int v15; // r10d
  int v16; // r9d
  int NextIndexEntry2; // eax
  int restarted; // esi
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rsi
  int v23; // edx
  char v24; // r8
  __int64 v25; // rdx
  char v26; // di
  __int64 v28; // rax
  _BYTE v29[15]; // [rsp+61h] [rbp-57h] BYREF
  __int64 v30[9]; // [rsp+70h] [rbp-48h] BYREF

  v30[0] = 0LL;
  *(_QWORD *)&v29[3] = 3221226021LL;
  v29[0] = 0;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
    return 3221226021LL;
  v11 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)&v29[7] = 0;
  while ( 1 )
  {
    v12 = 0;
    v29[1] = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        v12 = *(_BYTE *)(v13 + 49);
        v29[1] = v12;
      }
    }
    *(_DWORD *)&v29[3] = -1073741275;
    v29[0] = 1;
    v14 = *(_DWORD *)(a2 + 4);
    if ( (v14 & 1) != 0 && ((v14 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
      v15 = 2;
    else
      v15 = 0;
    v16 = a4 ? 4 : 0;
    NextIndexEntry2 = FindNextIndexEntry2(
                        a1,
                        a3,
                        v15 | v16 | ((unsigned int)((*(_DWORD *)(a2 + 4) & 4) != 0) + 8),
                        (__int64)v29);
    restarted = NextIndexEntry2;
    *(_DWORD *)&v29[3] = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
      break;
    if ( NextIndexEntry2 < 0 && v29[0] )
    {
      restarted = NtfsRestartIndexEnumeration(a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      *(_DWORD *)&v29[3] = restarted;
      break;
    }
    v19 = 0LL;
    v30[0] = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v19 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      v30[0] = (__int64)v19;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      v22 = a3 + 528;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v23 = *(_DWORD *)(a2 + 4);
      v24 = 0;
      if ( (v23 & 1) != 0 )
      {
        if ( (v23 & 0x4000000) != 0 || (v22 = a3 + 528, (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
          v24 = 1;
      }
      if ( (v23 & 0x1000000) != 0 )
        v25 = 0LL;
      else
        v25 = *(_QWORD *)(a2 + 152);
      v26 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 400),
              *(_QWORD *)v22,
              a2,
              v25,
              (*(_DWORD *)(a2 + 4) & 4) != 0,
              v24,
              v12,
              (__int64)v30,
              (__int64)&v29[7],
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v22 + 64LL) + 136LL));
      restarted = 0;
      if ( !v26 )
        restarted = -1073741275;
      *(_DWORD *)&v29[3] = restarted;
      v19 = (unsigned __int16 *)v30[0];
    }
    a4 = 1;
    if ( !*(_DWORD *)&v29[7] )
    {
      if ( restarted >= 0 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v19[4] )
        {
          v21 = *(void **)(a2 + 168);
          if ( v21 )
          {
            ExFreePoolWithTag(v21, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v19 = (unsigned __int16 *)v30[0];
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v19[4] + 16LL, 0x4946744Eu);
          v19 = (unsigned __int16 *)v30[0];
          *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(v30[0] + 8) + 16;
        }
        v20 = *(unsigned __int16 **)(a2 + 168);
        if ( v19 != v20 )
        {
          memmove(v20, v19, v19[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *a5 = *(_QWORD *)(a2 + 168);
      }
      break;
    }
  }
  if ( restarted < 0 )
  {
    v28 = *(_QWORD *)(a2 + 168);
    if ( v28 )
      *(_WORD *)(v28 + 8) = 0;
  }
  return (unsigned int)restarted;
}
