/*
 * XREFs of ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x1803756E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800C3FC0 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::RefreshSyncListeners(RTL_SRWLOCK *this)
{
  struct tagRECT v1; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v1.left = 0LL;
  *(_QWORD *)&v1.right = 0LL;
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)&this[-3], &v1, this + 23);
}
