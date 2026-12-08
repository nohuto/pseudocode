/*
 * XREFs of ?ForgetApplicationsInPackage@CApplicationManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteApplicationData@CApplicationManager@@AEAAJPEBG@Z
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::ForgetApplicationsInPackage(
        CApplicationManager *this,
        const unsigned __int16 *a2)
{
  __int64 i; // rsi
  IUnknown *v5; // rbx
  __int64 v6; // r8
  const unsigned __int16 *v7; // rax
  IUnknown **v8; // rax
  unsigned int v9; // ebx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v12; // [rsp+50h] [rbp+18h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  for ( i = *((_QWORD *)this + 61); i; --i )
  {
    v12 = *(IUnknown **)(*((_QWORD *)this + 60) + 8 * i - 8);
    v5 = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    LOBYTE(v6) = 1;
    if ( ((unsigned __int8 (__fastcall *)(IUnknown *, const unsigned __int16 *, __int64))v5->lpVtbl[13].AddRef)(
           v5,
           a2,
           v6) )
    {
      CApplicationManager::_ForgetApplicationNoLock((CApplicationManager *)((char *)this - 152), v5, 2u);
      v7 = (const unsigned __int16 *)((__int64 (__fastcall *)(IUnknown *))v5->lpVtbl[1].QueryInterface)(v5);
      CApplicationManager::_DeleteApplicationData((CApplicationManager *)((char *)this - 152), v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 13, &v12);
  v9 = (unsigned int)IUnknown_QueryService(
                       *v8,
                       &GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3,
                       &GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3,
                       &ppvOut) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  if ( (unsigned __int8)v9 != 1 )
  {
    (*(void (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
