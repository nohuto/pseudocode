/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802992B0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180088760 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     SetEvalStateEx @ 0x180089114 (SetEvalStateEx.c)
 *     DSA_InsertItem @ 0x18008B450 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800B7A90 (DSA_GetItemPtr.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C705C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x180100F7C (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x18028B330 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18028B4D8 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x18028C53C (-DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPERTYKEY *propkey,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  PROPVARIANT *v8; // r13
  int appended; // ebx
  __int64 v12; // rcx
  enum tagCONDITION_OPERATION v13; // r9d
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  HDSA *v18; // r13
  HDSA v19; // rax
  int i; // r14d
  const struct CONDITIONBITSSETCACHE *ItemPtr; // rax
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // r9d
  ULONG pulRet; // [rsp+40h] [rbp-49h] BYREF
  int v27; // [rsp+44h] [rbp-45h] BYREF
  PROPVARIANT *propvarIna; // [rsp+48h] [rbp-41h]
  enum tagCONDITION_OPERATION v29; // [rsp+50h] [rbp-39h]
  int *v30; // [rsp+58h] [rbp-31h]
  __int16 v31; // [rsp+60h] [rbp-29h] BYREF
  int v32; // [rsp+68h] [rbp-21h]
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  __int64 v34; // [rsp+80h] [rbp-9h] BYREF

  v8 = propvarIn;
  propvarIna = propvarIn;
  v30 = a8;
  v29 = a4;
  appended = 0;
  v14 = 1;
  if ( ((unsigned int)operator==((__int64)propkey, (__int64)&PKEY_Generic_String)
     || *((_QWORD *)this + 5)
     && ((unsigned int)operator==(v12, (__int64)&PKEY_FullText)
      || (unsigned int)operator==(v15, (__int64)&PKEY_ForceFullText)
      || (unsigned int)operator==(v16, (__int64)&PKEY_Search_Contents)))
    && !*((_DWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 48)
      || ((unsigned int)operator==((__int64)propkey, (__int64)&PKEY_ForceFullText)
       || (unsigned int)operator==(v17, (__int64)&PKEY_Search_Contents))
      && *((_DWORD *)this + 49) )
    {
      *((_DWORD *)this + 15) = 1;
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 11, a5);
      if ( appended < 0 )
      {
LABEL_15:
        *(_DWORD *)a7 = 0;
        SetEvalStateEx(a5, (__int64)L"ES", 0);
        v13 = v29;
        goto LABEL_16;
      }
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
    }
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, (__int64)L"Negate", 2 - (unsigned int)(a6 != 0));
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( *((_QWORD *)this + 5) )
  {
    if ( v13 == COP_APPLICATION_SPECIFIC )
    {
      if ( (unsigned int)operator==((__int64)propkey, (__int64)&PKEY_SFGAOFlags) )
      {
        pulRet = 0;
        appended = PropVariantToUInt32(v8, &pulRet);
        if ( appended >= 0 )
        {
          v18 = (HDSA *)*((_QWORD *)this + 26);
          if ( v18 )
          {
            v34 = 0LL;
            pitem = a5;
            v19 = *v18;
            if ( *v18 )
              LODWORD(v19) = *(_DWORD *)v19;
            v27 = (int)v19;
            for ( i = 0; i < (int)v19; ++i )
            {
              ItemPtr = (const struct CONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(*v18, i);
              if ( !(unsigned int)DSACompareBitsCache((const struct CONDITIONBITSSETCACHE *)&pitem, ItemPtr) )
              {
                if ( i != -1 )
                {
                  v22 = *((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 26), i) + 2);
                  LODWORD(v34) = v22;
                  goto LABEL_32;
                }
                break;
              }
              LODWORD(v19) = v27;
            }
            appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)&v34);
            if ( appended < 0 )
              goto LABEL_44;
            appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
            if ( appended < 0 )
              goto LABEL_44;
            v22 = v34;
LABEL_32:
            if ( !v22 )
              goto LABEL_44;
            v23 = *((_QWORD *)this + 5);
            v27 = 0;
            appended = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v23 + 48LL))(v23, pulRet, &v27);
            v8 = propvarIna;
            if ( appended >= 0 )
            {
              pulRet = 0;
              v31 = 19;
              v32 = v27;
              appended = BitwiseCompareValues((__int64)propvarIna, (__int64)&v31, v34, a6, (int *)&pulRet);
              if ( appended >= 0 )
              {
                *(_DWORD *)a7 = 2 - (pulRet != 0);
                return (unsigned int)appended;
              }
            }
            goto LABEL_45;
          }
          if ( pulRet && ((pulRet - 1LL) & pulRet) == 0 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
                   *((_QWORD *)this + 5),
                   pulRet,
                   &pulRet) )
            {
              if ( !a6 )
LABEL_42:
                v14 = 2;
            }
            else if ( a6 )
            {
              goto LABEL_42;
            }
            *(_DWORD *)a7 = v14;
            return (unsigned int)appended;
          }
LABEL_44:
          v8 = propvarIna;
        }
      }
    }
  }
LABEL_45:
  if ( !(unsigned int)operator==((__int64)propkey, (__int64)&PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v8, propkey, v29, a5, v24, a7, v30);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v8->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
