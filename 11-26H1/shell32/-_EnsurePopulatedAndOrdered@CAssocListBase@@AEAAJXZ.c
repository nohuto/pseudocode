/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1804A1428
 * Callers:
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804A0580 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1804A0650 (-AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1804A0890 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1804A0F60 (-InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804A10A0 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x180227D20 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x18037D9A4 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x1804A0210 (--$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@-$CTSimpleArray@UASSOC_ELEMENT@CAssocL.c)
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x1804A0498 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  int v2; // esi
  __int64 v3; // r12
  unsigned __int64 v4; // r8
  unsigned int v5; // edx
  unsigned __int64 v6; // r8
  __int64 v7; // r14
  unsigned __int64 v8; // r15
  int v9; // eax
  unsigned __int64 i; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+40h] [rbp-28h] BYREF
  char v20; // [rsp+44h] [rbp-24h]
  __int64 v21; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    *((_BYTE *)this + 64) = 1;
    v22 = 0;
    v3 = (*(__int64 (__fastcall **)(CAssocListBase *, unsigned int *))(*(_QWORD *)this + 56LL))(this, &v22);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v2 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
           &v15,
           v22,
           v4);
    v7 = v16;
    if ( v2 >= 0 )
    {
      v8 = 0LL;
      do
      {
        if ( v8 >= v22 )
          break;
        v21 = 0LL;
        v9 = *(_DWORD *)(v3 + 4 * v8);
        v19 = v9;
        v20 = 0;
        for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
        {
          v11 = 16 * i;
          v12 = *((_QWORD *)this + 4);
          if ( *(_DWORD *)(v12 + 16 * i) == v9 )
          {
            v20 = 1;
            v13 = *(_QWORD *)(v12 + v11 + 8);
            *(_QWORD *)(v12 + v11 + 8) = 0LL;
            v21 = v13;
            if ( i < *((_QWORD *)this + 5) )
            {
              CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v11 + *((_QWORD *)this + 4)));
              v6 = *((_QWORD *)this + 5);
              if ( i != v6 - 1 )
                memmove_0(
                  (void *)(v11 + *((_QWORD *)this + 4)),
                  (const void *)(v11 + *((_QWORD *)this + 4) + 16),
                  16 * (v6 - i) - 16);
              --*((_QWORD *)this + 5);
            }
            break;
          }
        }
        v2 = 0;
        if ( v7 == v18 )
        {
          v2 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                 &v15,
                 v7 + 1,
                 v6);
          v7 = v16;
          if ( v2 < 0 )
            continue;
        }
        v16 = ++v7;
        CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
          &v15,
          v7 - 1,
          (__int64)&v19);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
        ++v8;
      }
      while ( v2 >= 0 );
    }
    *((_DWORD *)this + 17) = v2;
    if ( v2 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(
        (__int64)this + 32,
        v5);
      *((_QWORD *)this + 4) = v15;
      *((_QWORD *)this + 6) = v17;
      *((_QWORD *)this + 5) = v7;
      *((_QWORD *)this + 7) = v18;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v18 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(
      (__int64)&v15,
      v5);
  }
  return (unsigned int)v2;
}
