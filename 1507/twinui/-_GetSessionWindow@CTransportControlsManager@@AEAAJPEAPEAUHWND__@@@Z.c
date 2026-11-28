/*
 * XREFs of ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180511814
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_GetSessionWindow(CTransportControlsManager *this, HWND *a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 5);
  if ( !v2 )
  {
    v4 = -2147023728;
    v6 = 622LL;
    v5 = 2147943568LL;
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 5), a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 620LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
      (const char *)v5);
  }
  return v4;
}
