/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18051ABF0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1804FB5D0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18051A330 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     GetEvalStateEx @ 0x18051B23C (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x18051B3B4 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        BOOL a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  unsigned int v10; // r12d
  int i; // esi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int ulVal; // r12d
  __int64 v17; // rsi
  __int64 v18; // r8
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdi
  int v22; // r13d
  int v23; // eax
  __int64 v24; // r8
  void *ppv; // [rsp+70h] [rbp-49h] BYREF
  int v29; // [rsp+78h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v32[4]; // [rsp+9Ch] [rbp-1Dh] BYREF
  PROPVARIANT v33; // [rsp+A0h] [rbp-19h] BYREF

  v10 = 0;
  ppv = a8;
  i = 0;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_FullText)
    || (unsigned int)operator==(v13, (__int64)&PKEY_ForceFullText)
    || (unsigned int)operator==(v14, (__int64)&PKEY_Generic_String) )
  {
    v20 = 2;
    v29 = 2;
    if ( *((_DWORD *)this + 17) )
    {
      GetEvalStateEx(a5, L"FTSearched", &v29);
      v20 = v29;
    }
    else
    {
      i = SetEvalStateEx(a5, L"FTSearched", 2LL);
      if ( i < 0 )
        return (unsigned int)i;
      i = SetEvalStateEx(a5, L"ES", 0LL);
    }
    if ( i >= 0 && v20 != 1 )
    {
      v21 = *((_QWORD *)this + 1);
      v22 = 0;
      v29 = 0;
      for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v31); i >= 0; ++v10 )
      {
        if ( v10 >= v31 || v22 )
          break;
        i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(**((_QWORD **)this + 1) + 32LL))(
              *((_QWORD *)this + 1),
              v10,
              &pvar);
        if ( i >= 0
          && PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 192LL))(ppv, v32) >= 0 && (v32[0] & 1) != 0 )
          {
            i = PSGetCanonicalValue(*((_QWORD *)this + 1), &pvar, &v33);
            if ( i >= 0 )
            {
              v23 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      a2,
                      &v33,
                      (struct _tagpropertykey *)&pvar,
                      a4,
                      a5,
                      0,
                      &v29,
                      0LL);
              v22 = v29;
              i = v23;
              if ( v23 < 0 )
              {
                if ( v23 != -2147024882 )
                  i = 0;
              }
              else if ( v29 )
              {
                v24 = (unsigned int)(a6 != 0) + 1;
                *(_DWORD *)a7 = v24;
                SetEvalStateEx(a5, L"ES", v24);
              }
              PropVariantClear(&v33);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      SetEvalStateEx(a5, L"FTSearched", 1LL);
    }
  }
  else
  {
    if ( !(unsigned int)operator==(v15, (__int64)&PKEY_SFGAOFlags)
      || a2->vt != 19
      || (ulVal = a2->ulVal) == 0
      || (v17 = *((_QWORD *)this + 5)) == 0 )
    {
      i = PSGetCanonicalValue(*((_QWORD *)this + 1), a3, &pvar);
      if ( i < 0 )
        return (unsigned int)i;
      if ( !pvar.vt )
      {
        *(_DWORD *)a7 = 0;
        v19 = SetEvalStateEx(a5, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v19 >= 0 )
        {
          i = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( i >= 0 )
          {
            i = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)this + 10,
                  a5);
            if ( i >= 0 )
            {
              ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      i = CConditionEvaluator::_EvaluateProperty(this, a2, &pvar, a3, a4, a5, a6, &v29, (int *)ppv);
      v18 = 2 - (unsigned int)(v29 != 0);
      *(_DWORD *)a7 = v18;
      SetEvalStateEx(a5, L"ES", v18);
LABEL_11:
      PropVariantClear(&pvar);
      return (unsigned int)i;
    }
    memset(&pvar, 0, sizeof(pvar));
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v17 + 48LL))(v17, ulVal, &v29);
    if ( i >= 0 )
    {
      pvar.vt = 19;
      pvar.lVal = v29;
      goto LABEL_10;
    }
  }
  return (unsigned int)i;
}
