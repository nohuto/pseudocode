/*
 * XREFs of ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x1800F1370
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F12DC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Refresh@CRecycleBinManager@@UEAAJXZ @ 0x1800351E0 (-Refresh@CRecycleBinManager@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBitBucket::_InitRecycleBin(void **this)
{
  HRESULT Instance; // edi
  CRecycleBinManager **v2; // rbx
  CRecycleBinManager *v3; // rbx
  __int64 (__fastcall *v4)(CRecycleBinManager *); // rsi

  Instance = 0;
  v2 = (CRecycleBinManager **)(this + 18);
  if ( !this[18] )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RecycleBinManager,
                 0LL,
                 &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                 this + 18);
    if ( Instance >= 0 )
    {
      v3 = *v2;
      v4 = *(__int64 (__fastcall **)(CRecycleBinManager *))(*(_QWORD *)v3 + 168LL);
      if ( v4 == CRecycleBinManager::Refresh )
        CRecycleBinManager::Refresh(v3);
      else
        v4(v3);
    }
  }
  return (unsigned int)Instance;
}
