/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051E83C
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18051E1E4 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18051E5C4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHMapUrlToZoneEx @ 0x1804FC73C (SHMapUrlToZoneEx.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18051CE78 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x18051DA80 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(__int64 ***this, const struct XMLPROP_ITEM *a2)
{
  __int64 **v2; // r15
  int v3; // r12d
  __int64 **v6; // rdi
  const struct reg_FeatureDescriptor *v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  XmlToPropsEngine *v11; // rcx
  __int64 v12; // rsi
  int v13; // eax
  PROPVARIANT *p_pvar; // rsi
  struct tagPROPVARIANT v16; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF

  v2 = *this;
  v3 = 0;
  while ( !v2[7] )
    v2 = (__int64 **)*v2;
  if ( v2[5] && (unsigned int)(*((_DWORD *)a2 + 2) - 3) <= 1 || v2[4] && (unsigned int)(*((_DWORD *)a2 + 2) - 1) <= 1 )
  {
    v6 = this[1];
    v16.vt = 31;
    v3 = ((__int64 (__fastcall *)(__int64 **, ULONG *, _QWORD))(*v6)[16])(v6, &v16.ulVal, 0LL);
    if ( v3 >= 0 )
    {
      LOBYTE(v8) = EvaluateCurrentState(v7);
      if ( v8 )
      {
        if ( *((_BYTE *)this + 16) )
        {
          if ( v16.hVal.QuadPart )
          {
            if ( *v16.bstrVal == 64 )
            {
              LODWORD(v18) = -1;
              if ( (int)SHMapUrlToZoneEx((WCHAR *)(v16.hVal.QuadPart + 2), v9, v10, &v18) >= 0 && (unsigned int)v18 > 2 )
                *v16.bstrVal = 0;
            }
          }
        }
      }
      v11 = (XmlToPropsEngine *)*((unsigned int *)a2 + 2);
      if ( (unsigned int)((_DWORD)v11 - 1) <= 1 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[4])(
               v2[4],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v18) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v18 + 32LL))(
                  v18,
                  *((_QWORD *)a2 + 4),
                  &v16);
          goto LABEL_27;
        }
        v3 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
               v11,
               *((const struct _tagpropertykey **)a2 + 4),
               &v16,
               &pvar);
        if ( v3 >= 0 )
        {
          p_pvar = &pvar;
          if ( v3 )
            p_pvar = &v16;
          v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(*v2[4] + 48))(
                 v2[4],
                 *((_QWORD *)a2 + 4),
                 p_pvar);
          PropVariantClear(&pvar);
        }
      }
      else if ( (unsigned int)((_DWORD)v11 - 3) <= 1 )
      {
        v12 = *((_QWORD *)a2 + 4);
        if ( !v12 )
          v12 = *((_QWORD *)a2 + 2);
        if ( *((_DWORD *)a2 + 6) == 1
          && (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v2[5])(
               v2[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v18) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v18 + 48LL))(
                  v18,
                  v12,
                  &v16);
LABEL_27:
          v3 = v13;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          return (unsigned int)v3;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, __int64, struct tagPROPVARIANT *))(*v2[5] + 32))(
                               v2[5],
                               v12,
                               &v16);
      }
    }
  }
  return (unsigned int)v3;
}
