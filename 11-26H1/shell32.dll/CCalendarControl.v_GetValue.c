/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSimplePropertyChangeFromUnknown
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  int PropertyValue; // ebx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  PROPVARIANT *p_propvar; // rcx
  __int64 v14; // rcx
  const struct _tagpropertykey *v15; // rdx
  enum tagCONDITION_OPERATION v16; // edx
  enum tagCONDITION_OPERATION v17; // r9d
  void *v19; // [rsp+40h] [rbp-39h] BYREF
  struct ICondition *v20; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-29h] BYREF
  struct _tagpropertykey v22; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR pftOut; // [rsp+98h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_GetValue_Start,
      (__int64)a3,
      1u,
      &pftOut);
  }
  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    PropertyValue = CCalendarControl::_GetPropertyValue(this, a2, a3);
    goto LABEL_26;
  }
  if ( IsEqualGUID(v6, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyValue = CCalendarControl::_GetPropVariant(this, &propvar);
    if ( PropertyValue < 0 )
    {
      goto LABEL_26;
    }
    if ( PropVariantGetElementCount(&propvar) != 1 )
    {
      goto LABEL_12;
    }
    pftOut.Ptr = 0LL;
    if ( PropVariantToFileTime(&propvar, 1, (FILETIME *)&pftOut) < 0 )
    {
      goto LABEL_12;
    }
    v11 = *((_QWORD *)this + 11);
    memset(&v22, 0, sizeof(v22));
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v11 + 24LL))(v11, &v22);
    }
    PropertyValue = CApplyDateChange_CreateInstance(&v22, (struct _FILETIME)pftOut.Ptr, (IID *)a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_12:
      v19 = 0LL;
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v19);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v12, (struct IUnknown *)v19, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    p_propvar = &propvar;
    goto LABEL_25;
  }
  PropertyValue = -2147467262;
  if ( IsEqualGUID(v10, &IID_IFilterCondition) && *((_DWORD *)this + 34) > 1u )
  {
    if ( *((_QWORD *)this + 11) )
    {
      LODWORD(v19) = 0;
      memset(&propvar, 0, sizeof(propvar));
      memset(&pvar, 0, sizeof(pvar));
      PropertyValue = CCalendarControl::_GetPropVariantRange(this, &propvar, &pvar, (int *)&v19);
      if ( PropertyValue >= 0 )
      {
        v14 = *((_QWORD *)this + 11);
        memset(&v22, 0, sizeof(v22));
        PropertyValue = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v14 + 24LL))(
                          v14,
                          &v22);
        if ( PropertyValue >= 0 )
        {
          pftOut.Ptr = 0LL;
          PropertyValue = CCalendarControl::_FormatDisplayText(this, v15, &propvar, &pvar, (unsigned __int16 **)&pftOut);
          if ( PropertyValue >= 0 )
          {
            v20 = 0LL;
            PropertyValue = _CreateDateTimeConditionRange(&v22, v16, &propvar, v17, &pvar, (int)v19, &v20);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = CFilterCondition::s_CreateInstance(
                                (const unsigned __int16 *)pftOut.Ptr,
                                0LL,
                                (__int64)&v22,
                                4,
                                v20,
                                (IID *)a2,
                                a3);
              ((void (__fastcall *)(struct ICondition *))v20->lpVtbl->Release)(v20);
            }
            CoTaskMemFree((LPVOID)pftOut.Ptr);
          }
        }
        PropVariantClear(&propvar);
        p_propvar = &pvar;
LABEL_25:
        PropVariantClear(p_propvar);
      }
    }
  }
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Properties_CalendarControl_GetValue_Stop, v9, 1u, &pftOut);
  }
  return (unsigned int)PropertyValue;
}
