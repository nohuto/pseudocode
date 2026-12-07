/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     IsEqualGUID
 *     SetEvalStateEx
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // edi
  int v11; // r13d
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const PROPVARIANT *v16; // r8
  HDSA *v17; // rcx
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
  if ( a3->pid == 12 && IsEqualGUID(a3, &PKEY_Generic_String) )
  {
    v12 = (_QWORD *)((char *)this + 40);
  }
  else
  {
    v12 = (_QWORD *)((char *)this + 40);
    if ( !*((_QWORD *)this + 5)
      || !operator==((__int64)a3, (__int64)&PKEY_FullText)
      && !operator==(v13, (__int64)PKEY_ForceFullText)
      && !operator==(v14, (__int64)&PKEY_Search_Contents) )
    {
      goto LABEL_18;
    }
  }
  if ( !*((_DWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 48)
      || (operator==((__int64)a3, (__int64)PKEY_ForceFullText) || operator==(v15, (__int64)&PKEY_Search_Contents))
      && *((_DWORD *)this + 49) )
    {
      *((_DWORD *)this + 15) = 1;
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                   (__int64 *)this + 11,
                   (__int64)a5);
      if ( appended < 0 )
      {
LABEL_17:
        *(_DWORD *)a7 = 0;
        SetEvalStateEx(a5, (__int64)L"ES", 0);
        a4 = v28;
        goto LABEL_18;
      }
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
    }
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((__int64 *)this + 10, (__int64)a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, (__int64)L"Negate", 2 - (unsigned int)(a6 != 0));
    }
    goto LABEL_17;
  }
LABEL_18:
  if ( a4 != COP_APPLICATION_SPECIFIC )
  {
    goto LABEL_40;
  }
  if ( !*v12 )
  {
    goto LABEL_40;
  }
  if ( !operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
  {
    goto LABEL_40;
  }
  pulRet = 0;
  appended = PropVariantToUInt32(v16, &pulRet);
  if ( appended < 0 )
  {
    goto LABEL_40;
  }
  v17 = (HDSA *)*((_QWORD *)this + 26);
  if ( !v17 )
  {
    if ( !pulRet || ((pulRet - 1LL) & pulRet) != 0 )
    {
      goto LABEL_40;
    }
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
  v18 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v17, (const struct CONDITIONBITSSETCACHE *)&pitem);
  if ( v18 == -1 )
  {
    appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)&v33);
    if ( appended < 0 )
    {
      goto LABEL_40;
    }
    appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
    if ( appended < 0 )
    {
      goto LABEL_40;
    }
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
    appended = BitwiseCompareValues((__int64)propvarIn, (__int64)&v30, v33, a6, (int *)&pulRet);
    if ( appended >= 0 )
    {
      *(_DWORD *)a7 = 2 - (pulRet != 0);
      return (unsigned int)appended;
    }
  }
LABEL_41:
  if ( a3->pid != 19 || !IsEqualGUID(a3, &PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v23, a3, v28, a5, v22, a7, v29);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v23->vt != 11 )
    {
      *(_DWORD *)a7 = 0;
    }
  }
  return (unsigned int)appended;
}
