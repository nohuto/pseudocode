/*
 * XREFs of ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x1800E71D8
 * Callers:
 *     ?SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E72D0 (-SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::RecoverPriorities(ShellPositionerManager *this)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  CEnumerableObjectCollection *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v12; // [rsp+68h] [rbp+38h] BYREF
  struct IApplicationView *v13; // [rsp+70h] [rbp+40h] BYREF

  v9 = -2LL;
  v12 = 0LL;
  v2 = *((_QWORD *)this + 16);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  v3 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v2 + 24LL))(v2, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 215LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = 218LL;
    goto LABEL_12;
  }
  for ( i = 0; i < v11; ++i )
  {
    v13 = 0LL;
    v7 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **, __int64))(*(_QWORD *)v7 + 32LL))(
           v7,
           i,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           &v13,
           v9) >= 0 )
      ShellPositionerManager::GetPositionerPriorityForView(this, v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  v4 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v12);
  return v4;
}
