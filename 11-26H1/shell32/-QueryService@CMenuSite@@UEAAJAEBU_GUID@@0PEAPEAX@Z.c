/*
 * XREFs of ?QueryService@CMenuSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18055E6D0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

HRESULT __fastcall CMenuSite::QueryService(CMenuSite *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const GUID *v4; // rcx
  const IID *v5; // r8
  void **v6; // r9
  const GUID *v7; // r10
  __int64 v8; // r11
  const GUID *v9; // rcx
  IUnknown *v10; // rcx
  HRESULT result; // eax

  *a4 = 0LL;
  if ( IsEqualGUID(a2, (const GUID *)&SID_SMenuBandBottom)
    || IsEqualGUID(v4, (const GUID *)&SID_SMenuBandBottomSelected)
    || IsEqualGUID(v9, (const GUID *)&SID_SMenuBandChild) )
  {
    v10 = *(IUnknown **)(v8 + 32);
    result = -2147467259;
    if ( !v10 )
      return result;
  }
  else
  {
    v10 = *(IUnknown **)(v8 + 24);
  }
  return IUnknown_QueryService(v10, v7, v5, v6);
}
