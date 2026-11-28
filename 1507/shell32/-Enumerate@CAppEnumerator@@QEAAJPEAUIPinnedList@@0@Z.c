/*
 * XREFs of ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1800FB55C
 * Callers:
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FA320 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x1800FA9DC (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lambda_52c58f3a7065f05172acc90183903761_@@@Z @ 0x1800FACC0 (--$_EnumerateStateStore@V_lambda_52c58f3a7065f05172acc90183903761_@@@CAppEnumerator@@AEAAJV_lamb.c)
 *     ?_FindNewestApp@CAppEnumerator@@AEAAXXZ @ 0x1800FAE78 (-_FindNewestApp@CAppEnumerator@@AEAAXXZ.c)
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1800FAFE8 (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1800FB4E0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A370C (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 */

__int64 __fastcall CAppEnumerator::Enumerate(CAppEnumerator *this, struct IPinnedList *a2, struct IPinnedList *a3)
{
  int inserted; // edi
  __int64 v7; // rbp
  __int64 v9; // r14
  int *v10; // r15
  float v11; // xmm0_4
  char *v12; // rcx
  int v13; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-70h] BYREF
  float v15; // [rsp+30h] [rbp-68h]
  int v16; // [rsp+48h] [rbp-50h]

  v13 = 0;
  inserted = CAppEnumerator::_AddAppsAndSortByUAData(this);
  if ( inserted >= 0 )
  {
    if ( !SHRestricted(REST_NOSMPINNEDLIST) )
      inserted = CAppEnumerator::_InsertStartMenuPinnedList(this, a2, &v13);
    if ( inserted >= 0 )
    {
      inserted = CAppEnumerator::s_EnumeratePinnedList<_lambda_bf694bc6db41d2b7acf83936aae133ba_>(a3, (__int64)this);
      if ( inserted >= 0 )
      {
        inserted = CAppEnumerator::_EnumerateStateStore<_lambda_52c58f3a7065f05172acc90183903761_>(
                     (__int64)this,
                     (__int64)this);
        if ( inserted >= 0 )
          CAppEnumerator::_FindNewestApp(this);
      }
    }
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    v9 = v7 - 1;
    do
    {
      if ( inserted < 0 )
        break;
      v10 = *(int **)(*((_QWORD *)this + 2) + 8 * v7 - 8);
      (*(void (__fastcall **)(int *, _BYTE *))(*(_QWORD *)v10 + 8LL))(v10, v14);
      if ( v10 == *((int **)this + 9) )
      {
        v11 = FLOAT_1_0;
        v15 = FLOAT_1_0;
      }
      else
      {
        v11 = v15;
      }
      if ( (v16 || v11 == 0.0) && v10[20] <= -1 )
      {
        v12 = (char *)this + 16;
        if ( *((int **)this + 9) == v10 )
        {
          *((_QWORD *)this + 9) = 0LL;
          inserted = CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt(
                       v12,
                       v9);
          if ( inserted >= 0 )
            CAppEnumerator::_FindNewestApp(this);
        }
        else
        {
          inserted = CSimplePointerArray<CAppEntryBase,CTContainer_PolicyNewMem,CAppEntryBase::CompareByUAInfo>::RemoveAndReleaseAt(
                       v12,
                       v9);
        }
      }
      --v9;
      --v7;
    }
    while ( v7 );
  }
  return (unsigned int)inserted;
}
