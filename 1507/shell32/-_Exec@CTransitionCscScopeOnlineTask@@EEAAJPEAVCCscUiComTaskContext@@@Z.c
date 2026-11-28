/*
 * XREFs of ?_Exec@CTransitionCscScopeOnlineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z @ 0x18040B450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F2F4C (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTransitionCscScopeOnlineTask::_Exec(
        CTransitionCscScopeOnlineTask *this,
        struct CCscUiComTaskContext *a2)
{
  int CscCacheObject; // esi
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  void *v6; // [rsp+28h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+3Ch] [rbp-14h] BYREF

  CscCacheObject = CCscComTaskContext::GetCscCacheObject(a2, (const struct _GUID *)a2, &v6);
  if ( CscCacheObject >= 0 )
  {
    CscCacheObject = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 80LL))(
                       v6,
                       *((_QWORD *)this + 2),
                       0LL,
                       &v7);
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
                         v7,
                         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v5);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v8, &v9);
        if ( CscCacheObject >= 0 )
        {
          if ( v8 == 2 || v8 == 1 && v9 == 4 )
            CscCacheObject = 0;
          else
            CscCacheObject = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v5 + 40LL))(
                               v5,
                               *((_QWORD *)this + 3),
                               1LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)CscCacheObject;
}
