/*
 * XREFs of ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180221B30
 * Callers:
 *     CTypeListCategorizer_CreateInstance @ 0x180225040 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800A5918 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1802208DC (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z1@Z @ 0x180220D74 (-DestroyCallback@-$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x180223D88 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x180224180 (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 */

__int64 __fastcall CTypeListCategorizer::OnCreateStaticCategories(CTypeListCategorizer *this)
{
  int appended; // esi
  __int64 v3; // rbx
  __int64 UserDefaultLCID; // rdi
  struct _DSA *v5; // rbx
  int v6; // r15d
  int v7; // edi
  struct IFilterCondition **ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((struct _DPA **)this + 19);
  appended = PSGetPropertyDescription(
               (const PROPERTYKEY *const)((char *)this + 24),
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &ppv);
  if ( appended >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 104LL))(ppv, (char *)this + 160);
    appended = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppv)(
                 ppv,
                 &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
                 &v11);
    if ( appended >= 0 )
    {
      v3 = *v11;
      UserDefaultLCID = GetUserDefaultLCID();
      appended = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, GUID *, __int64 *))(v3 + 32))(
                   v11,
                   UserDefaultLCID,
                   *((_QWORD *)this + 21),
                   0LL,
                   &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6,
                   &v13);
      if ( appended >= 0 )
      {
        hdsa = 0LL;
        appended = CTypeListCategorizer::_EnumTypeList(this);
        if ( appended >= 0 )
        {
          appended = CTypeListCategorizer::_MergeDuplicates(this, &hdsa, *((_DWORD *)this + 36) != 1);
          if ( appended >= 0 )
          {
            v5 = hdsa;
            if ( hdsa )
              v6 = *(_DWORD *)hdsa;
            else
              v6 = 0;
            v7 = 0;
            do
            {
              if ( v7 >= v6 )
                break;
              ItemPtr = (struct IFilterCondition **)g_pfn_DSA_GetItemPtr(v5, v7++);
              appended = CFilterConditionCategorizer::AppendFilterCondition((HDPA *)this, ItemPtr[1]);
            }
            while ( appended >= 0 );
          }
          CDSA_Base<tagENUMTYPE_MERGEITEM>::DestroyCallback(&hdsa);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)appended;
}
