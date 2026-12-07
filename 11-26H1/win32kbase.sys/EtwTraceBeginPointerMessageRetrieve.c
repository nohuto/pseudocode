/*
 * XREFs of EtwTraceBeginPointerMessageRetrieve
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceBeginPointerMessageRetrieve(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // eax
  const EVENT_DESCRIPTOR *v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+28h] [rbp-10h]

  result = a3 - 577;
  if ( (_DWORD)a3 == 577 || (_DWORD)a3 == 581 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x80000) != 0 )
    {
      v4 = a2;
      v5 = (const EVENT_DESCRIPTOR *)&BeginPointerUpdateMessageRetrieve;
LABEL_5:
      v7 = a3;
      v6 = v4;
      return McTemplateK0pqq_EtwWriteTransfer(a1, v5, a3, a1, v6, v7);
    }
  }
  else if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
  {
    v4 = a2;
    v5 = (const EVENT_DESCRIPTOR *)&BeginPointerMessageRetrieve;
    goto LABEL_5;
  }
  return result;
}
