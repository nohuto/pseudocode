/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18023CF8C
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18023CC98 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801EBE88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18023E560 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18023E5EC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18023FB8C (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     SetEvalStateEx @ 0x18024071C (SetEvalStateEx.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18024092C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetLocaleFromCondition @ 0x180240A10 (GetLocaleFromCondition.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // ebx
  GUID v7; // xmm0
  _QWORD *v8; // r14
  int v9; // eax
  bool v10; // sf
  unsigned int v11; // eax
  __int64 v12; // r8
  int v14; // [rsp+28h] [rbp-D8h]
  unsigned int v15; // [rsp+80h] [rbp-80h] BYREF
  enum tagCONDITION_OPERATION v16; // [rsp+84h] [rbp-7Ch] BYREF
  PROPVARIANT v17; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT v18; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v21; // [rsp+E8h] [rbp-18h] BYREF

  DoesItemMatchCondition = SHGetComparisonInfo(a2, &v21, &v16, &v18);
  if ( DoesItemMatchCondition >= 0 )
  {
    if ( *((_DWORD *)this + 36) )
    {
      v7 = (GUID)*((_OWORD *)this + 8);
      ppropkey.pid = *((_DWORD *)this + 38);
      ppropkey.fmtid = v7;
    }
    else
    {
      PSGetPropertyKeyFromName(*((PCWSTR *)this + 19), &ppropkey);
    }
    if ( (unsigned int)operator==((__int64)&v21, (__int64)&ppropkey) )
    {
      v8 = (_QWORD *)((char *)this + 200);
      if ( !*((_QWORD *)this + 25) )
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_31;
      if ( (int)PSGetCanonicalValue(*((_QWORD *)this + 1), &ppropkey, &v17) >= 0 && v17.vt )
      {
        v9 = PropVariantConcatenateAsVector(*v8, &v17, &pvar);
        DoesItemMatchCondition = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024809 )
            DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                              + 48LL))(
                                       *((_QWORD *)this + 1),
                                       &ppropkey,
                                       *v8);
        }
        else
        {
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 1) + 48LL))(
                                     *((_QWORD *)this + 1),
                                     &ppropkey,
                                     &pvar);
          PropVariantClear_0(&pvar);
        }
        PropVariantClear_0(&v17);
      }
      else
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                          + 48LL))(
                                   *((_QWORD *)this + 1),
                                   &ppropkey,
                                   *v8);
      }
      v10 = DoesItemMatchCondition < 0;
    }
    else
    {
      if ( !(unsigned int)operator==((__int64)&v21, (__int64)&PKEY_FullText)
        && !(unsigned int)operator==((__int64)&v21, (__int64)&PKEY_ForceFullText) )
      {
        goto LABEL_31;
      }
      if ( !*((_QWORD *)this + 25) )
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_31;
      v11 = (int)GetLocaleFromCondition(a2, &v15) >= 0 ? v15 : CConditionEvaluator::_GetInputLocale(this);
      v12 = *((_QWORD *)this + 25);
      v14 = *((_DWORD *)this + 6);
      v15 = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &v18,
                                 v12,
                                 &v21,
                                 v16,
                                 v14,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 v11,
                                 &v15,
                                 0LL);
      if ( DoesItemMatchCondition < 0 || !v15 )
        goto LABEL_31;
      DoesItemMatchCondition = SetEvalStateEx(a2, L"ES", 1LL);
      v10 = DoesItemMatchCondition < 0;
    }
    if ( !v10 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(this, a3);
LABEL_31:
    PropVariantClear_0(&v18);
  }
  return (unsigned int)DoesItemMatchCondition;
}
