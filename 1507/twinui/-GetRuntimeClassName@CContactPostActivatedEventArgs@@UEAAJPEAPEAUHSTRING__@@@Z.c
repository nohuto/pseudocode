/*
 * XREFs of ?GetRuntimeClassName@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180237310
 * Callers:
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ECA0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ECB0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ECC0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ECD0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014ECE0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::GetRuntimeClassName(
        CContactPostActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactPostActivatedEventArgs", 0x41u, a2);
}
