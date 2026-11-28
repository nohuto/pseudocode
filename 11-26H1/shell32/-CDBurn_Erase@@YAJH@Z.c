/*
 * XREFs of ?CDBurn_Erase@@YAJH@Z @ 0x1802C2498
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x180359A40 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18002B520 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007393C (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x1802C3EC0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1802CF6B0 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CDBurn_Erase(int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rax
  unsigned int v4; // r8d
  IPropertyBag **v5; // rdi
  int inited; // ebx

  v2 = (CCDBurn *)operator new(0x420uLL);
  if ( v2 && (v3 = CCDBurn::CCDBurn(v2), (v5 = (IPropertyBag **)v3) != 0LL) )
  {
    inited = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v3 + 80), a1, v4);
    if ( inited >= 0 )
    {
      inited = CCDBurn::InitNew((CCDBurn *)(v5 + 9));
      if ( inited >= 0 )
      {
        PSPropertyBag_WriteBOOL(v5[86], L"Erase", 1);
        PSPropertyBag_WriteBOOL(v5[86], L"FailSilently", 0);
        inited = CCDBurn::_ShowWizardOnSeparateThread((CCDBurn *)v5);
      }
    }
    CCDBurn::Release((CCDBurn *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
