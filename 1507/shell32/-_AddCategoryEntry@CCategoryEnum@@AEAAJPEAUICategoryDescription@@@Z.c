/*
 * XREFs of ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802621B8
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x180262570 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x1802616E8 (--_GCCategoryEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCategoryEnum::_AddCategoryEntry(CCategoryEnum *this, struct ICategoryDescription *a2)
{
  int v4; // esi
  CCategoryEntry *v5; // rdi
  int v6; // eax
  _DWORD *v7; // rax
  unsigned __int8 *v9; // [rsp+30h] [rbp-38h]
  unsigned __int8 Src[4]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v11[4]; // [rsp+44h] [rbp-24h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ICategoryDescription *, unsigned __int8 *))(*(_QWORD *)a2 + 24LL))(a2, v11);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = (CCategoryEntry *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v5 )
    {
      v6 = *(_DWORD *)v11;
      *((_QWORD *)v5 + 2) = 0LL;
      *((_QWORD *)v5 + 3) = 0LL;
      *(_DWORD *)v5 = v6;
      *((_QWORD *)v5 + 1) = a2;
      (*(void (__fastcall **)(struct ICategoryDescription *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 20), 0x7FFFFFFF, v5) == -1 )
      {
        CCategoryEntry::`scalar deleting destructor'(v5);
      }
      else
      {
        v7 = (_DWORD *)*((_QWORD *)this + 20);
        if ( v7 )
          LODWORD(v7) = *v7;
        *(_DWORD *)Src = (_DWORD)v7 - 1;
        return (unsigned int)CByteHashTable::_AddUpdateItem(
                               (CCategoryEnum *)((char *)this + 176),
                               1,
                               v11,
                               4u,
                               Src,
                               4u,
                               v9,
                               0);
      }
    }
  }
  return (unsigned int)v4;
}
