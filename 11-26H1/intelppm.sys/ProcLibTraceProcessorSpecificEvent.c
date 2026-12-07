/*
 * XREFs of ProcLibTraceProcessorSpecificEvent
 * Callers:
 *     AcpiCStateNotifyWorker
 *     AcpiPStateNotifyWorker
 *     AcpiTStateNotifyWorker
 *     CpcHighestNotifyWorker
 *     PccInitiateExecuteCallback
 *     ProcLibDeviceStart
 *     ProcLibTracePccCapChange
 * Callees:
 *     __security_check_cookie
 */

char __fastcall ProcLibTraceProcessorSpecificEvent(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const EVENT_DESCRIPTOR *a3,
        int a4,
        __int64 a5)
{
  int *v5; // rax
  ULONG v6; // edi
  int v11; // [rsp+30h] [rbp-30h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+34h] [rbp-2Ch] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  int v15; // [rsp+50h] [rbp-10h]
  int v16; // [rsp+54h] [rbp-Ch]

  LODWORD(v5) = *(_DWORD *)(a1 + 80);
  v6 = 1;
  v11 = 0;
  ProcNumber = 0;
  if ( (_DWORD)v5 == 1 )
  {
    v11 = *(_DWORD *)(a1 + 72);
    *(_QWORD *)&UserData.Size = 4LL;
  }
  else
  {
    if ( (_DWORD)v5 == 2 )
    {
      return (char)v5;
    }
    LODWORD(v5) = KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), &ProcNumber);
    if ( (int)v5 < 0 )
    {
      return (char)v5;
    }
    a3 = a2;
    LOWORD(v11) = ProcNumber.Group;
    BYTE2(v11) = ProcNumber.Number;
    *(_QWORD *)&UserData.Size = 3LL;
  }
  v5 = &v11;
  UserData.Ptr = (unsigned __int64)&v11;
  if ( a3 )
  {
    LOBYTE(v5) = EtwEventEnabled(ProcLibEtwHandle, a3);
    if ( (_BYTE)v5 )
    {
      if ( a5 && a4 )
      {
        v14 = a5;
        v6 = 2;
        v15 = a4;
        v16 = 0;
      }
      LOBYTE(v5) = EtwWrite(ProcLibEtwHandle, a3, 0LL, v6, &UserData);
    }
  }
  return (char)v5;
}
