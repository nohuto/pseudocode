/*
 * XREFs of ?GetRuntimeClassName@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF390
 * Callers:
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF3C0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF3D0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF3E0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF3F0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF410 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::GetRuntimeClassName(
        CContactPostActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactPostActivatedEventArgs", 0x41u, a2);
}
