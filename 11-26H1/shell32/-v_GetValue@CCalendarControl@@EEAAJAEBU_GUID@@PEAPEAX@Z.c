/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180442B10
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C758 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z @ 0x18044126C (-CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804415A8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z @ 0x1804418AC (-_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180441DCC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180441EAC (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441F50 (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x1804CBC24 (CreateSimplePropertyChangeFromUnknown.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, struct _GUID *a2, void **a3)
{
  const GUID *v6; // rcx
  __int64 v7; // rcx
  int PropertyValue; // ebx
  __int64 v9; // r8
  const GUID *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  PROPVARIANT *p_propvar; // rcx
  __int64 v14; // rcx
  const struct _tagpropertykey *v15; // rdx
  enum tagCONDITION_OPERATION v16; // edx
  unsigned int v17; // r9d
  void *v19; // [rsp+40h] [rbp-39h] BYREF
  struct ICondition *v20; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-29h] BYREF
  struct _tagpropertykey v22; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  FILETIME pftOut; // [rsp+98h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pftOut);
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
      goto LABEL_26;
    if ( PropVariantGetElementCount(&propvar) != 1 )
      goto LABEL_12;
    pftOut = 0LL;
    if ( PropVariantToFileTime(&propvar, 1, &pftOut) < 0 )
      goto LABEL_12;
    v11 = *((_QWORD *)this + 11);
    memset(&v22, 0, sizeof(v22));
    if ( v11 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v11 + 24LL))(v11, &v22);
    PropertyValue = CApplyDateChange_CreateInstance(&v22, pftOut, a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_12:
      v19 = 0LL;
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v19);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v12, v19, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    p_propvar = &propvar;
    goto LABEL_25;
  }
  PropertyValue = -2147467262;
  if ( IsEqualGUID(v10, &IID_IFilterCondition) )
  {
    if ( *((_DWORD *)this + 34) > 1u )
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
            pftOut = 0LL;
            PropertyValue = CCalendarControl::_FormatDisplayText(
                              this,
                              v15,
                              &propvar,
                              &pvar,
                              (unsigned __int16 **)&pftOut);
            if ( PropertyValue >= 0 )
            {
              v20 = 0LL;
              PropertyValue = _CreateDateTimeConditionRange(&v22, v16, &propvar, v17, &pvar, (int)v19, &v20);
              if ( PropertyValue >= 0 )
              {
                PropertyValue = CFilterCondition::s_CreateInstance(
                                  *(_QWORD *)&pftOut,
                                  0LL,
                                  (__int64)&v22,
                                  4,
                                  (__int64)v20,
                                  a2,
                                  a3);
                ((void (__fastcall *)(struct ICondition *))v20->lpVtbl->Release)(v20);
              }
              CoTaskMemFree(*(LPVOID *)&pftOut);
            }
          }
          PropVariantClear(&propvar);
          p_propvar = &pvar;
LABEL_25:
          PropVariantClear(p_propvar);
        }
      }
    }
  }
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Properties_CalendarControl_GetValue_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pftOut);
  return (unsigned int)PropertyValue;
}
