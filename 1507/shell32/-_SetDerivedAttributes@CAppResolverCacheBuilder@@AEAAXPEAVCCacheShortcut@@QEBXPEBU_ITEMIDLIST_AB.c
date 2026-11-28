/*
 * XREFs of ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x1800F79E4
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x180078220 (-IsAppIDBlockedFromTaskbarPinning@CAppResolverExclusionFilter@@UEAA_NPEBG@Z.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x180078280 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     ?GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F8890 (-GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall CAppResolverCacheBuilder::_SetDerivedAttributes(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        char a5)
{
  int v5; // r13d
  __int64 v6; // r14
  bool v8; // bl
  const WCHAR *v9; // rsi
  __int64 v10; // r14
  char v11; // bp
  __int64 (__fastcall *v12)(__int64, const WCHAR *, char); // r15
  int v13; // eax
  bool v14; // r12
  char v15; // bp
  const WCHAR *v16; // rcx
  CAppResolverExclusionFilter *v17; // r15
  const unsigned __int16 *v18; // rsi
  char (__fastcall *v19)(CAppResolverExclusionFilter *, const unsigned __int16 *); // r14
  char IsAppIDBlockedFromTaskbarPinning; // al
  int v21; // ecx
  int v22; // eax
  unsigned int (*v23)(CAppEnumFilter *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rsi
  unsigned int result; // eax
  __int64 v25; // rdx
  __int64 v27; // [rsp+90h] [rbp+18h]

  v27 = a3;
  v5 = 0;
  v6 = a1;
  v8 = 1;
  if ( a2[13] == -1 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (const WCHAR *)(a3 + (unsigned int)a2[13]);
    if ( v9 && (a2[19] & 1) == 0 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
      v11 = a2[14] != -1 && a3 + (unsigned int)a2[14];
      v12 = *(__int64 (__fastcall **)(__int64, const WCHAR *, char))(*(_QWORD *)v10 + 24LL);
      if ( v12 == CAppResolverExclusionFilter::CheckExeExclusion )
      {
        v13 = CAppResolverExclusionFilter::CheckExeExclusion(v10, v9, v11);
      }
      else
      {
        LOBYTE(a3) = v11;
        v13 = v12(v10, v9, a3);
      }
      v6 = a1;
      a3 = v27;
      v5 = v13;
    }
  }
  if ( (a5 & 1) == 0 || (a2[19] & 0x4000) != 0 )
  {
    v14 = 0;
    goto LABEL_48;
  }
  v14 = 1;
  v15 = 1;
  if ( (a2[19] & 1) == 0 )
  {
    if ( !v9 )
    {
      v14 = a2[10] != -1;
      v15 = v14;
      goto LABEL_15;
    }
    if ( v5 == 1 || (a2[19] & 0x800) != 0 )
    {
      v15 = 1;
      goto LABEL_15;
    }
LABEL_48:
    v15 = 0;
  }
LABEL_15:
  if ( (a2[19] & 2) != 0
    || (a2[11] == -1 ? (v16 = 0LL) : (v16 = (const WCHAR *)(a3 + (unsigned int)a2[11])),
        CompareStringOrdinal(v16, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2
     || ((v17 = *(CAppResolverExclusionFilter **)(*(_QWORD *)v6 + 24LL), a2[11] == -1)
       ? (v18 = 0LL)
       : (v18 = (const unsigned __int16 *)(v27 + (unsigned int)a2[11])),
         (v19 = *(char (__fastcall **)(CAppResolverExclusionFilter *, const unsigned __int16 *))(*(_QWORD *)v17 + 32LL),
          v19 != CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning)
       ? (IsAppIDBlockedFromTaskbarPinning = v19(v17, v18))
       : (IsAppIDBlockedFromTaskbarPinning = CAppResolverExclusionFilter::IsAppIDBlockedFromTaskbarPinning(v17, v18)),
         IsAppIDBlockedFromTaskbarPinning)) )
  {
    v8 = 0;
  }
  else if ( (a2[19] & 1) == 0 && (a2[19] & 0x80000) == 0 )
  {
    v8 = v5 == 1;
  }
  v21 = a2[19];
  v22 = v21;
  if ( v14 )
  {
    v22 = v21 | 0x20;
    if ( !v15 )
      v22 = v21 | 0x220;
  }
  if ( (a5 & 2) != 0 )
    v22 |= 0x40000u;
  if ( v8 )
    v22 |= 0x10u;
  if ( (v21 & 4) != 0 && a2[5] != -1 )
  {
    v25 = v27 + (unsigned int)a2[5];
    if ( v25 )
    {
      if ( *(_DWORD *)(v25 + 52) != -1 )
        v22 |= 0x40u;
    }
  }
  if ( v14 && (v21 & 8) == 0 && (v21 & 4) == 0 && (v21 & 0x800) == 0 && (v21 & 0x100) == 0 && v5 )
    v22 |= 0x8000u;
  a2[19] = v22;
  v23 = *(unsigned int (**)(CAppEnumFilter *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(**(_QWORD **)(*(_QWORD *)a1 + 16LL)
                                                                                          + 24LL);
  if ( v23 == CAppEnumFilter::GetRestrictionIndexForShortcut )
    result = CAppEnumFilter::GetRestrictionIndexForShortcut(*(CAppEnumFilter **)(*(_QWORD *)a1 + 16LL), a4);
  else
    result = ((__int64 (__fastcall *)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *))v23)(
               *(_QWORD *)(*(_QWORD *)a1 + 16LL),
               a4);
  a2[18] = result;
  return result;
}
