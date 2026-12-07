/*
 * XREFs of ?v_ShutdownServices@CApplicationManager@@MEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelayIAMOperations@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_ShutdownServiceProviders@CApplicationManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationManager::v_ShutdownServices(CApplicationManager *this, struct IProfferService *a2)
{
  _QWORD *v3; // rdi
  unsigned int i; // ebx
  HWND v5; // rax
  void *v6; // rbx
  __int64 result; // rax

  v3 = &unk_180929568;
  for ( i = 0; i < 9; ++i )
  {
    if ( *v3 )
    {
      (*(void (__fastcall **)(_QWORD, struct IProfferService *))(*(_QWORD *)*v3 + 32LL))(*v3, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&unk_180929568 + 2 * i);
    }
    v3 += 2;
  }
  CApplicationManager::_ShutdownServiceProviders((CApplicationManager *)((char *)this - 88));
  v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 24LL))(*((_QWORD *)this + 83));
  RemovePropW(v5, L"AllowConsentToStealFocus");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
  v6 = (void *)*((_QWORD *)this + 89);
  if ( v6 )
  {
    CDelayIAMOperations::~CDelayIAMOperations(*((CDelayIAMOperations **)this + 89));
    operator delete(v6, (const struct std::nothrow_t *)0x40);
  }
  result = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  return result;
}
