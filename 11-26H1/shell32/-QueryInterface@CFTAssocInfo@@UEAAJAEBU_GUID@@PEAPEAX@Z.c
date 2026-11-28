/*
 * XREFs of ?QueryInterface@CFTAssocInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805BCBE0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

__int64 __fastcall CFTAssocInfo::QueryInterface(CFTAssocInfo *this, const struct _GUID *a2, void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9

  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v3, &GUID_8585d44c_0a6b_418e_8849_769d75f430a4) )
  {
    *v4 = v5;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 1624));
    return 0LL;
  }
  else
  {
    *v4 = 0LL;
    return 2147500034LL;
  }
}
