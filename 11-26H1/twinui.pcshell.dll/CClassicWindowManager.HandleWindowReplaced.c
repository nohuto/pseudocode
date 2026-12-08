/*
 * XREFs of ?HandleWindowReplaced@CClassicWindowManager@@UEAAXPEAUHWND__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_baf5fa06f24787c535c6de70fdf76b60___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CClassicWindowManager::HandleWindowReplaced(CClassicWindowManager *this, __int64 a2, HWND a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  int v7; // r14d
  volatile signed __int32 *v8; // rcx
  IUnknown **v9; // rax
  unsigned int v10; // ebx
  __int128 v11; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 48) & -(__int64)(this != (CClassicWindowManager *)88));
  *(_QWORD *)&v11 = v6;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  DWORD2(v11) = v7;
  if ( (unsigned int)IsShellFrameWindow(a2) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v9 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 7, &v13);
    v10 = (unsigned int)IUnknown_QueryService(
                          *v9,
                          &IID_IImmersiveApplicationManager,
                          &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
                          &ppvOut) >> 31;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    if ( (unsigned __int8)v10 != 1 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 160LL))(ppvOut, a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  *(_QWORD *)&v11 = a2;
  *((_QWORD *)&v11 + 1) = a3;
  CIAMGlobals::QueueViewManagementTask__lambda_baf5fa06f24787c535c6de70fdf76b60___(v8, &v11);
  if ( v7 >= 0 )
  {
    LeaveCriticalSection(v6);
  }
}
