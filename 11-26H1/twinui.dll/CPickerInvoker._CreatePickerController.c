/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerInvoker::_CreatePickerController(
        CPickerInvoker *this,
        HWND a2,
        struct IPickerController **a3)
{
  HRESULT AgileReference; // ebx
  GUID *v7; // rdx
  int Instance; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v13, (RTL_SRWLOCK *)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    AgileReference = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    v7 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
    {
      v7 = &CLSID_PickerControllerLocalServer;
    }
    if ( !memcmp_0(&CLSID_PickerControllerLocalServer, v7, 0x10uLL) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_PickerControllerLocalServer,
                   0LL,
                   4u,
                   &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                   (LPVOID *)&pUnk);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = FindAndCreatePickerController(a2, (LPVOID *)&pUnk, v9);
    }
    AgileReference = Instance;
    if ( Instance >= 0 )
    {
      v10 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         pUnk,
                         (IAgileReference **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  if ( AgileReference >= 0 )
  {
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a3);
  }
  return (unsigned int)AgileReference;
}
