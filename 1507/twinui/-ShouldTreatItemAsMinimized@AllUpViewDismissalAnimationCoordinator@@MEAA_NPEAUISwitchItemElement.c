/*
 * XREFs of ?ShouldTreatItemAsMinimized@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x18038EF00
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x18039A8B0 (-ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemEleme.c)
 */

bool __fastcall AllUpViewDismissalAnimationCoordinator::ShouldTreatItemAsMinimized(
        AllUpViewDismissalAnimationCoordinator *this,
        struct ISwitchItemElement *a2)
{
  char v2; // si
  CMultitaskingViewElementBase *v5; // rbp
  CMultitaskingViewElementBase **v6; // rax
  bool v7; // bl
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v9) = 0;
  v7 = 0;
  if ( !*((_BYTE *)this + 144) )
  {
    v5 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 22);
    if ( v5 )
    {
      v2 = 1;
      v6 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64 *))(*(_QWORD *)a2 + 72LL))(
                                              a2,
                                              &v9);
      if ( (unsigned int)SHIsSameObject(*v6, v5) )
        v7 = 1;
    }
  }
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return !v7 && MultitaskingViewAnimationCoordinatorBase::ShouldTreatItemAsMinimized(this, a2);
}
