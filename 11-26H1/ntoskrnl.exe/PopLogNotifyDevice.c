/*
 * XREFs of PopLogNotifyDevice
 * Callers:
 *     PopNotifyDevice
 *     PopRequestPowerIrp
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     memset_0
 *     RtlStringCchCopyW
 */

void *__fastcall PopLogNotifyDevice(__int64 a1, __int64 a2, PIRP a3)
{
  void *result; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v8; // rax
  int v9; // r11d
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // r11d
  PIRP v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  char v15; // [rsp+40h] [rbp-C0h]
  UCHAR MajorFunction; // [rsp+41h] [rbp-BFh]
  UCHAR MinorFunction; // [rsp+42h] [rbp-BEh]
  ULONG Options; // [rsp+44h] [rbp-BCh]
  ULONG LowPart; // [rsp+48h] [rbp-B8h]
  wchar_t pszDest[112]; // [rsp+50h] [rbp-B0h] BYREF
  PIRP *v21; // [rsp+130h] [rbp+30h] BYREF
  int v22; // [rsp+138h] [rbp+38h]
  int v23; // [rsp+13Ch] [rbp+3Ch]

  result = memset_0(&v14, 0, 0xF8uLL);
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    v8 = *(_QWORD *)(a1 + 8);
    v13 = a3;
    v14 = *(_QWORD *)(v8 + 24);
    MajorFunction = CurrentStackLocation[-1].MajorFunction;
    MinorFunction = CurrentStackLocation[-1].MinorFunction;
    Options = CurrentStackLocation[-1].Parameters.Create.Options;
    LowPart = CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart;
    if ( a2 )
    {
      v10 = *(_QWORD *)(a2 + 72);
      v15 = *(_BYTE *)(a2 + 56);
      if ( v10 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( *(_WORD *)(v10 + 2 * v11) );
        v12 = v11;
        if ( (unsigned int)v11 > 0x6C )
        {
          v12 = 108;
        }
        RtlStringCchCopyW(pszDest, 0x6DuLL, (NTSTRSAFE_PCWSTR)(v10 + 2LL * (unsigned int)(v11 - v12)));
        goto LABEL_5;
      }
    }
    else
    {
      v15 = 0;
    }
    pszDest[0] = 0;
    v9 = 0;
LABEL_5:
    v23 = 0;
    v21 = &v13;
    v22 = 2 * v9 + 40;
    EtwTraceKernelEvent((__int64)&v21, 1u, 0x80008000, 4646, 0x501802u);
  }
  return result;
}
