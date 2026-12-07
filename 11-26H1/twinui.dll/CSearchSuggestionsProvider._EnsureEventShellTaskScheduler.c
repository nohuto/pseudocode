/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?CopyTo@?$ComPtr@UIShellTaskScheduler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID *v3; // rsi
  HRESULT v6; // edi
  LPVOID v7; // rbx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = (LPVOID *)((char *)this + 144);
  *a3 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(v3, (__int64)a2, (__int64)a3);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 1LL, 4294967294LL);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      if ( *v3 != ppv )
      {
        v10 = ppv;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
        v10 = *v3;
        *v3 = v7;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( v6 >= 0 )
  {
    return (unsigned int)Microsoft::WRL::ComPtr<IShellTaskScheduler>::CopyTo(v3, (__int64)a2, (__int64)a3);
  }
  return (unsigned int)v6;
}
