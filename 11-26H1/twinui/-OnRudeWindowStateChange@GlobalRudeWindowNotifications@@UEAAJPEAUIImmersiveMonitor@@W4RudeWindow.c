/*
 * XREFs of ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18002BE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int CallbackArray; // eax
  unsigned int v9; // edi
  struct IObjectArray *v10; // rsi
  unsigned int v11; // r12d
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  int v14; // esi
  struct IObjectArray *v15; // rcx
  struct IObjectArray *v17; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+20h] [rbp-30h]
  struct IObjectArray *v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+40h] [rbp-10h]
  __int64 v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IObjectArray *v25; // [rsp+80h] [rbp+30h] BYREF

  v25 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 48), &v25);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)(unsigned int)CallbackArray,
      v18);
    v17 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
    }
    return v9;
  }
  else
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v10 = v25;
    v20 = v25;
    if ( v25 )
      ((void (__fastcall *)(struct IObjectArray *))v25->lpVtbl->AddRef)(v25);
    v21 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v22 = a3;
    v23 = a4;
    v11 = *(_DWORD *)(a1 + 96);
    v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v12);
      v13[2] = 0LL;
      if ( v13 + 2 != &v20 )
      {
        v13[2] = v10;
        v20 = 0LL;
      }
      v13[3] = 0LL;
      if ( v13 + 3 != &v21 )
      {
        v13[3] = a2;
        v21 = 0LL;
      }
      *((_DWORD *)v13 + 8) = a3;
      v13[5] = a4;
      *v13 = &off_1803D5750;
    }
    v14 = SHTaskPoolQueueTask(0LL, 2LL, v11, 0LL, v13, 0LL);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        (const char *)(unsigned int)v14,
        v19);
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    v15 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
    }
    return (unsigned int)v14;
  }
}
