/*
 * XREFs of ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180493640
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180242660 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::GetViewsForPositioner(
        __int64 a1,
        int a2,
        struct IApplicationView *a3,
        _QWORD *a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int i; // esi
  CEnumerableObjectCollection *v17; // rdi
  struct IImmersiveMonitor *v18; // r8
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  CEnumerableObjectCollection *v21; // [rsp+28h] [rbp-18h] BYREF
  struct IShellPositionerPriority *v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v24; // [rsp+80h] [rbp+40h] BYREF
  struct IApplicationView *v25; // [rsp+98h] [rbp+58h] BYREF

  v22[1] = (struct IShellPositionerPriority *)-2LL;
  *a4 = 0LL;
  v21 = 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
  v9 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v8 + 32LL))(v8, &v21);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v24);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 380LL;
      goto LABEL_5;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v20);
    v14 = CEnumerableObjectCollection::CreateInstance(v13, v12, &v20);
    v10 = v14;
    if ( v14 >= 0 )
    {
      for ( i = 0; i < v24; ++i )
      {
        v25 = 0LL;
        v17 = v21;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v17 + 32LL))(
               v17,
               i,
               &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
               &v25) >= 0
          && (!a3 || ApplicationViewHelpers::IsViewOnMonitor(v25, a3, v18)) )
        {
          v22[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
          if ( (int)ShellPositionerManager::GetPositionerPriorityForView((ShellPositionerManager *)(a1 - 64), v25, v22) >= 0
            && (*(unsigned int (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v22[0] + 24LL))(v22[0]) == a2 )
          {
            (*(void (__fastcall **)(void *, struct IApplicationView *))(*(_QWORD *)v20 + 40LL))(v20, v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      }
      v14 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v20)(
              v20,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              a4);
      v10 = v14;
      if ( v14 >= 0 )
        goto LABEL_20;
      v15 = 403LL;
    }
    else
    {
      v15 = 383LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_20:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v20);
    goto LABEL_21;
  }
  v11 = 377LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_21:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
  return v10;
}
