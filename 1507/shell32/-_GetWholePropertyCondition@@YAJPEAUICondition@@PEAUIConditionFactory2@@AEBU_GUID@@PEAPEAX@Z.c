/*
 * XREFs of ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180517BD4
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180516714 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1805177A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@PEAPEAG4PEAPEAUIRichChunk@@55@Z @ 0x180517888 (-SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEA.c)
 */

__int64 __fastcall _GetWholePropertyCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // [rsp+60h] [rbp-59h] BYREF
  struct IRichChunk *v12; // [rsp+68h] [rbp-51h] BYREF
  struct IRichChunk *v13; // [rsp+70h] [rbp-49h] BYREF
  struct IRichChunk *v14; // [rsp+78h] [rbp-41h] BYREF
  BOOL v15[2]; // [rsp+80h] [rbp-39h] BYREF
  PWSTR ppszOut; // [rsp+88h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v18; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+A0h] [rbp-19h] BYREF
  struct _tagpropertykey v20; // [rsp+B8h] [rbp-1h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v8 = SHGetComparisonInfo(a1, 0LL, &v18, &propvar);
  if ( v8 >= 0 )
  {
    v8 = 1;
    if ( (unsigned int)(v18 - 12) <= 1 )
    {
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        if ( StrPBrkW(ppszOut, L"\\/_") )
        {
          v8 = SHGetComparisonInfoEx(
                 a1,
                 &v20,
                 0LL,
                 0LL,
                 (unsigned __int16 **)&pv,
                 (unsigned __int16 **)v15,
                 &v12,
                 &v13,
                 &v14);
          if ( v8 >= 0 )
          {
            v8 = SHCreateLeafConditionEx(
                   (__int64)&v20,
                   9u,
                   (__int64)&propvar,
                   (__int64)pv,
                   *(__int64 *)v15,
                   (__int64)v12,
                   (__int64)v13,
                   (__int64)v14,
                   (__int64)a2,
                   (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (__int64)&v11);
            CoTaskMemFree(pv);
            CoTaskMemFree(*(LPVOID *)v15);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
          }
        }
        CoTaskMemFree(ppszOut);
      }
    }
    PropVariantClear(&propvar);
    if ( v8 >= 0 )
    {
      if ( v11 )
        v9 = (**v11)(v11, a3, a4);
      else
        v9 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               a3,
               a4);
      v8 = v9;
    }
  }
  SafeRelease<IShellItemArray>((__int64 *)&v11);
  return (unsigned int)v8;
}
