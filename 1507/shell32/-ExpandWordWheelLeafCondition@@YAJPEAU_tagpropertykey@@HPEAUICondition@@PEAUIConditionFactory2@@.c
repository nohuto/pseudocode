/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180516714
 * Callers:
 *     ExpandWordWheelCondition @ 0x180518370 (ExpandWordWheelCondition.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     SHCreateAndOrConditionEx @ 0x1801284D0 (SHCreateAndOrConditionEx.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x180516D34 (-GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z.c)
 *     ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x180517350 (-IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1805177A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@PEAPEAG4PEAPEAUIRichChunk@@55@Z @ 0x180517888 (-SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEA.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180517BD4 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ExpandWordWheelLeafCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v8; // r14
  struct _tagpropertykey *v10; // rbx
  int v11; // esi
  const struct _GUID *v12; // rdx
  int v13; // r13d
  int v14; // r14d
  int v15; // r15d
  const PROPERTYKEY *v16; // rbx
  int WholePropertyCondition; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // ebx
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  BOOL v25[2]; // [rsp+88h] [rbp-78h] BYREF
  void *v26; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  struct IRichChunk *v28; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v30[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct IRichChunk *v31; // [rsp+B8h] [rbp-48h] BYREF
  struct IRichChunk *v32; // [rsp+C0h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v33; // [rsp+C8h] [rbp-38h] BYREF
  struct _tagpropertykey v34; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v35; // [rsp+E8h] [rbp-18h] BYREF
  struct _tagpropertykey v36; // [rsp+100h] [rbp+0h] BYREF
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  *(_QWORD *)v25 = 0LL;
  v10 = a1;
  LODWORD(ppunk) = a2;
  v11 = SHGetComparisonInfo(a3, &v35, 0LL, 0LL);
  if ( v11 >= 0 )
  {
    if ( (unsigned int)IsGenericKey(&v35, &v34) )
    {
      v11 = SHGetComparisonInfoEx(
              a3,
              0LL,
              &v33,
              &pvar,
              (unsigned __int16 **)&pv,
              (unsigned __int16 **)v30,
              &v32,
              &v28,
              &v31);
      if ( v11 >= 0 )
      {
        v11 = CEnumerableObjectCollection::CreateInstance(4, v12, &v26);
        if ( v11 < 0 )
        {
LABEL_43:
          PropVariantClear(&pvar);
          CoTaskMemFree(pv);
          CoTaskMemFree(*(LPVOID *)v30);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v32);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v28);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v31);
          goto LABEL_47;
        }
        v13 = (int)ppunk;
        v14 = 0;
        v15 = 0;
        do
        {
          if ( v15 >= v13 )
            break;
          v16 = &v10[v15];
          WholePropertyCondition = PSGetPropertyDescription(v16, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
          if ( WholePropertyCondition >= 0 )
          {
            if ( (unsigned int)GetCorrespondingGenericKey((struct IPropertyDescription *)ppv, &v36)
              && v36.pid == v35.pid )
            {
              v18 = *(_QWORD *)&v36.fmtid.Data1 - *(_QWORD *)&v35.fmtid.Data1;
              if ( *(_QWORD *)&v36.fmtid.Data1 == *(_QWORD *)&v35.fmtid.Data1 )
                v18 = *(_QWORD *)v36.fmtid.Data4 - *(_QWORD *)v35.fmtid.Data4;
              if ( !v18 )
              {
                WholePropertyCondition = SHCreateLeafConditionEx(
                                           (__int64)v16,
                                           v33,
                                           (__int64)&pvar,
                                           (__int64)pv,
                                           *(__int64 *)v30,
                                           (__int64)v32,
                                           (__int64)v28,
                                           (__int64)v31,
                                           (__int64)a4,
                                           (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                           (__int64)&punk);
                if ( WholePropertyCondition >= 0 )
                {
                  ppunk = 0LL;
                  if ( a5 )
                    WholePropertyCondition = _GetWholePropertyCondition(
                                               (struct ICondition *)punk,
                                               a4,
                                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                                               (void **)&ppunk);
                  else
                    IUnknown_Set(&ppunk, punk);
                  if ( WholePropertyCondition >= 0 )
                  {
                    WholePropertyCondition = (*(__int64 (__fastcall **)(void *, IUnknown *))(*(_QWORD *)v26 + 40LL))(
                                               v26,
                                               ppunk);
                    if ( WholePropertyCondition >= 0 )
                      ++v14;
                    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v10 = a1;
          ++v15;
        }
        while ( WholePropertyCondition >= 0 );
        if ( !v14 )
        {
          if ( !v34.pid )
          {
            v19 = *(_QWORD *)&v34.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( *(_QWORD *)&v34.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v19 = *(_QWORD *)v34.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( !v19 )
              goto LABEL_41;
          }
          v20 = SHCreateLeafConditionEx(
                  (__int64)&v34,
                  v33,
                  (__int64)&pvar,
                  (__int64)pv,
                  *(__int64 *)v30,
                  (__int64)v32,
                  (__int64)v28,
                  (__int64)v31,
                  (__int64)a4,
                  (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (__int64)&punk);
          if ( v20 < 0 )
            goto LABEL_41;
          ppunk = 0LL;
          if ( a5 )
            v20 = _GetWholePropertyCondition(
                    (struct ICondition *)punk,
                    a4,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&ppunk);
          else
            IUnknown_Set(&ppunk, punk);
          if ( v20 >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, IUnknown *))(*(_QWORD *)v26 + 40LL))(v26, ppunk) >= 0 )
              v14 = 1;
            ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        if ( v14 == 1 )
        {
          v11 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v26)(
                  v26,
                  &GUID_00000100_0000_0000_c000_000000000046,
                  &ppv);
          if ( v11 >= 0 )
          {
            v11 = SHNextObjectFromEnumUnknown((struct IEnumUnknown *)ppv, a6, (void **)v25);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          goto LABEL_42;
        }
LABEL_41:
        v11 = SHCreateAndOrConditionEx(1u, (__int64)v26, (__int64)a4, (__int64)a6, (__int64)v25);
LABEL_42:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
        v8 = a7;
        goto LABEL_43;
      }
    }
    else if ( a5 )
    {
      v11 = _GetWholePropertyCondition(a3, a4, a6, (void **)v25);
    }
    else
    {
      ((void (__fastcall *)(struct ICondition *, const struct _GUID *, BOOL *))a3->lpVtbl->QueryInterface)(a3, a6, v25);
    }
  }
LABEL_47:
  *v8 = *(void **)v25;
  return (unsigned int)v11;
}
