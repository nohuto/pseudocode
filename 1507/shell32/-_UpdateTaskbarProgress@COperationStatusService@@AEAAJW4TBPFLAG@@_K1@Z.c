/*
 * XREFs of ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x180344258
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180337270 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall COperationStatusService::_UpdateTaskbarProgress(
        LPVOID *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 **v4; // r14
  HRESULT result; // eax
  __int64 *v10; // rsi
  __int64 v11; // rbx
  HWND HWND; // rdi
  __int64 *v13; // rsi
  __int64 v14; // rbx
  HWND v15; // rdi

  v4 = (__int64 **)(this + 28);
  if ( this[28]
    || (result = CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, this + 28),
        result >= 0) )
  {
    v10 = *v4;
    v11 = **v4;
    HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
    result = (*(__int64 (__fastcall **)(__int64 *, HWND, _QWORD))(v11 + 80))(v10, HWND, a2);
    if ( result >= 0 && (a2 & 0xE) != 0 )
    {
      v13 = *v4;
      v14 = **v4;
      v15 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
      return (*(__int64 (__fastcall **)(__int64 *, HWND, __int64, __int64))(v14 + 72))(v13, v15, a3, a4);
    }
  }
  return result;
}
