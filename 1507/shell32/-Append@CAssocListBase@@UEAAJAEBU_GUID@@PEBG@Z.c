/*
 * XREFs of ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18025F090
 * Callers:
 *     <none>
 * Callees:
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJ_K0@Z @ 0x180052558 (-_EnsureCapacity@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@U.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800C3330 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocListBase::Append(CAssocListBase *this, const struct _GUID *a2, const struct _GUID *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  CSparseCallback *v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = CAssocListBase::_EnsurePopulatedAndOrdered((CAssocListBase *)((char *)this - 16), (__int64)a2, a3);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v6 = AssocElemCreateForClass(
           (__int64)a2,
           (const unsigned __int16 *)a3,
           (__int64)&GUID_00000000_0000_0000_c000_000000000046,
           &v10);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 3);
      v6 = 0;
      if ( v7 != *((_QWORD *)this + 5)
        || (v6 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
                   (__int64)this + 16,
                   v7 + 1),
            v6 >= 0) )
      {
        ++*((_QWORD *)this + 3);
        v8 = 16LL * *((_QWORD *)this + 3) + *((_QWORD *)this + 2) - 16LL;
        if ( v8 )
        {
          *(_DWORD *)v8 = -1;
          *(_BYTE *)(v8 + 4) = 1;
          *(_QWORD *)(v8 + 8) = v10;
          if ( v10 )
            (*(void (__fastcall **)(CSparseCallback *))(*(_QWORD *)v10 + 8LL))(v10);
        }
      }
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v10);
  }
  return (unsigned int)v6;
}
