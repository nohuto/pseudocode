/*
 * XREFs of ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18025F5E0
 * Callers:
 *     <none>
 * Callees:
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJ_K0@Z @ 0x180052558 (-_EnsureCapacity@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@U.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800C3330 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x1801E7D98 (--$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocL.c)
 */

__int64 __fastcall CAssocListBase::InsertAtFront(CAssocListBase *this, const struct _GUID *a2, const struct _GUID *a3)
{
  int v6; // edi
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+24h] [rbp-34h]
  CSparseCallback *v13; // [rsp+28h] [rbp-30h] BYREF

  v6 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16), (__int64)a2, a3);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v11 = -1;
    v7 = 1LL;
    v12 = 1;
    v6 = AssocElemCreateForClass(
           (__int64)a2,
           (const unsigned __int16 *)a3,
           (__int64)&GUID_00000000_0000_0000_c000_000000000046,
           &v13);
    if ( v6 >= 0 )
    {
      v8 = *((_QWORD *)this + 3);
      v6 = 0;
      if ( v8 )
        v7 = v8 + 1;
      if ( v7 <= *((_QWORD *)this + 5)
        || (v6 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
                   (__int64)this + 16,
                   v7),
            v6 >= 0) )
      {
        v9 = *((_QWORD *)this + 3);
        if ( v9 )
          memmove((void *)(*((_QWORD *)this + 2) + 16LL), *((const void **)this + 2), 16 * v9);
        *((_QWORD *)this + 3) = v7;
        if ( v6 >= 0 )
          CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
            (_QWORD *)this + 2,
            0LL,
            (__int64)&v11);
      }
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v13);
  }
  return (unsigned int)v6;
}
