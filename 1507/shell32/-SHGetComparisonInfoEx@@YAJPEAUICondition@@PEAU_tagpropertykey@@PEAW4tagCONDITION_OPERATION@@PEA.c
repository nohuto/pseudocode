/*
 * XREFs of ?SHGetComparisonInfoEx@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@PEAPEAG4PEAPEAUIRichChunk@@55@Z @ 0x180517888
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1802A2E24 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180516714 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180517BD4 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetComparisonInfoEx(
        struct ICondition *a1,
        struct _tagpropertykey *a2,
        enum tagCONDITION_OPERATION *a3,
        struct tagPROPVARIANT *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        struct IRichChunk **a7,
        struct IRichChunk **a8,
        struct IRichChunk **a9)
{
  struct IRichChunk **v9; // r12
  struct _tagpropertykey *v11; // r13
  int v12; // esi
  int v13; // r12d
  int v14; // r13d
  int v15; // eax
  int SecuritySet; // [rsp+20h] [rbp-98h]
  int v18; // [rsp+40h] [rbp-78h]
  __int64 v21; // [rsp+58h] [rbp-60h] BYREF

  v9 = a9;
  v11 = a2;
  v12 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
          a1,
          &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
          &v21);
  if ( v12 < 0 )
    goto LABEL_35;
  SecuritySet = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, enum tagCONDITION_OPERATION *, struct tagPROPVARIANT *))(*(_QWORD *)v21 + 128LL))(
                  v21,
                  v11,
                  a3,
                  a4);
  if ( a5 )
    v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v21 + 88LL))(v21, a5);
  else
    v13 = 0;
  if ( a6 )
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v21 + 120LL))(v21, a6);
  else
    v14 = 0;
  v15 = (*(__int64 (__fastcall **)(__int64, struct IRichChunk **, struct IRichChunk **, struct IRichChunk **))(*(_QWORD *)v21 + 104LL))(
          v21,
          a7,
          a8,
          a9);
  v18 = v15;
  if ( SecuritySet < 0 || v13 < 0 || v14 < 0 || v15 < 0 )
  {
    if ( a4 )
      PropVariantClear(a4);
    if ( a5 )
      CoTaskMemFree(*a5);
    if ( a6 )
      CoTaskMemFree(*a6);
    if ( a7 && *a7 )
      ((void (__fastcall *)(_QWORD))(*a7)->lpVtbl->Release)(*a7);
    if ( a8 && *a8 )
      ((void (__fastcall *)(_QWORD))(*a8)->lpVtbl->Release)(*a8);
    if ( a9 && *a9 )
      ((void (__fastcall *)(_QWORD))(*a9)->lpVtbl->Release)(*a9);
    if ( SecuritySet >= 0 )
    {
      if ( v13 >= 0 )
      {
        v12 = v18;
        if ( v14 < 0 )
          v12 = v14;
      }
      else
      {
        v12 = v13;
      }
    }
    else
    {
      v12 = SecuritySet;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v12 < 0 )
  {
    v9 = a9;
    v11 = a2;
LABEL_35:
    if ( v11 )
    {
      *(_QWORD *)&v11->fmtid.Data1 = 0LL;
      *(_QWORD *)v11->fmtid.Data4 = 0LL;
      v11->pid = 0;
    }
    if ( a3 )
      *a3 = COP_IMPLICIT;
    if ( a4 )
    {
      *(_QWORD *)&a4->vt = 0LL;
      a4->hVal.QuadPart = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
    if ( a5 )
      *a5 = 0LL;
    if ( a6 )
      *a6 = 0LL;
    if ( a7 )
      *a7 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( v9 )
      *v9 = 0LL;
  }
  return (unsigned int)v12;
}
