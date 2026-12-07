/*
 * XREFs of SmpTerminate
 * Callers:
 *     SmpCreateInitialSession
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpInitializeKnownDllsInternal
 *     SmpInitializeKnownDllsWorker
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpSbCreateSession
 *     SmpUnhandledExceptionFilter
 *     wmain
 * Callees:
 *     <none>
 */

void __fastcall SmpTerminate(PULONG_PTR Parameters, ULONG UnicodeStringParameterMask, ULONG NumberOfParameters)
{
  NTSTATUS v6; // eax
  ULONG Response; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-30h] BYREF
  BOOLEAN OldValue; // [rsp+88h] [rbp+20h] BYREF

  v8[3] = 23LL;
  v8[1] = 3592LL;
  Response = 0;
  OldValue = 0;
  v8[2] = 0LL;
  v8[0] = &SmpBlackboxBuffer;
  NtPowerInformation(UpdateBlackBoxRecorder, v8, 0x20u, 0LL, 0);
  if ( RtlAdjustPrivilege(0x13u, 1u, 1u, &OldValue) == STATUS_NO_TOKEN )
  {
    RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue);
  }
  v6 = NtRaiseHardError(
         STATUS_SYSTEM_PROCESS_TERMINATED,
         NumberOfParameters,
         UnicodeStringParameterMask,
         Parameters,
         6u,
         &Response);
  NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
  __debugbreak();
  JUMPOUT(0x140018BB5LL);
}
