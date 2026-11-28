/*
 * XREFs of ??$ExecuteReader@V_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@Z @ 0x180064AD0
 * Callers:
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x180065A80 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180064DC0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_>(
        PSRWLOCK *this,
        __int64 a2)
{
  bool (__fastcall *Ptr)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rbx
  bool IsResourceReady; // al
  bool (__fastcall *v6)(CFolderTypeDescription::CFolderTypeInfoResourceGuard *__hidden); // rbx
  bool v7; // al
  int v8; // ebx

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
        !v7 ? (v8 = -2147024875) : (v8 = 0, ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL)),
        ReleaseSRWLockShared(this[1]),
        v8 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v8 = ((__int64 (__fastcall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v8 >= 0) )
    {
      v8 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return (unsigned int)v8;
}
