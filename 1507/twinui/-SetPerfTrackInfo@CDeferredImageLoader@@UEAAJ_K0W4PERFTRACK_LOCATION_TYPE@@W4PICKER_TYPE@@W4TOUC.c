/*
 * XREFs of ?SetPerfTrackInfo@CDeferredImageLoader@@UEAAJ_K0W4PERFTRACK_LOCATION_TYPE@@W4PICKER_TYPE@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x180153D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeferredImageLoader::SetPerfTrackInfo(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 124) = a5;
  *(_DWORD *)(a1 + 128) = a6;
  result = 0LL;
  *(_QWORD *)(a1 + 104) = a2;
  *(_QWORD *)(a1 + 112) = a3;
  *(_DWORD *)(a1 + 120) = a4;
  return result;
}
