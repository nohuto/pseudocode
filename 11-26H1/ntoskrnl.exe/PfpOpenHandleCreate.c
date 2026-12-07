/*
 * XREFs of PfpOpenHandleCreate
 * Callers:
 *     PfpFileBuildReadSupport
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchEntireDirectory
 *     PfpQueryFileExtentsRequest
 *     PfpVolumeOpenAndVerify
 *     PfSnOpenVolumesForPrefetch
 *     PfSnQueryVolumeInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeDelayExecutionThread
 *     memset_0
 *     PfpCheckPrefetchAbort
 */

__int64 __fastcall PfpOpenHandleCreate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // r14
  unsigned int v13; // esi
  _QWORD *v14; // rcx
  int v15; // eax
  unsigned int v16; // edx
  _QWORD v18[2]; // [rsp+20h] [rbp-71h] BYREF
  int v19; // [rsp+30h] [rbp-61h]
  __int64 v20; // [rsp+38h] [rbp-59h]
  __int64 v21; // [rsp+40h] [rbp-51h]
  int v22; // [rsp+48h] [rbp-49h]
  __int128 v23; // [rsp+50h] [rbp-41h]
  int v24; // [rsp+60h] [rbp-31h]
  int v25; // [rsp+64h] [rbp-2Dh]
  int v26; // [rsp+68h] [rbp-29h]
  __int64 v27; // [rsp+70h] [rbp-21h]
  __int64 v28; // [rsp+78h] [rbp-19h]
  __int64 v29; // [rsp+80h] [rbp-11h]
  int v30; // [rsp+88h] [rbp-9h]
  int v31; // [rsp+8Ch] [rbp-5h]
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp+57h] BYREF

  v8 = a8;
  memset_0(v18, 0, 0x70uLL);
  v13 = 0;
  Interval.QuadPart = -10000LL * *(unsigned int *)(a2 + 56);
  while ( 1 )
  {
    if ( (*(_DWORD *)(a2 + 68) & 4) != 0 )
    {
      return (unsigned int)-1073741431;
    }
    v14 = *(_QWORD **)(a2 + 24);
    if ( v14 && PfpCheckPrefetchAbort(v14) )
    {
      return (unsigned int)-1073741248;
    }
    memset_0(v18, 0, 0x70uLL);
    v24 = a5;
    v26 = a6;
    v25 = a7;
    v18[0] = a2 + 40;
    v19 = 48;
    v20 = a4;
    v22 = 576;
    v21 = a3;
    v23 = 0LL;
    if ( v8 )
    {
      v18[1] = *(_QWORD *)(v8 + 8);
    }
    v15 = guard_dispatch_icall_no_overrides((__int64)v18);
    v16 = v15;
    if ( v15 >= 0 )
    {
      *(_QWORD *)(a1 + 8) = v28;
      *(_QWORD *)a1 = v27;
      *(_QWORD *)(a1 + 16) = v29;
      *(_DWORD *)(a1 + 24) = v31;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 76));
      *(_QWORD *)(a1 + 24) |= 0x400000000uLL;
      return 0;
    }
    ++*(_DWORD *)(a2 + 80);
    if ( v30 == 2 )
    {
      break;
    }
    if ( v30 == 5 )
    {
      *(_DWORD *)(a2 + 72) = 1;
      return v16;
    }
    if ( v30 != 11 && v30 != 12 && v30 != 13 && v30 != 16
      || v30 == 16 && v13 > 1
      || *(_DWORD *)(a2 + 60) <= *(_DWORD *)(a2 + 64) )
    {
      return v16;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    *(_DWORD *)(a2 + 64) += *(_DWORD *)(a2 + 56);
    ++v13;
  }
  if ( v15 != -1073741790 )
  {
    *(_QWORD *)(a1 + 24) |= 0x100000000uLL;
  }
  return v16;
}
