/*
 * XREFs of ?CacheDisplayModeChangeRequest@VIDPN_MGR@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@IQEBE@Z
 * Callers:
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DISPMODECHANGEREQUEST@VIDPN_MGR@@QEAA@IAEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JKW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?Enqueue@?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 */

char __fastcall VIDPN_MGR::CacheDisplayModeChangeRequest(
        __int64 a1,
        int a2,
        _OWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int128 *a8)
{
  PVOID Pool2; // rax
  _QWORD *v13; // rax
  char result; // al

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x90uLL, 'NPdV');
  if ( Pool2 )
  {
    v13 = (_QWORD *)VIDPN_MGR::DISPMODECHANGEREQUEST::DISPMODECHANGEREQUEST((__int64)Pool2, a2, a3, a4, a5, a7, a6, a8);
    if ( v13 )
    {
      return Queue<VIDPN_MGR::DISPMODECHANGEREQUEST>::Enqueue((_QWORD *)(a1 + 328), v13);
    }
  }
  result = WdLogSingleEntry1(6LL, 144LL);
  WdLogGlobalForLineNumber = 258;
  return result;
}
