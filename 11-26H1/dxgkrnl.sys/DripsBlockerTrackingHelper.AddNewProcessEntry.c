/*
 * XREFs of ?AddNewProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEADW4_DXGKETW_PROFILER_TYPE@@PEAI3@Z
 * Callers:
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DripsBlockerTrackingHelper::AddNewProcessEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int i; // r10d
  __int64 v8; // r8
  __int128 v9; // xmm1
  __int64 result; // rax

  for ( i = 0; i < 0x40; ++i )
  {
    v8 = 4720LL * i;
    if ( !*(_BYTE *)(a1 + v8 + 104) )
    {
      ++*(_DWORD *)(a1 + v8 + 44);
      *(_OWORD *)(a1 + v8 + 8) = *(_OWORD *)a3;
      v9 = *(_OWORD *)(a3 + 16);
      *a5 = i;
      *(_OWORD *)(a1 + v8 + 24) = v9;
      *a6 = 0;
      *(_BYTE *)(a1 + v8 + 40) = *(_BYTE *)(a3 + 32);
      result = 0LL;
      *(_QWORD *)(a1 + 4720LL * i) = a2;
      *(_DWORD *)(a1 + v8 + 172) = a4;
      *(_BYTE *)(a1 + v8 + 104) = 1;
      *(_BYTE *)(a1 + 302128) = 0;
      return result;
    }
  }
  return 3221226021LL;
}
