/*
 * XREFs of ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800357B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::InitializePosition(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  IUnknown *v8; // rsi
  __int64 v10; // rdx
  IUnknown **v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown *v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0LL;
  v11 = &v13;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, GUID *))(**((_QWORD **)this + 3) + 72LL))(
         *((_QWORD *)this + 3),
         0LL,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 513LL;
  }
  else
  {
    v6 = ShellPositionerManager::HandleActivationRequest((ShellPositionerManager *)((char *)this - 96), 0, a2, v13, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_4;
    }
    v10 = 514LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v6,
    (int)v11);
LABEL_4:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(IUnknown *))v8->Release)(v8);
  }
  return v7;
}
