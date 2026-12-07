/*
 * XREFs of ?QueryService@CMenuSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

HRESULT __fastcall CMenuSite::QueryService(CMenuSite *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  _QWORD *v4; // rcx
  const IID *v5; // r8
  void **v6; // r9
  const GUID *v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // rcx
  IUnknown *v10; // rcx
  HRESULT result; // eax

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &SID_SMenuBandBottom)
    || IsEqualGUID(v4, &SID_SMenuBandBottomSelected)
    || IsEqualGUID(v9, &SID_SMenuBandChild) )
  {
    v10 = *(IUnknown **)(v8 + 32);
    result = -2147467259;
    if ( !v10 )
    {
      return result;
    }
  }
  else
  {
    v10 = *(IUnknown **)(v8 + 24);
  }
  return IUnknown_QueryService(v10, v7, v5, v6);
}
