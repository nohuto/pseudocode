/*
 * XREFs of ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A380
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18009AFB4 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     SHGetComparisonInfoEx @ 0x18009B6BC (SHGetComparisonInfoEx.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180193290 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetWholePropertyCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // ebx
  struct ICondition *v9; // rcx
  struct IConditionVtbl *lpVtbl; // rax
  void *v11; // rcx
  void *v13; // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp-49h] BYREF
  struct IRichChunk *v16; // [rsp+78h] [rbp-41h] BYREF
  struct IRichChunk *v17; // [rsp+80h] [rbp-39h] BYREF
  struct IRichChunk *v18; // [rsp+88h] [rbp-31h] BYREF
  PWSTR ppszOut; // [rsp+90h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v20; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+A0h] [rbp-19h] BYREF
  struct _tagpropertykey v22; // [rsp+B8h] [rbp-1h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  v20 = COP_IMPLICIT;
  memset(&propvar, 0, sizeof(propvar));
  v8 = SHGetComparisonInfo(a1, 0LL, &v20, &propvar);
  if ( v8 >= 0 )
  {
    if ( v20 == COP_WORD_STARTSWITH || (v8 = 1, v20 == COP_WORD_EQUAL) )
    {
      ppszOut = 0LL;
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        if ( StrPBrkW(ppszOut, L"\\/_") )
        {
          pv = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          memset(&v22, 0, sizeof(v22));
          v8 = SHGetComparisonInfoEx(a1, &v22, 0LL, 0LL, &pv, &v15, &v16, &v17, &v18);
          if ( v8 >= 0 )
          {
            v8 = SHCreateLeafConditionEx(
                   &v22,
                   COP_VALUE_CONTAINS,
                   &propvar,
                   (const unsigned __int16 *)pv,
                   v15,
                   v16,
                   v17,
                   v18,
                   a2,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v13);
            CoTaskMemFree(pv);
            CoTaskMemFree(v15);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v16);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
            SafeRelease<IUpdatableItemSet>((__int64 *)&v18);
          }
        }
        CoTaskMemFree(ppszOut);
      }
    }
    PropVariantClear(&propvar);
    if ( v8 >= 0 )
    {
      v9 = (struct ICondition *)v13;
      if ( v13 )
      {
        lpVtbl = *(struct IConditionVtbl **)v13;
      }
      else
      {
        lpVtbl = a1->lpVtbl;
        v9 = a1;
      }
      v8 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
             v9,
             a3,
             a4);
    }
  }
  v11 = v13;
  v13 = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v8;
}
