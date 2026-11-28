/*
 * XREFs of ?GetRootElement@CMultitaskingViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038D370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetRootElement(
        CMultitaskingViewFrame *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 297) )
  {
    v3 = -2147023728;
    v4 = 64LL;
    v5 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)v5);
    return v3;
  }
  v6 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 297))(
         *((_QWORD *)this + 297),
         a2,
         a3);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 65LL;
    goto LABEL_5;
  }
  return v3;
}
