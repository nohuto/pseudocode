/*
 * XREFs of ??$ExecuteReader@V_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@Z @ 0x180064D00
 * Callers:
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180065B60 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180064DC0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_>(
        PSRWLOCK *this,
        LPWSTR ***a2)
{
  bool (__fastcall *Ptr)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rbx
  bool IsResourceReady; // al
  bool (__fastcall *v6)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rbx
  bool v7; // al
  HRESULT v8; // ebx

  Ptr = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr;
  if ( Ptr == CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady )
    IsResourceReady = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  else
    IsResourceReady = Ptr((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this);
  if ( !IsResourceReady
    || ((AcquireSRWLockShared(this[1]),
         v6 = (bool (__fastcall *)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden))(*this)->Ptr,
         v6 != CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady)
      ? (v7 = v6((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this))
      : (v7 = CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)this)),
        !v7 ? (v8 = -2147024875) : (v8 = SHStrDupW((LPCWSTR)*a2 + 310, *a2[1])),
        ReleaseSRWLockShared(this[1]),
        v8 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v8 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v8 >= 0) )
    {
      v8 = SHStrDupW((LPCWSTR)*a2 + 310, *a2[1]);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v8;
}
