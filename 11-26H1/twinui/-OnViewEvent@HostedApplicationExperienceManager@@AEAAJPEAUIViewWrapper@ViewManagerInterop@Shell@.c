/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18014CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180089720 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x18014A564 (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18014B4DC (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014BE4C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  _BYTE Parameter[32]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = v6(
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
         &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f,
         &v14);
  if ( v7 >= 0 )
  {
    if ( dword_1804E0D98 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804E0D98);
      if ( dword_1804E0D98 == -1 )
      {
        byte_1804E0D9C = CheckIsDebuggerPresent(0LL);
        Init_thread_footer(&dword_1804E0D98);
      }
    }
    CRPCTimeout::CRPCTimeout(Parameter, byte_1804E0D9C != 0 ? 1800000 : 1000);
    v13 = 0;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v13);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 809LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      goto LABEL_17;
    }
    if ( v13 )
    {
      if ( v13 == 4 )
      {
        v8 = HostedApplicationExperienceManager::HandleViewDestroyed(
               this,
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
        v7 = v8;
        if ( v8 == -2147023728 )
        {
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          v7 = -2147023728;
          goto LABEL_17;
        }
        if ( v8 < 0 )
        {
          v9 = 822LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v8 = HostedApplicationExperienceManager::HandleViewCreated(this, (RTL_SRWLOCK *)a2, a3);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 814LL;
        goto LABEL_7;
      }
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    v7 = 0;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v7;
}
