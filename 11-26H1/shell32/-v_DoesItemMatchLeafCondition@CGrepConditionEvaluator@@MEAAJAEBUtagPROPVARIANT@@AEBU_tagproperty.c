/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008E0D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008EA70 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x18008EEF8 (SetEvalStateEx.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18008F858 (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18058B7C8 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18058CC68 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        unsigned int a6,
        enum TRIBIT *a7,
        int *a8)
{
  HRESULT appended; // edi
  int v11; // r13d
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const PROPVARIANT *v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r9d
  PROPVARIANT *v23; // rbx
  ULONG pulRet; // [rsp+40h] [rbp-49h] BYREF
  PROPVARIANT *propvarIn; // [rsp+48h] [rbp-41h]
  int v27; // [rsp+50h] [rbp-39h] BYREF
  enum tagCONDITION_OPERATION v28; // [rsp+54h] [rbp-35h]
  int *v29; // [rsp+58h] [rbp-31h]
  __int16 v30; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+68h] [rbp-21h]
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF

  appended = 0;
  v29 = a8;
  v11 = 1;
  v28 = a4;
  propvarIn = a2;
  if ( a3->pid == 12 && IsEqualGUID(&a3->fmtid, &PKEY_Generic_String) )
  {
    v12 = (_QWORD *)((char *)this + 40);
  }
  else
  {
    v12 = (_QWORD *)((char *)this + 40);
    if ( !*((_QWORD *)this + 5)
      || !(unsigned int)operator==(a3, &PKEY_FullText)
      && !(unsigned int)operator==(v13, &PKEY_ForceFullText)
      && !(unsigned int)operator==(v14, &PKEY_Search_Contents) )
    {
      goto LABEL_18;
    }
  }
  if ( !*((_DWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 48)
      || ((unsigned int)operator==(a3, &PKEY_ForceFullText) || (unsigned int)operator==(v15, &PKEY_Search_Contents))
      && *((_DWORD *)this + 49) )
    {
      *((_DWORD *)this + 15) = 1;
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((char *)this + 88, a5);
      if ( appended < 0 )
      {
LABEL_17:
        *(_DWORD *)a7 = 0;
        SetEvalStateEx(a5, L"ES", 0LL);
        a4 = v28;
        goto LABEL_18;
      }
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
    }
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((char *)this + 80, a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, L"Negate", 2 - (unsigned int)(a6 != 0));
    }
    goto LABEL_17;
  }
LABEL_18:
  if ( a4 != COP_APPLICATION_SPECIFIC )
    goto LABEL_40;
  if ( !*v12 )
    goto LABEL_40;
  if ( !(unsigned int)operator==(a3, &PKEY_SFGAOFlags) )
    goto LABEL_40;
  pulRet = 0;
  appended = PropVariantToUInt32(v16, &pulRet);
  if ( appended < 0 )
    goto LABEL_40;
  v17 = *((_QWORD *)this + 26);
  if ( !v17 )
  {
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
      goto LABEL_40;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(*(_QWORD *)*v12 + 48LL))(*v12, pulRet, &pulRet) )
    {
      if ( a6 )
      {
LABEL_39:
        *(_DWORD *)a7 = v11;
        return (unsigned int)appended;
      }
    }
    else if ( !a6 )
    {
      goto LABEL_39;
    }
    v11 = 2;
    goto LABEL_39;
  }
  v33 = 0LL;
  pitem = a5;
  v18 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v17, &pitem);
  if ( v18 == -1 )
  {
    appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)&v33);
    if ( appended < 0 )
      goto LABEL_40;
    appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
    if ( appended < 0 )
      goto LABEL_40;
    v19 = v33;
  }
  else
  {
    v19 = *((_DWORD *)DSA_GetItemPtr(**((HDSA **)this + 26), v18) + 2);
    LODWORD(v33) = v19;
  }
  if ( !v19 )
  {
LABEL_40:
    v22 = a6;
    v23 = propvarIn;
    goto LABEL_41;
  }
  v20 = *v12;
  v27 = 0;
  v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20 + 48LL))(v20, pulRet, &v27);
  v22 = a6;
  appended = v21;
  v23 = propvarIn;
  if ( v21 >= 0 )
  {
    pulRet = 0;
    v30 = 19;
    v31 = v27;
    appended = BitwiseCompareValues(propvarIn, &v30, (unsigned int)v33, a6, &pulRet);
    if ( appended >= 0 )
    {
      *(_DWORD *)a7 = 2 - (pulRet != 0);
      return (unsigned int)appended;
    }
  }
LABEL_41:
  if ( a3->pid != 19 || !IsEqualGUID(&a3->fmtid, &PKEY_Search_Contents.fmtid) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v23, a3, v28, a5, v22, a7, v29);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v23->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
