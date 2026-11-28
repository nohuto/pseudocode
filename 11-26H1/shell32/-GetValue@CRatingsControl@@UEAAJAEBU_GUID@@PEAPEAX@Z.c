/*
 * XREFs of ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443A30
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180091718 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z @ 0x180444084 (-PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180444550 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CRatingsControl::GetValue(CRatingsControl *this, const struct _GUID *a2, void **a3)
{
  const GUID *v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  HRESULT v10; // eax
  const GUID *v11; // rcx
  unsigned int v12; // ecx
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    memset(&propvar, 0, sizeof(propvar));
    v8 = PropVariantFromRatingValue((CRatingsControl *)((char *)this + 200), &propvar);
    if ( v8 < 0 )
      goto LABEL_15;
    v10 = CreatePropertyValue(&propvar, (const struct _tagpropertykey *)((char *)this + 56), a2, a3);
LABEL_9:
    v8 = v10;
    PropVariantClear(&propvar);
    goto LABEL_15;
  }
  if ( IsEqualGUID(v6, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
  {
    memset(&propvar, 0, sizeof(propvar));
    v8 = PropVariantFromRatingValue((CRatingsControl *)((char *)this + 200), &propvar);
    if ( v8 < 0 )
      goto LABEL_15;
    v10 = PSCreateSimplePropertyChange(PKA_SET, &PKEY_Rating, &propvar, a2, a3);
    goto LABEL_9;
  }
  v8 = -2147467262;
  if ( IsEqualGUID(v11, &IID_IFilterCondition) )
  {
    v12 = 5;
    do
    {
      if ( *((_DWORD *)this + 50) >= (unsigned int)dword_1806755C8[v12] )
        break;
      --v12;
    }
    while ( v12 );
    v8 = SimpleRatingToFilterCondition(v12, *((enum PROPDESC_FORMAT_FLAGS *)this + 48), (struct IFilterCondition **)a3);
  }
LABEL_15:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Properties_RatingsControl_SetValue_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&propvar);
  return (unsigned int)v8;
}
