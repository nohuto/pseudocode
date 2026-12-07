/*
 * XREFs of NtfsContinueIndexEnumeration
 * Callers:
 *     NtfsQueryDirectory
 * Callees:
 *     FindNextIndexEntry2
 *     memmove
 *     NtfsRestartIndexEnumeration
 *     TxfFilterDirectoryQuery
 */

__int64 __fastcall NtfsContinueIndexEnumeration(_QWORD *a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned __int8 v12; // r12
  __int64 v13; // rax
  int v14; // edx
  char v15; // r10
  char v16; // r9
  __int64 v17; // rcx
  int NextIndexEntry2; // eax
  int restarted; // esi
  unsigned __int16 *v20; // rdx
  unsigned __int16 *v21; // rcx
  void *v22; // rcx
  __int64 *v23; // rsi
  int v24; // edx
  char v25; // r8
  __int64 v26; // rdx
  bool v27; // di
  __int64 v29; // rax
  char v30[15]; // [rsp+61h] [rbp-57h] BYREF
  __int64 v31; // [rsp+70h] [rbp-48h] BYREF

  v31 = 0LL;
  *(_QWORD *)&v30[3] = 3221226021LL;
  v30[0] = 0;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
  {
    return 3221226021LL;
  }
  v11 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)&v30[7] = 0;
  while ( 1 )
  {
    v12 = 0;
    v30[1] = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        v12 = *(_BYTE *)(v13 + 49);
        v30[1] = v12;
      }
    }
    *(_DWORD *)&v30[3] = -1073741275;
    v30[0] = 1;
    v14 = *(_DWORD *)(a2 + 4);
    if ( (v14 & 1) != 0 && ((v14 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
    {
      v15 = 2;
    }
    else
    {
      v15 = 0;
    }
    v16 = a4 ? 4 : 0;
    v17 = (v14 & 0x1000000) != 0 ? 0LL : *(_QWORD *)(a2 + 152);
    NextIndexEntry2 = FindNextIndexEntry2(
                        a1,
                        a3,
                        v17,
                        v11,
                        v15 | (unsigned __int8)(v16 | (((*(_DWORD *)(a2 + 4) & 4) != 0) + 8)),
                        v30);
    restarted = NextIndexEntry2;
    *(_DWORD *)&v30[3] = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
    {
      break;
    }
    if ( NextIndexEntry2 < 0 && v30[0] )
    {
      restarted = NtfsRestartIndexEnumeration((__int64)a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      *(_DWORD *)&v30[3] = restarted;
      break;
    }
    v20 = 0LL;
    v31 = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v20 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      v31 = (__int64)v20;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      v23 = (__int64 *)(a3 + 528);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v24 = *(_DWORD *)(a2 + 4);
      v25 = 0;
      if ( (v24 & 1) != 0 )
      {
        if ( (v24 & 0x4000000) != 0
          || (v23 = (__int64 *)(a3 + 528), (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
        {
          v25 = 1;
        }
      }
      if ( (v24 & 0x1000000) != 0 )
      {
        v26 = 0LL;
      }
      else
      {
        v26 = *(_QWORD *)(a2 + 152);
      }
      v27 = TxfFilterDirectoryQuery(
              (__int64)a1,
              a1[50],
              *v23,
              a2,
              v26,
              (*(_DWORD *)(a2 + 4) & 4) != 0,
              v25,
              v12,
              (__int64 **)&v31,
              &v30[7],
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*v23 + 64) + 136LL));
      restarted = 0;
      if ( !v27 )
      {
        restarted = -1073741275;
      }
      *(_DWORD *)&v30[3] = restarted;
      v20 = (unsigned __int16 *)v31;
    }
    a4 = 1;
    if ( !*(_DWORD *)&v30[7] )
    {
      if ( restarted >= 0 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v20[4] )
        {
          v22 = *(void **)(a2 + 168);
          if ( v22 )
          {
            ExFreePoolWithTag(v22, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v20 = (unsigned __int16 *)v31;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20[4] + 16LL, 'IFtN');
          v20 = (unsigned __int16 *)v31;
          *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(v31 + 8) + 16;
        }
        v21 = *(unsigned __int16 **)(a2 + 168);
        if ( v20 != v21 )
        {
          memmove(v21, v20, v20[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *a5 = *(_QWORD *)(a2 + 168);
      }
      break;
    }
  }
  if ( restarted < 0 )
  {
    v29 = *(_QWORD *)(a2 + 168);
    if ( v29 )
    {
      *(_WORD *)(v29 + 8) = 0;
    }
  }
  return (unsigned int)restarted;
}
