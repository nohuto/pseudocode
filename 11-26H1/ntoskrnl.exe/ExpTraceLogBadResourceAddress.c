/*
 * XREFs of ExpTraceLogBadResourceAddress
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     DifExInitializeResourceLiteWrapper
 *     ExInitializeResourceLite
 *     ExInitializeResourceLite2
 *     ExpInitSystemPhase0
 *     FsRtlInitSystem
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     MiInitializeLoadedModuleList
 *     PiDeviceDependencyInit
 *     PiDmaGuardQueueInitialize
 *     PiSwInit
 *     PnpInitPhase0
 *     PoInitSystem
 *     PopDripsWatchdogInitialize
 *     PopInitializeAdpm
 *     PpInitializeBootDDB
 *     RtlpCreateHeap
 *     SepCreateTokenEx
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     WmipGetSMBiosFromLoaderBlock
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlInitUnicodeString
 *     RtlPcToFileName
 */

char __fastcall ExpTraceLogBadResourceAddress(__int64 a1, unsigned __int64 a2)
{
  signed __int64 v2; // rax
  __int64 v3; // rtt
  char v4; // r8
  char v6; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-B0h] BYREF
  char *v9; // [rsp+70h] [rbp-90h]
  __int64 v10; // [rsp+78h] [rbp-88h]
  _DWORD *v11; // [rsp+80h] [rbp-80h]
  __int64 v12; // [rsp+88h] [rbp-78h]
  wchar_t *Buffer; // [rsp+90h] [rbp-70h]
  _DWORD v14[2]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v15[16]; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+B0h] [rbp-50h]
  __int64 v17; // [rsp+B8h] [rbp-48h]
  char v18; // [rsp+C0h] [rbp-40h] BYREF

  LOBYTE(v2) = ExpResourceBadInitializationTimeStamp;
  if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - ExpResourceBadInitializationTimeStamp) >= 0x5F5E100 )
  {
    v3 = ExpResourceBadInitializationTimeStamp;
    v2 = _InterlockedCompareExchange64(
           &ExpResourceBadInitializationTimeStamp,
           *(signed __int64 *)&SharedUserData.InterruptTime.LowPart,
           ExpResourceBadInitializationTimeStamp);
    if ( v3 == v2 )
    {
      *(_QWORD *)&DestinationString.Length = 0x1000000LL;
      DestinationString.Buffer = (wchar_t *)&v18;
      if ( (int)RtlPcToFileName(a2, &DestinationString) < 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"unknown_module");
      }
      LOBYTE(v2) = 0;
      if ( (unsigned int)dword_140E09230 > 5 )
      {
        LOBYTE(v2) = tlgKeywordOn((__int64)&dword_140E09230, 0x400000000000LL);
        if ( (_BYTE)v2 )
        {
          v6 = v4;
          v9 = &v6;
          v10 = 1LL;
          v11 = v14;
          Buffer = DestinationString.Buffer;
          v14[0] = DestinationString.Length;
          v12 = 2LL;
          v14[1] = 0;
          tlgCreate1Sz_char((__int64)v15, (const CHAR *)&KeGetCurrentThread()->ApcState.Process[1].SecureState);
          *(_QWORD *)&DestinationString.Length = 0x1000000LL;
          p_DestinationString = &DestinationString;
          v17 = 8LL;
          LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E09230, word_140058852, 0LL, 0LL, 7, v8);
        }
      }
    }
  }
  return v2;
}
