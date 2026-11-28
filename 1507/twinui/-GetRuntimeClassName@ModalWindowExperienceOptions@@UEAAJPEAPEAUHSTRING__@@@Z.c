/*
 * XREFs of ?GetRuntimeClassName@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FEFB0
 * Callers:
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015FF50 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015FF60 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015FF70 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18015FF80 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ModalWindowExperienceOptions::GetRuntimeClassName(ModalWindowExperienceOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.ModalExperience.ModalExperienceOptions", 0x3Du, a2);
}
