/*
 * XREFs of ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801F87FC
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x18028DE40 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801F27F0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x1801F2EC0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1801FE664 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EraseSpecificDrive(CCDBurn *this, unsigned int a2)
{
  __int64 result; // rax
  const struct _GUID *v4; // rdx

  result = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)this + 80), a2);
  if ( (int)result >= 0 )
  {
    result = CCDBurn::InitNew((IUnknown **)this + 9, v4);
    if ( (int)result >= 0 )
    {
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"Erase", 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"FailSilently", 0);
      return CCDBurn::_ShowWizardOnSeparateThread(this);
    }
  }
  return result;
}
