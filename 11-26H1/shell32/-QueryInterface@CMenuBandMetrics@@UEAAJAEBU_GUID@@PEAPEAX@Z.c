/*
 * XREFs of ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180556900
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800D3CB0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

__int64 __fastcall CMenuBandMetrics::QueryInterface(CMenuBandMetrics *this, const struct _GUID *a2, void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9

  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v3, &stru_180683D28) )
  {
    *v4 = v5;
    ++*(_DWORD *)(v5 + 116);
    return 0LL;
  }
  else
  {
    *v4 = 0LL;
    return 2147500037LL;
  }
}
