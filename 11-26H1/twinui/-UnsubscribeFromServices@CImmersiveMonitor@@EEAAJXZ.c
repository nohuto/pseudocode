/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x180046880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // r14d
  int i; // esi
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  struct IObjectArray *v8; // rcx
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v11);
  if ( CallbackArray >= 0 )
  {
    v10 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v11->lpVtbl->GetCount)(v11, &v10);
    if ( CallbackArray >= 0 )
    {
      for ( i = v10; i; --i )
      {
        v12 = 0LL;
        v4 = v11;
        GetAt = v11->lpVtbl->GetAt;
        v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v12);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v4,
               (unsigned int)(i - 1),
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               v6) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(
            v12,
            (unsigned __int64)&this[8] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
        v7 = v12;
        if ( v12 )
        {
          v12 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)CallbackArray;
}
