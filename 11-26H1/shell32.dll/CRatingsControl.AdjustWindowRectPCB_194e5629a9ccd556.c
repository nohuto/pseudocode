/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callers:
 *     ?AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z
 *     ?GetSize@CRatingsControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRatingsControl::AdjustWindowRectPCB(
        CRatingsControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  int v8[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)v8 = 0LL;
  CRatingsControl::GetSize((__int64)this, 1u, 0LL, 0LL, v8);
  rcDst = *a4;
  UnionRect(&rcDst, a3, a4);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 46), v8[0], v8[1], a3);
  AdjustRectToFit(a3, a4);
  return 0LL;
}
