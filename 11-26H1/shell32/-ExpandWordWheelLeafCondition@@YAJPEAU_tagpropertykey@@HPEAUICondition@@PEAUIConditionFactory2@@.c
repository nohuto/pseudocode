/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18009AFB4
 * Callers:
 *     ExpandWordWheelCondition @ 0x1801EE6C0 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A380 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x18009B5A8 (-IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     SHGetComparisonInfoEx @ 0x18009B6BC (SHGetComparisonInfoEx.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180193290 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AD380 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x180546B3C (-GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  void **v8; // rsi
  struct _tagpropertykey *v10; // r13
  int WholePropertyCondition; // ebx
  const struct _GUID *v12; // rdx
  int v13; // ecx
  int v14; // r15d
  BOOL v15; // ebx
  int v16; // esi
  const struct _tagpropertykey *v17; // r13
  int v18; // edi
  int v19; // eax
  struct IRichChunk *v20; // rcx
  struct IRichChunk *v21; // rcx
  struct IRichChunk *v22; // rcx
  struct _tagpropertykey Buf1; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *ppunk; // [rsp+90h] [rbp-70h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp-68h] BYREF
  void *ppv; // [rsp+A0h] [rbp-60h] BYREF
  struct IObjectArray *v29; // [rsp+A8h] [rbp-58h] BYREF
  struct IRichChunk *v30; // [rsp+B0h] [rbp-50h] BYREF
  struct IRichChunk *v31; // [rsp+B8h] [rbp-48h] BYREF
  struct IRichChunk *v32; // [rsp+C0h] [rbp-40h] BYREF
  void *v33; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v35; // [rsp+D8h] [rbp-28h] BYREF
  enum tagCONDITION_OPERATION v36; // [rsp+E0h] [rbp-20h] BYREF
  struct _tagpropertykey Buf2; // [rsp+E8h] [rbp-18h] BYREF
  struct _tagpropertykey v38; // [rsp+100h] [rbp+0h] BYREF
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  LODWORD(ppunk) = a2;
  v10 = a1;
  v33 = 0LL;
  memset(&Buf2, 0, sizeof(Buf2));
  WholePropertyCondition = SHGetComparisonInfo(a3, &Buf2, 0LL, 0LL);
  if ( WholePropertyCondition < 0 )
    goto LABEL_46;
  memset(&v38, 0, sizeof(v38));
  if ( !(unsigned int)IsGenericKey(&Buf2, &v38) )
  {
    if ( a5 )
      WholePropertyCondition = _GetWholePropertyCondition(a3, a4, a6, &v33);
    else
      ((void (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a3->lpVtbl->QueryInterface)(
        a3,
        a6,
        &v33);
    goto LABEL_46;
  }
  v36 = COP_IMPLICIT;
  pv = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  WholePropertyCondition = SHGetComparisonInfoEx(a3, 0LL, &v36, &pvar, &pv, &v35, &v30, &v31, &v32);
  if ( WholePropertyCondition < 0 )
    goto LABEL_46;
  v29 = 0LL;
  WholePropertyCondition = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&v29);
  if ( WholePropertyCondition < 0 )
    goto LABEL_37;
  v14 = (int)ppunk;
  v15 = 0;
  v16 = 0;
  while ( v16 < v14 )
  {
    ppv = 0LL;
    v17 = &v10[v16];
    v18 = PSGetPropertyDescription(v17, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v18 >= 0 )
    {
      memset(&Buf1, 0, sizeof(Buf1));
      if ( (unsigned int)GetCorrespondingGenericKey((struct IPropertyDescription *)ppv, &Buf1) )
      {
        if ( Buf1.pid == Buf2.pid && !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
        {
          punk = 0LL;
          v18 = SHCreateLeafConditionEx(
                  v17,
                  v36,
                  &pvar,
                  (const unsigned __int16 *)pv,
                  v35,
                  v30,
                  v31,
                  v32,
                  a4,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)&punk);
          if ( v18 >= 0 )
          {
            ppunk = 0LL;
            if ( !a5 )
            {
              IUnknown_Set(&ppunk, punk);
              goto LABEL_16;
            }
            v18 = _GetWholePropertyCondition(
                    (struct ICondition *)punk,
                    a4,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&ppunk);
            if ( v18 >= 0 )
            {
LABEL_16:
              v18 = ((__int64 (__fastcall *)(struct IObjectArray *, IUnknown *))v29->lpVtbl[1].QueryInterface)(
                      v29,
                      ppunk);
              ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
              v19 = v15 + 1;
              if ( v18 < 0 )
                v19 = v15;
              v15 = v19;
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v10 = a1;
    ++v16;
    if ( v18 < 0 )
      break;
  }
  if ( v15 )
    goto LABEL_32;
  if ( !v38.pid && !memcmp_0(&v38, &PKEY_Null, 0x10uLL)
    || (ppunk = 0LL,
        (int)SHCreateLeafConditionEx(
               &v38,
               v36,
               &pvar,
               (const unsigned __int16 *)pv,
               v35,
               v30,
               v31,
               v32,
               a4,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               (void **)&ppunk) < 0) )
  {
LABEL_35:
    WholePropertyCondition = SHCreateAndOrConditionEx(CT_OR_CONDITION, v29, a4, a6, &v33);
    goto LABEL_36;
  }
  punk = 0LL;
  if ( !a5 )
  {
    IUnknown_Set(&punk, ppunk);
    goto LABEL_30;
  }
  if ( (int)_GetWholePropertyCondition(
              (struct ICondition *)ppunk,
              a4,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&punk) >= 0 )
  {
LABEL_30:
    v15 = ((int (__fastcall *)(struct IObjectArray *, IUnknown *))v29->lpVtbl[1].QueryInterface)(v29, punk) >= 0;
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_32:
  if ( !v15 )
    goto LABEL_35;
  ppv = 0LL;
  WholePropertyCondition = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, void **))v29->lpVtbl->QueryInterface)(
                             v29,
                             &GUID_00000100_0000_0000_c000_000000000046,
                             &ppv);
  if ( WholePropertyCondition >= 0 )
  {
    WholePropertyCondition = SHNextObjectFromEnumUnknown((struct IEnumUnknown *)ppv, a6, &v33);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_36:
  ((void (__fastcall *)(struct IObjectArray *))v29->lpVtbl->Release)(v29);
  v8 = a7;
LABEL_37:
  PropVariantClear(&pvar);
  CoTaskMemFree(pv);
  CoTaskMemFree(v35);
  v20 = v30;
  v30 = 0LL;
  if ( v20 )
    ((void (__fastcall *)(struct IRichChunk *))v20->lpVtbl->Release)(v20);
  v21 = v31;
  v31 = 0LL;
  if ( v21 )
    ((void (__fastcall *)(struct IRichChunk *))v21->lpVtbl->Release)(v21);
  v22 = v32;
  v32 = 0LL;
  if ( v22 )
    ((void (__fastcall *)(struct IRichChunk *))v22->lpVtbl->Release)(v22);
LABEL_46:
  *v8 = v33;
  return (unsigned int)WholePropertyCondition;
}
