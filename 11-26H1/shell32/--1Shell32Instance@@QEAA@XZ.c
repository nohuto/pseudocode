/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ @ 0x1805A3108
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805A3500 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805A4D60 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1805A62D8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1805A63D4 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1805AAC3C (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1805AADF8 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     _lambda_10f0cae87a22e01d48bbe6f5a40e670b_::operator() @ 0x1805C20A0 (_lambda_10f0cae87a22e01d48bbe6f5a40e670b_--operator().c)
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator() @ 0x1805C2B60 (_lambda_2777adb436d656e76c35ebd3d17092e2_--operator().c)
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator() @ 0x1805C2D5C (_lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_--operator().c)
 *     _CMtPtLocal::Eject_::_1_::dtor$0 @ 0x1805D9C20 (_CMtPtLocal--Eject_--_1_--dtor$0.c)
 *     __lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()_::_1_::dtor$3 @ 0x1805D9C32 (__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_--operator()_--_1_--dtor$3.c)
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0 @ 0x1805D9C44 (_CMtPtLocal--_ShowElevationDialog_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0 @ 0x1805D9C56 (_CMtPtLocal--_TryClassicEject_--_1_--dtor$0.c)
 *     __lambda_2777adb436d656e76c35ebd3d17092e2_::operator()_::_1_::dtor$0 @ 0x1805DA470 (__lambda_2777adb436d656e76c35ebd3d17092e2_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  HMODULE v1; // rcx

  v1 = *this;
  if ( v1 )
    FreeLibrary(v1);
}
