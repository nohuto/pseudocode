/*
 * XREFs of ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 * Callers:
 *     ?DelegateImplictCaptureAndReleaseIfNeeded@CTouchProcessor@@QEAAX_K@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?DelegateCapture@CTouchProcessor@@AEAA?AUtagINPUTDEST@@_KHPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::DelegateCapturePointerImplicit(PERESOURCE *this, __int64 a2)
{
  unsigned int v4; // ebx
  char v5; // di
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // si
  int (*v12)(void); // rax
  __int64 v13; // rcx
  unsigned int (__fastcall *v14)(__int64, _DWORD *); // rax
  _DWORD v15[32]; // [rsp+40h] [rbp-128h] BYREF
  _OWORD v16[8]; // [rsp+C0h] [rbp-A8h] BYREF

  v4 = 0;
  v5 = 0;
  memset(v15, 0, sizeof(v15));
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11182);
  }
  CTouchProcessor::DelegateCapture(this, v16, a2, v6, (__int64)v15);
  if ( !LOWORD(v15[0])
    || !v15[1]
    || (v5 = 1, v10 = 0, !*(_DWORD *)CInputDest::CInputDest((CInputDest *)v16, (const struct tagINPUTDEST *)&v15[2])) )
  {
    v10 = 1;
  }
  if ( (v5 & 1) != 0 )
  {
    CInputDest::~CInputDest((CInputDest *)v16, v7, v9);
  }
  if ( v10 )
  {
    return 0LL;
  }
  v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48) + 6200LL);
  if ( v12 && v12() >= 0 )
  {
    v14 = *(unsigned int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 48) + 6208LL);
    if ( v14 )
    {
      return v14(1LL, v15);
    }
  }
  return v4;
}
