/*
 * XREFs of ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@K@Z @ 0x1800308F8
 * Callers:
 *     AssocCreateForClasses @ 0x18002FC30 (AssocCreateForClasses.c)
 *     CreateAndInitAssocList @ 0x1802170C0 (CreateAndInitAssocList.c)
 * Callees:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z @ 0x180030730 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@PEAPEAUIAssociationElement@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_InternalSetAtIndex@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAX_KAEBV?$CComPtr@UIAssociationElement@@@ATL@@@Z @ 0x1800526AC (--$_InternalSetAtIndex@AEBV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800526F4 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocList::SetElements(CAssocList *this, const struct ASSOCIATIONELEMENT *a2, unsigned int a3)
{
  char *v3; // rbx
  __int64 v6; // rsi
  CAssocList *v7; // rcx
  int i; // edi
  __int64 v9; // rdx
  struct IAssociationElement *v11; // [rsp+20h] [rbp-38h] BYREF

  v3 = (char *)this + 24;
  v6 = 0LL;
  for ( i = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
              (char *)this + 24,
              a3); i >= 0; v6 = (unsigned int)(v6 + 1) )
  {
    if ( (unsigned int)v6 >= a3 )
      break;
    v11 = 0LL;
    if ( (int)CAssocList::_CreateElement(v7, &a2[v6], &v11) >= 0 )
    {
      v9 = *((_QWORD *)v3 + 1);
      i = 0;
      if ( v9 != *((_QWORD *)v3 + 3)
        || (i = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                  v3,
                  v9 + 1),
            i >= 0) )
      {
        CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InternalSetAtIndex<ATL::CComPtr<IAssociationElement> const &>(
          v3,
          (*((_QWORD *)v3 + 1))++,
          &v11);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  }
  return (unsigned int)i;
}
