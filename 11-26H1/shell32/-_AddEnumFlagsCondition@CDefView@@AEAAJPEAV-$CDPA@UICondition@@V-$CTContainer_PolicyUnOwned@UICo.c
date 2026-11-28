/*
 * XREFs of ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x180345C08
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18004362C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 * Callees:
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800433A8 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x1803478C4 (-_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddEnumFlagsCondition(CDefView *this, HDPA *a2)
{
  int AttribCondition; // ebx
  __int64 v5; // rcx
  char EnumFlags; // di
  __int64 v7; // r8
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF

  ppv = 0LL;
  AttribCondition = CoCreateInstance(
                      &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0LL,
                      1u,
                      &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      &ppv);
  if ( AttribCondition >= 0 )
  {
    EnumFlags = CDefView::_GetEnumFlags(this);
    if ( EnumFlags < 0 )
    {
      if ( (unsigned int)ShowSuperHidden() )
      {
LABEL_10:
        if ( (EnumFlags & 0x60) != 0x60 )
        {
          AttribCondition = CDefView::_CreateAttribCondition(v5, ppv, 0x20000000LL, (EnumFlags & 0x20) == 0);
          if ( AttribCondition >= 0 )
          {
            AttribCondition = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                a2,
                                0LL);
            if ( AttribCondition >= 0 )
              (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 8LL))(0LL);
            (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
          }
        }
LABEL_15:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)AttribCondition;
      }
      v7 = 528384LL;
    }
    else
    {
      v7 = 0x80000LL;
    }
    AttribCondition = CDefView::_CreateAttribCondition(v5, ppv, v7, 1LL);
    if ( AttribCondition < 0 )
      goto LABEL_15;
    AttribCondition = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                        a2,
                        0LL);
    if ( AttribCondition >= 0 )
      (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 8LL))(0LL);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
    if ( AttribCondition < 0 )
      goto LABEL_15;
    goto LABEL_10;
  }
  return (unsigned int)AttribCondition;
}
