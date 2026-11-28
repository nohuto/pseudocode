/*
 * XREFs of CompareIDsImpl @ 0x1804F0A24
 * Callers:
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B1B90 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B74F0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C8450 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802D0300 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180301DA0 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180346A30 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180359C60 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18036C7A0 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18037A340 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18038CBB0 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F31F0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     CompareIDsImpl2 @ 0x1804F0C50 (CompareIDsImpl2.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1805096D0 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareIDs@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1805A7B6C (-_CompareIDs@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ILCompareRelIDs @ 0x1804EDE20 (ILCompareRelIDs.c)
 */

__int64 __fastcall CompareIDsImpl(__int64 a1, __int64 a2, const struct _ITEMIDLIST_RELATIVE *a3, ITEMIDLIST *a4)
{
  unsigned __int16 v4; // si
  unsigned int v8; // ebx
  LPITEMIDLIST v9; // r12
  const ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v11; // r8
  int v12; // eax
  LPITEMIDLIST v13; // r13
  const ITEMIDLIST *v14; // rcx
  int v15; // eax
  HRESULT v16; // edi
  int v17; // eax
  LPITEMIDLIST v19; // [rsp+20h] [rbp-59h] BYREF
  __int64 v20; // [rsp+28h] [rbp-51h]
  __int64 v21; // [rsp+30h] [rbp-49h]
  LPITEMIDLIST v22; // [rsp+38h] [rbp-41h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-39h] BYREF
  VARIANTARG var2; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v25[24]; // [rsp+70h] [rbp-9h] BYREF

  HIBYTE(v4) = 0;
  v21 = a2;
  v20 = a1;
  v8 = -2147024809;
  if ( a3 && a4 && *(_WORD *)a3 && a4->mkid.cb )
  {
    if ( a3 == (const struct _ITEMIDLIST_RELATIVE *)a4 )
      return 0;
    v19 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)ILIsChild(a3) )
    {
      v22 = v11;
    }
    else
    {
      v12 = SHILCloneFirst(v10, &v19);
      v9 = v19;
      v8 = v12;
      v22 = v19;
      if ( v12 < 0 )
        return v8;
    }
    v19 = 0LL;
    v13 = 0LL;
    if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a4) )
    {
      v19 = a4;
    }
    else
    {
      v15 = SHILCloneFirst(v14, &v19);
      v13 = v19;
      v8 = v15;
      if ( v15 < 0 )
      {
LABEL_31:
        CoTaskMemFree(v9);
        return v8;
      }
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(v20, (unsigned __int16)v21, v25);
    if ( (v8 & 0x80000000) == 0 )
    {
      v16 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v16 = SHCoInitialize();
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, _BYTE *, VARIANTARG *))(*(_QWORD *)v20 + 136LL))(
             v20,
             v22,
             v25,
             &pvarg) < 0 )
        VariantInit(&pvarg);
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, _BYTE *, VARIANTARG *))(*(_QWORD *)v20 + 136LL))(
             v20,
             v19,
             v25,
             &var2) < 0 )
        VariantInit(&var2);
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v16 )
        CoUninitialize();
      v17 = VariantCompare(&pvarg, &var2);
      if ( v17 )
      {
        if ( v17 >= 0 )
          LOBYTE(v4) = v17 > 0;
        else
          v4 = -1;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs(v20, (const ITEMIDLIST *)a3, &a4->mkid.cb, v21);
      }
      VariantClear(&var2);
      VariantClear(&pvarg);
    }
    CoTaskMemFree(v13);
    goto LABEL_31;
  }
  return v8;
}
