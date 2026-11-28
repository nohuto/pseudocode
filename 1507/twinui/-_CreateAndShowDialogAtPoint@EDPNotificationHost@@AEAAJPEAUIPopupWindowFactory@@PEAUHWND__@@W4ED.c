/*
 * XREFs of ?_CreateAndShowDialogAtPoint@EDPNotificationHost@@AEAAJPEAUIPopupWindowFactory@@PEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@UtagPOINT@@@Z @ 0x18044DB18
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@@Z @ 0x18044E3CC (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_CALLER_@@W4EDP_POLICY_RESULT_@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DBFC (-_CreateBlockDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 *     ?_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z @ 0x18044DF2C (-_CreateOverrideDialog@EDPNotificationHost@@AEAAJW4EDP_CALLER_@@@Z.c)
 */

__int64 EDPNotificationHost::_CreateAndShowDialogAtPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        ...)
{
  _QWORD *v5; // r15
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  va_list va; // [rsp+68h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = (_QWORD *)(a1 + 112);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 112));
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD *))(*(_QWORD *)a2 + 64LL))(a2, a3, va, v5);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 286LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)v12);
    return v11;
  }
  if ( a5 == 2 )
  {
    EDPNotificationHost::_CreateBlockDialog(a1, a4);
  }
  else
  {
    if ( a5 != 3 )
    {
      v11 = -2147024809;
      v13 = 299LL;
      v12 = 2147942487LL;
      goto LABEL_3;
    }
    EDPNotificationHost::_CreateOverrideDialog(a1, a4);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 272LL))(*v5);
}
