/*
 * XREFs of ?_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x1801FCB64
 * Callers:
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801F30D0 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1801FE664 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_PrepWiz(IPropertyBag **this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( CCDBurn::s_hwndWiz )
  {
    SetForegroundWindow(CCDBurn::s_hwndWiz);
  }
  else
  {
    PSPropertyBag_WriteBOOL(this[86], L"Erase", 0);
    PSPropertyBag_WriteBOOL(this[86], L"FailSilently", 0);
    return (unsigned int)CCDBurn::_ShowWizardOnSeparateThread((CCDBurn *)this);
  }
  return v3;
}
