/*
 * XREFs of ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804A0580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1801AE8CC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x18037D9A4 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x1804A0210 (--$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocL.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1804A1428 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocListBase::Append(CAssocListBase *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+24h] [rbp-34h]
  void *v13; // [rsp+28h] [rbp-30h] BYREF

  v6 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16));
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v11 = -1;
    v12 = 1;
    v6 = AssocElemCreateForClass(a2, a3, &GUID_00000000_0000_0000_c000_000000000046, &v13);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = *((_QWORD *)this + 3);
      if ( v8 != *((_QWORD *)this + 5)
        || (v6 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                   (_QWORD *)this + 2,
                   v8 + 1,
                   v7),
            v6 >= 0) )
      {
        v9 = *((_QWORD *)this + 3);
        *((_QWORD *)this + 3) = v9 + 1;
        CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
          (__int64 *)this + 2,
          v9,
          (__int64)&v11);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  }
  return (unsigned int)v6;
}
