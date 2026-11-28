/*
 * XREFs of ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1802CF6B0
 * Callers:
 *     ?CDBurn_Erase@@YAJH@Z @ 0x1802C2498 (-CDBurn_Erase@@YAJH@Z.c)
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802C4150 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurn::_ShowWizardOnSeparateThread(CCDBurn *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 32);
  if ( !SHCreateThread(CCDBurn::_WizardThreadWrapper, this, 8u, 0LL) )
  {
    CCDBurn::Release(this);
    return (unsigned int)-2147467259;
  }
  return v2;
}
