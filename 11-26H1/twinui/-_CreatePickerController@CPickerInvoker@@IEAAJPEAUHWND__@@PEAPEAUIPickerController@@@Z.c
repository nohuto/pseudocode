/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802C3B60
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1802C3AC8 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800BD6AC (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802C37D8 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1802C3C94 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v9; // rcx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v12, (RTL_SRWLOCK *)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    AgileReference = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    v7 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v7 = &CLSID_PickerControllerLocalServer;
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
      Instance = FindAndCreatePickerController(a2, (LPVOID *)&pUnk);
    }
    AgileReference = Instance;
    if ( Instance >= 0 )
    {
      v9 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         pUnk,
                         (IAgileReference **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  if ( AgileReference >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a3);
  return (unsigned int)AgileReference;
}
