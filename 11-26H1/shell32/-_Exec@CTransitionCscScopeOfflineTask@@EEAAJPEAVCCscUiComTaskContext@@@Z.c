/*
 * XREFs of ?_Exec@CTransitionCscScopeOfflineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z @ 0x180481860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803006B0 (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransitionCscScopeOfflineTask::_Exec(
        CTransitionCscScopeOfflineTask *this,
        struct CCscUiComTaskContext *a2)
{
  char *v2; // rsi
  int CscCacheObject; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  int v11; // [rsp+4Ch] [rbp-14h] BYREF

  v2 = (char *)this + 32;
  v9 = 0LL;
  *((_DWORD *)this + 8) = 0;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(a2, (const struct _GUID *)a2, &v9);
  if ( CscCacheObject >= 0 )
  {
    v5 = *((_QWORD *)this + 2);
    v8 = 0LL;
    CscCacheObject = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 80LL))(
                       v9,
                       v5,
                       0LL,
                       &v8);
    if ( CscCacheObject >= 0 )
    {
      v7 = 0LL;
      CscCacheObject = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
                         v8,
                         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v7);
      if ( CscCacheObject >= 0 )
      {
        v10 = 0;
        v11 = 0;
        CscCacheObject = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v7 + 24LL))(v7, &v10, &v11);
        if ( CscCacheObject >= 0 )
        {
          if ( v10 == 1 )
            CscCacheObject = 0;
          else
            CscCacheObject = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, char *))(*(_QWORD *)v7 + 48LL))(
                               v7,
                               *((_QWORD *)this + 3),
                               1LL,
                               *((unsigned int *)this + 9),
                               v2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)CscCacheObject;
}
