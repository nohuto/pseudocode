/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800C3330
 * Callers:
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1800C3560 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18025F090 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18025F5E0 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x18001C9E4 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAJ_K0@Z @ 0x180052558 (-_EnsureCapacity@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@U.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x180052618 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1800C30E0 (-GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this, __int64 a2, const struct _GUID *a3)
{
  __int64 v3; // r15
  int v5; // esi
  __int64 v7; // rax
  const unsigned int *(__fastcall *v8)(CFileAssocList *, unsigned int *, const struct _GUID *); // rbx
  const unsigned int *AssocTable; // rax
  const unsigned int *v10; // rbx
  int v11; // eax
  __int64 v12; // r14
  unsigned __int64 v13; // r12
  unsigned int v14; // r13d
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  int v17; // eax
  _DWORD *v18; // rcx
  _DWORD *v19; // rax
  __int64 v20; // rsi
  __int64 v21; // r8
  char v22; // [rsp+20h] [rbp-40h]
  const unsigned int *v23; // [rsp+28h] [rbp-38h]
  unsigned int v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h]
  __int64 v27; // [rsp+48h] [rbp-18h]
  __int64 v28; // [rsp+50h] [rbp-10h]

  v3 = 0LL;
  if ( *((_BYTE *)this + 64) )
    return (unsigned int)*((_DWORD *)this + 17);
  v7 = *(_QWORD *)this;
  *((_BYTE *)this + 64) = 1;
  v8 = *(const unsigned int *(__fastcall **)(CFileAssocList *, unsigned int *, const struct _GUID *))(v7 + 56);
  if ( v8 == CFileAssocList::GetAssocTable )
    AssocTable = CFileAssocList::GetAssocTable(this, &v24, a3);
  else
    AssocTable = (const unsigned int *)((__int64 (__fastcall *)(CAssocListBase *, unsigned int *))v8)(this, &v24);
  v10 = AssocTable;
  v23 = AssocTable;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v11 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
          (__int64)&v25,
          v24);
  v12 = v26;
  v5 = v11;
  v13 = 0LL;
  if ( v11 >= 0 )
  {
    while ( 1 )
    {
      if ( v13 >= v24 )
        goto LABEL_13;
      v14 = v10[v13];
      v15 = 0LL;
      v22 = 0;
      if ( *((_QWORD *)this + 5) )
      {
        v18 = (_DWORD *)*((_QWORD *)this + 4);
        v19 = v18;
        while ( *v19 != v14 )
        {
          ++v15;
          v19 += 4;
          if ( v15 >= *((_QWORD *)this + 5) )
            goto LABEL_9;
        }
        v22 = 1;
        v20 = 16 * v15;
        v3 = *(_QWORD *)&v18[4 * v15 + 2];
        *(_QWORD *)&v18[4 * v15 + 2] = 0LL;
        if ( v15 < *((_QWORD *)this + 5) )
        {
          CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v20 + *((_QWORD *)this + 4)));
          v21 = *((_QWORD *)this + 5);
          if ( v15 != v21 - 1 )
            memmove(
              (void *)(v20 + *((_QWORD *)this + 4)),
              (const void *)(v20 + *((_QWORD *)this + 4) + 16),
              16 * (v21 - v15) - 16);
          --*((_QWORD *)this + 5);
        }
      }
LABEL_9:
      v5 = 0;
      if ( v12 == v28 )
      {
        v17 = CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_EnsureCapacity(
                (__int64)&v25,
                v12 + 1);
        v12 = v26;
        v5 = v17;
        if ( v17 < 0 )
          goto LABEL_25;
      }
      v26 = ++v12;
      v16 = 16 * v12 + v25 - 16;
      if ( !v16 )
        goto LABEL_25;
      *(_BYTE *)(v16 + 4) = v22;
      *(_DWORD *)v16 = v14;
      *(_QWORD *)(v16 + 8) = v3;
      if ( v3 )
        break;
LABEL_12:
      v10 = v23;
      ++v13;
      v3 = 0LL;
      if ( v5 < 0 )
        goto LABEL_13;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
LABEL_25:
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    goto LABEL_12;
  }
LABEL_13:
  *((_DWORD *)this + 17) = v5;
  if ( v5 >= 0 )
  {
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
    *((_QWORD *)this + 4) = v25;
    *((_QWORD *)this + 6) = v27;
    *((_QWORD *)this + 7) = v28;
    *((_QWORD *)this + 5) = v12;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    v28 = 0LL;
  }
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)&v25);
  return (unsigned int)v5;
}
