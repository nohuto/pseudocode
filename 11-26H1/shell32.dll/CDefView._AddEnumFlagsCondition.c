/*
 * XREFs of ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 * Callees:
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_AddEnumFlagsCondition(CDefView *this, HDPA *a2)
{
  int AttribCondition; // ebx
  __int64 v5; // rcx
  char EnumFlags; // di
  LONG v7; // r8d
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  void *v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-18h] BYREF

  v11 = 0LL;
  AttribCondition = CoCreateInstance(
                      &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0LL,
                      1u,
                      &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      &v11);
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
          v10 = 0LL;
          AttribCondition = CDefView::_CreateAttribCondition(
                              v5,
                              (struct IConditionFactory2 *)v11,
                              0x20000000,
                              (EnumFlags & 0x20) == 0,
                              (__int64)ppv,
                              (__int64 *)&v10);
          if ( AttribCondition >= 0 )
          {
            AttribCondition = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                a2,
                                v10);
            if ( AttribCondition >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
LABEL_15:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
        return (unsigned int)AttribCondition;
      }
      v7 = 528384;
    }
    else
    {
      v7 = 0x80000;
    }
    v10 = 0LL;
    AttribCondition = CDefView::_CreateAttribCondition(
                        v5,
                        (struct IConditionFactory2 *)v11,
                        v7,
                        1,
                        (__int64)ppv,
                        (__int64 *)&v10);
    if ( AttribCondition < 0 )
    {
      goto LABEL_15;
    }
    AttribCondition = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                        a2,
                        v10);
    if ( AttribCondition >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( AttribCondition < 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_10;
  }
  return (unsigned int)AttribCondition;
}
