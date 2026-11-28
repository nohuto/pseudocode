/*
 * XREFs of ?_Exec@CTransitionCscScopeOfflineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z @ 0x18040B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F2F4C (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTransitionCscScopeOfflineTask::_Exec(
        CTransitionCscScopeOfflineTask *this,
        struct CCscUiComTaskContext *a2)
{
  char *v2; // r15
  int CscCacheObject; // esi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[4]; // [rsp+4Ch] [rbp-14h] BYREF

  v2 = (char *)this + 32;
  *((_DWORD *)this + 8) = 0;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(a2, (const struct _GUID *)a2, &v7);
  if ( CscCacheObject >= 0 )
  {
    CscCacheObject = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
                       v7,
                       *((_QWORD *)this + 2),
                       0LL,
                       &v8);
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
                         v8,
                         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v6);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, &v9, v10);
        if ( CscCacheObject >= 0 )
        {
          if ( v9 == 1 )
            CscCacheObject = 0;
          else
            CscCacheObject = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, char *))(*(_QWORD *)v6 + 48LL))(
                               v6,
                               *((_QWORD *)this + 3),
                               1LL,
                               *((unsigned int *)this + 9),
                               v2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)CscCacheObject;
}
