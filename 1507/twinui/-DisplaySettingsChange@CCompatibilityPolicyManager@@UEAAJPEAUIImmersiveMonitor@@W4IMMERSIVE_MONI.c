/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801356F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800538E8 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180242660 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(__int64 a1, struct IApplicationView *a2, char a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int i; // esi
  __int64 v10; // rdx
  CEnumerableObjectCollection *v11; // rdi
  struct IImmersiveMonitor *v12; // r8
  int updated; // eax
  struct IApplicationView *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v16; // [rsp+70h] [rbp+40h] BYREF
  CEnumerableObjectCollection *v17; // [rsp+78h] [rbp+48h] BYREF

  if ( (a3 & 0x10) == 0 )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  v6 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v5 + 24LL))(v5, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = 133LL;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    v7 = v6;
    if ( v6 >= 0 )
    {
      for ( i = 0; i < v16; ++i )
      {
        v14[0] = 0LL;
        v11 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v11 + 32LL))(
               v11,
               i,
               &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
               v14) >= 0
          && ApplicationViewHelpers::IsViewOnMonitor(v14[0], a2, v12) )
        {
          updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 120), v14[0]);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              (const char *)(unsigned int)updated);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      return 0LL;
    }
    v10 = 136LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return v7;
}
