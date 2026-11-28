/*
 * XREFs of ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040F360
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18040F4C0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 */

__int64 __fastcall CRecycleBinCleaner::QueryInterface(CRecycleBinCleaner *this, const struct _GUID *a2, void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx

  if ( IsEqualGUID(a2, &IID_IUnknown)
    || IsEqualGUID(v3, &IID_IEmptyVolumeCache2)
    || IsEqualGUID(v6, &IID_IEmptyVolumeCache) )
  {
    *v4 = v5;
    ++*(_DWORD *)(v5 + 8);
    return 0LL;
  }
  else
  {
    *v4 = 0LL;
    return 2147500034LL;
  }
}
