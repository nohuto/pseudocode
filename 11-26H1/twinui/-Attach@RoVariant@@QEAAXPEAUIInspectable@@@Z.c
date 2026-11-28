/*
 * XREFs of ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x1800435C8
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180042F54 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z @ 0x18012818C (-LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180204138 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z @ 0x18020474C (-ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RoVariant::Attach(RoVariant *this, struct IInspectable *a2)
{
  int v4; // eax
  int v5; // edi
  struct IInspectable *v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v9);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( v4 == -2147467262 )
      {
        v6 = a2;
        v5 = 3;
      }
      else
      {
        ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->Release)(a2);
        v6 = 0LL;
      }
    }
    else
    {
      v6 = v9;
      ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->Release)(a2);
      v5 = 7;
    }
  }
  else
  {
    v6 = 0LL;
    v5 = 0;
  }
  v7 = *(_QWORD *)this;
  *(_QWORD *)this = v6;
  v8 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v5;
  if ( v7 )
  {
    if ( ((v8 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
