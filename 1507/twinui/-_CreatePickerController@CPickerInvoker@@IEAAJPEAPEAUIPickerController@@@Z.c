/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804219F4
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180421934 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0@@Z @ 0x18040F384 (--$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180421AF8 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::_CreatePickerController(CPickerInvoker *this, struct IPickerController **a2)
{
  int Instance; // ebx
  GUID *v5; // rcx
  CAgileObjectContainer *v6; // rcx
  struct IUnknown *ppv; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, (RTL_SRWLOCK *)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    Instance = -2147023673;
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v5 = &CLSID_PickerControllerLocalServer;
    Instance = CoCreateInstance(v5, 0LL, 5u, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v6 = (CAgileObjectContainer *)*((_QWORD *)this + 6);
      if ( v6 )
      {
        *((_QWORD *)this + 6) = 0LL;
        CAgileObjectContainer::Release(v6);
      }
      Instance = CAgileObjectContainer::CreateInstance<IPickerController>(ppv, (CAgileObjectContainer **)this + 6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( Instance >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a2);
  return (unsigned int)Instance;
}
