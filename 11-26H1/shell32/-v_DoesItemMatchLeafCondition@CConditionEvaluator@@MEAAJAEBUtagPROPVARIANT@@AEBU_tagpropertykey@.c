/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008EA70
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008E0D0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     SetEvalStateEx @ 0x18008EEF8 (SetEvalStateEx.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18008F2F0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     GetEvalStateEx @ 0x180171AD4 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPERTYKEY *propkey,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  DWORD pid; // r8d
  int appended; // ebx
  __int64 v13; // r8
  int v14; // r9d
  int v15; // esi
  int v17; // r9d
  __int64 ulVal; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r15d
  unsigned int i; // esi
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  int v27; // eax
  int v28; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-45h] BYREF
  int v30; // [rsp+58h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v31; // [rsp+5Ch] [rbp-3Dh]
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT v33; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-19h] BYREF

  pid = propkey->pid;
  v31 = a4;
  if ( (pid != 6 || !IsEqualGUID(&propkey->fmtid, &PKEY_FullText.fmtid))
    && (pid != 5 || !IsEqualGUID(&propkey->fmtid, &PKEY_ForceFullText))
    && (pid != 12 || !IsEqualGUID(&propkey->fmtid, &PKEY_Generic_String)) )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( pid == 25
      && IsEqualGUID(&propkey->fmtid, &PKEY_SFGAOFlags.fmtid)
      && propvarIn->vt == 19
      && (ulVal = propvarIn->ulVal, (_DWORD)ulVal)
      && (v19 = *((_QWORD *)this + 5)) != 0 )
    {
      v28 = v17;
      appended = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, ulVal, &v28);
      if ( appended < 0 )
        return (unsigned int)appended;
      pvar.vt = 19;
      pvar.lVal = v28;
    }
    else
    {
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), propkey, &pvar);
      if ( appended < 0 )
        return (unsigned int)appended;
      if ( !pvar.vt )
      {
        *(_DWORD *)a7 = 0;
        v27 = SetEvalStateEx(a5, L"ES", 0LL);
        if ( !*((_DWORD *)this + 17) && v27 >= 0 )
        {
          appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((char *)this + 80, a5);
            if ( appended >= 0 )
            {
              ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
        goto LABEL_8;
      }
    }
    v28 = 0;
    appended = CConditionEvaluator::_EvaluateProperty(this, propvarIn, &pvar, propkey, v31, a5, a6, &v28, a8);
    v13 = 2 - (unsigned int)(v28 != 0);
    *(_DWORD *)a7 = v13;
    SetEvalStateEx(a5, L"ES", v13);
LABEL_8:
    PropVariantClear(&pvar);
    return (unsigned int)appended;
  }
  v15 = 2;
  v29 = 2;
  if ( *((_DWORD *)this + 17) == v14 )
  {
    appended = SetEvalStateEx(a5, L"FTSearched", 2LL);
    if ( appended < 0 )
      return (unsigned int)appended;
    appended = SetEvalStateEx(a5, L"ES", 0LL);
    if ( appended < 0 )
      return (unsigned int)appended;
  }
  else
  {
    appended = v14;
    GetEvalStateEx(a5, L"FTSearched", &v29);
    v15 = v29;
  }
  if ( v15 != 1 )
  {
    v20 = *((_QWORD *)this + 1);
    v21 = 0;
    v28 = 0;
    v29 = 0;
    appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v29);
    for ( i = 0; appended >= 0; ++i )
    {
      if ( i >= v29 || v21 )
        break;
      v23 = *((_QWORD *)this + 1);
      memset(&pvar, 0, 20);
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v23 + 32LL))(v23, i, &pvar);
      if ( appended >= 0 )
      {
        ppv = 0LL;
        if ( PSGetPropertyDescription((const PROPERTYKEY *const)&pvar, &GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          v30 = 0;
          if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v30) >= 0 && (v30 & 1) != 0 )
          {
            v24 = *((_QWORD *)this + 1);
            memset(&v33, 0, sizeof(v33));
            appended = PSGetCanonicalValue(v24, &pvar, &v33);
            if ( appended >= 0 )
            {
              v25 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      propvarIn,
                      &v33,
                      (PROPERTYKEY *)&pvar,
                      v31,
                      a5,
                      0,
                      &v28,
                      0LL);
              v21 = v28;
              appended = v25;
              if ( v25 >= 0 )
              {
                if ( v28 )
                {
                  v26 = (unsigned int)(a6 != 0) + 1;
                  *(_DWORD *)a7 = v26;
                  SetEvalStateEx(a5, L"ES", v26);
                }
              }
              else if ( v25 != -2147024882 )
              {
                appended = 0;
              }
              PropVariantClear(&v33);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
    SetEvalStateEx(a5, L"FTSearched", 1LL);
  }
  return (unsigned int)appended;
}
