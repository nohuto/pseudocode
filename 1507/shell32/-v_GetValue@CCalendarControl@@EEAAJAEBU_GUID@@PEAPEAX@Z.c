/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x180255430 (CreateSimplePropertyChangeFromUnknown.c)
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z @ 0x180377C28 (-CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180377E70 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z @ 0x18037813C (-_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180378618 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x1803786F4 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180378788 (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, struct _GUID *a2, void **a3)
{
  int PropertyValue; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  PROPVARIANT *p_propvar; // rcx
  __int64 v12; // rax
  const struct _tagpropertykey *v13; // rdx
  enum tagCONDITION_OPERATION v14; // edx
  unsigned int v15; // r9d
  void *v17; // [rsp+40h] [rbp-49h] BYREF
  BOOL v18[2]; // [rsp+48h] [rbp-41h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-39h] BYREF
  FILETIME pftOut; // [rsp+68h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-19h] BYREF
  struct _tagpropertykey v22; // [rsp+88h] [rbp-1h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_CalendarControl_GetValue_Start);
  PropertyValue = -2147467262;
  *a3 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
  {
    PropertyValue = CCalendarControl::_GetPropertyValue(this, a2, a3);
    goto LABEL_32;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
  if ( !v8 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyValue = CCalendarControl::_GetPropVariant(this, &propvar);
    if ( PropertyValue < 0 )
      goto LABEL_32;
    if ( PropVariantGetElementCount(&propvar) != 1 || PropVariantToFileTime(&propvar, 1, &pftOut) < 0 )
      goto LABEL_16;
    v9 = *((_QWORD *)this + 11);
    memset(&v22, 0, sizeof(v22));
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v22);
    PropertyValue = CApplyDateChange_CreateInstance(&v22, pftOut, a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_16:
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v17);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(
                          v10,
                          (__int64 (__fastcall ***)(_QWORD, GUID *, void **))v17,
                          a2,
                          a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    p_propvar = &propvar;
    goto LABEL_31;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
  if ( !v12 && *((_DWORD *)this + 34) > 1u )
  {
    if ( *((_QWORD *)this + 11) )
    {
      memset(&propvar, 0, sizeof(propvar));
      memset(&pvar, 0, sizeof(pvar));
      PropertyValue = CCalendarControl::_GetPropVariantRange(this, &propvar, &pvar, (int *)&v17);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 11) + 24LL))(
                          *((_QWORD *)this + 11),
                          &v22);
        if ( PropertyValue >= 0 )
        {
          PropertyValue = CCalendarControl::_FormatDisplayText(this, v13, &propvar, &pvar, (unsigned __int16 **)&pftOut);
          if ( PropertyValue >= 0 )
          {
            PropertyValue = _CreateDateTimeConditionRange(&v22, v14, &propvar, v15, &pvar, (int)v17, v18);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = CFilterCondition::s_CreateInstance(
                                *(_QWORD *)&pftOut,
                                0LL,
                                (__int64)&v22,
                                4,
                                *(__int64 *)v18,
                                a2,
                                a3);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
            }
            CoTaskMemFree(*(LPVOID *)&pftOut);
          }
        }
        PropVariantClear(&propvar);
        p_propvar = &pvar;
LABEL_31:
        PropVariantClear(p_propvar);
      }
    }
  }
LABEL_32:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_CalendarControl_GetValue_Stop);
  return (unsigned int)PropertyValue;
}
