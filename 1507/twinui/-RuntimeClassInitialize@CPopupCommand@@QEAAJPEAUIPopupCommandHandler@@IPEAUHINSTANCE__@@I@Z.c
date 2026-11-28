/*
 * XREFs of ?RuntimeClassInitialize@CPopupCommand@@QEAAJPEAUIPopupCommandHandler@@IPEAUHINSTANCE__@@I@Z @ 0x1802C74A8
 * Callers:
 *     ??$MakeAndInitialize@VCPopupCommand@@UIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHINSTANCE__@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHINSTANCE__@@2@Z @ 0x1802C72A8 (--$MakeAndInitialize@VCPopupCommand@@UIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHIN.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??4?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1801C887C (--4-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall CPopupCommand::RuntimeClassInitialize(
        CPopupCommand *this,
        struct IPopupCommandHandler *a2,
        int a3,
        HINSTANCE a4,
        unsigned int a5)
{
  unsigned int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int16 *v12; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 v13; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::operator=(
    (__int64 *)this + 2,
    (__int64)a2);
  v8 = a5;
  *((_DWORD *)this + 6) = a3;
  v9 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a4, v8, v10, (const unsigned __int16 **)&v12, &v13) )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)this + 32,
                           (__int64)v12,
                           v13);
  return v9;
}
