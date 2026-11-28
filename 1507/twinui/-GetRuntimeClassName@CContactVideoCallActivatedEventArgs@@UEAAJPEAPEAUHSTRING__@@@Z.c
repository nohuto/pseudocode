/*
 * XREFs of ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180237330
 * Callers:
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ECF0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ED00 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ED10 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ED20 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ED30 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::GetRuntimeClassName(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactVideoCallActivatedEventArgs", 0x46u, a2);
}
