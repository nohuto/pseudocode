/*
 * XREFs of ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x180067114
 * Callers:
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180067100 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306580 (-_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x180067634 (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ @ 0x180214470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61200251@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _ArePasteEffectsAvailable(IUnknown *punk, int a2, int a3, int *a4)
{
  int DropTargetFromUnknown; // ebx
  struct IDropTarget *v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl)
    && !a2 )
  {
    return 2147483658LL;
  }
  v10 = 0LL;
  DropTargetFromUnknown = _GetDropTargetFromUnknown(punk, &v10);
  if ( DropTargetFromUnknown >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200251>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61200251>::GetImpl'::`2'::impl) )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
LABEL_13:
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csArePasteEffectsAvailable);
        *a4 = !Def_ArePasteEffectsAvailable(v10, a3, punk, 0LL);
        LeaveCriticalSection(&g_csArePasteEffectsAvailable);
        OleUninitialize();
      }
    }
    else
    {
      if ( !a2 )
      {
        DropTargetFromUnknown = -2147483638;
        goto LABEL_8;
      }
      if ( OleInitialize(0LL) >= 0 )
        goto LABEL_13;
    }
  }
LABEL_8:
  if ( v10 )
    ((void (__fastcall *)(struct IDropTarget *))v10->lpVtbl->Release)(v10);
  return (unsigned int)DropTargetFromUnknown;
}
