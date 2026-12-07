/*
 * XREFs of RtlpWow64ChangeThreadStateSuspend
 * Callers:
 *     RtlWow64ChangeThreadState
 * Callees:
 *     NtChangeThreadState
 *     NtClose
 *     RtlpWow64IsNinjaSuspendRequiredForThread
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64OpenThreadProcess
 *     ZwResumeThread
 */

__int64 __fastcall RtlpWow64ChangeThreadStateSuspend(
        HANDLE ThreadStateChangeHandle,
        HANDLE SourceHandle,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  int v5; // r14d
  int IsNinjaSuspendRequiredForThread; // edi
  NTSTATUS v10; // ebx
  SIZE_T ExtendedInformationLengtha; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-18h] BYREF

  v5 = ExtendedInformationLength;
  Handle = 0LL;
  v13 = 0;
  *(_OWORD *)v15 = 0LL;
  IsNinjaSuspendRequiredForThread = RtlpWow64OpenThreadProcess(
                                      SourceHandle,
                                      (__int64)SourceHandle,
                                      (__int64)ExtendedInformation,
                                      &Handle,
                                      (_CLIENT_ID *)v15);
  if ( IsNinjaSuspendRequiredForThread >= 0 )
  {
    IsNinjaSuspendRequiredForThread = RtlpWow64IsNinjaSuspendRequiredForThread(Handle, (void **)v15, &v13);
    if ( IsNinjaSuspendRequiredForThread >= 0 )
    {
      if ( v13 )
      {
        if ( v5 )
        {
          IsNinjaSuspendRequiredForThread = -1073741820;
        }
        else if ( ExtendedInformation || Reserved )
        {
          IsNinjaSuspendRequiredForThread = -1073741811;
        }
        else
        {
          IsNinjaSuspendRequiredForThread = RtlpWow64NinjaSuspendThread(Handle, SourceHandle, (void **)v15, 0LL);
          if ( IsNinjaSuspendRequiredForThread >= 0 )
          {
            LODWORD(ExtendedInformationLengtha) = 0;
            v10 = NtChangeThreadState(
                    ThreadStateChangeHandle,
                    SourceHandle,
                    ThreadStateChangeSuspend,
                    0LL,
                    ExtendedInformationLengtha,
                    0);
            ZwResumeThread(SourceHandle, 0LL);
            IsNinjaSuspendRequiredForThread = 0;
            if ( v10 < 0 )
            {
              IsNinjaSuspendRequiredForThread = v10;
            }
          }
        }
      }
      else
      {
        LODWORD(ExtendedInformationLengtha) = v5;
        IsNinjaSuspendRequiredForThread = NtChangeThreadState(
                                            ThreadStateChangeHandle,
                                            SourceHandle,
                                            ThreadStateChangeSuspend,
                                            ExtendedInformation,
                                            ExtendedInformationLengtha,
                                            Reserved);
      }
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)IsNinjaSuspendRequiredForThread;
}
