/*
 * XREFs of ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CRecycleBinCleaner_CreateInstance
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CRecycleBinCleaner::QueryInterface(CRecycleBinCleaner *this, struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rcx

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
