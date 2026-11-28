/*
 * XREFs of ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802A6710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180101AC4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180211304 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180295E64 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029E8A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1802A0170 (BindCtx_CreateWithObjectParam_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTargetFileRequest::v_OnCompleted(CTargetFileRequest *this)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // rcx
  _BYTE v6[80]; // [rsp+20h] [rbp-50h] BYREF
  CDummyUnknown *v7; // [rsp+90h] [rbp+20h] BYREF
  __int64 v8; // [rsp+98h] [rbp+28h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (_QWORD *)this + 6,
         &v9);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 50) )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_QWORD *)this + 50), *((_QWORD *)this + 49), &v7) >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
        BindCtx_CreateWithObjectParam_0(v4, v7, &v8);
        v2 = v8;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    }
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 56),
    (wil::ActivityThreadWatcher *)v6);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)this + 7,
    v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v3;
}
