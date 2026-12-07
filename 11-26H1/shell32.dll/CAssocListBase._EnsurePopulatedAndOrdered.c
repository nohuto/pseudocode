/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ
 * Callers:
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z
 *     ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  int v2; // esi
  __int64 v3; // r12
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  int v8; // eax
  unsigned __int64 i; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+40h] [rbp-28h] BYREF
  char v19; // [rsp+44h] [rbp-24h]
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    *((_BYTE *)this + 64) = 1;
    v21 = 0;
    v3 = (*(__int64 (__fastcall **)(CAssocListBase *, unsigned int *))(*(_QWORD *)this + 56LL))(this, &v21);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v2 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
           &v14,
           v21,
           v4);
    v6 = v15;
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      do
      {
        if ( v7 >= v21 )
        {
          break;
        }
        v20 = 0LL;
        v8 = *(_DWORD *)(v3 + 4 * v7);
        v18 = v8;
        v19 = 0;
        for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
        {
          v10 = 16 * i;
          v11 = *((_QWORD *)this + 4);
          if ( *(_DWORD *)(v11 + 16 * i) == v8 )
          {
            v19 = 1;
            v12 = *(_QWORD *)(v11 + v10 + 8);
            *(_QWORD *)(v11 + v10 + 8) = 0LL;
            v20 = v12;
            if ( i < *((_QWORD *)this + 5) )
            {
              CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v10 + *((_QWORD *)this + 4)));
              v5 = *((_QWORD *)this + 5);
              if ( i != v5 - 1 )
              {
                memmove_0(
                  (void *)(v10 + *((_QWORD *)this + 4)),
                  (const void *)(v10 + *((_QWORD *)this + 4) + 16),
                  16 * (v5 - i) - 16);
              }
              --*((_QWORD *)this + 5);
            }
            break;
          }
        }
        v2 = 0;
        if ( v6 == v17 )
        {
          v2 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                 &v14,
                 v6 + 1,
                 v5);
          v6 = v15;
          if ( v2 < 0 )
          {
            continue;
          }
        }
        v15 = ++v6;
        CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
          &v14,
          v6 - 1,
          (__int64)&v18);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
        ++v7;
      }
      while ( v2 >= 0 );
    }
    *((_DWORD *)this + 17) = v2;
    if ( v2 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
      *((_QWORD *)this + 4) = v14;
      *((_QWORD *)this + 6) = v16;
      *((_QWORD *)this + 5) = v6;
      *((_QWORD *)this + 7) = v17;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      v17 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)&v14);
  }
  return (unsigned int)v2;
}
