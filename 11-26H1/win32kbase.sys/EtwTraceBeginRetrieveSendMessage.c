/*
 * XREFs of EtwTraceBeginRetrieveSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginRetrieveSendMessage(__int64 a1, __int64 a2)
{
  char v2; // di
  int v3; // r15d
  char v4; // si
  __int64 v5; // rbx
  char v6; // bp
  __int64 v7; // r14
  __int64 *v8; // rax
  char CallbackCount; // al
  __int64 v10; // rcx
  __int64 v11; // r8

  v2 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) == 0 )
  {
    return;
  }
  v3 = *(_DWORD *)(a1 + 80);
  v4 = 18;
  LOBYTE(v5) = 0;
  if ( *(_DWORD *)(a1 + 104) != 274 )
  {
    v4 = 0;
    LOBYTE(v7) = 0;
    goto LABEL_7;
  }
  v6 = 112;
  if ( *(_QWORD *)(a1 + 88) != 61808LL )
  {
    v4 = 0;
    LOBYTE(v7) = 0;
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  v7 = *(_QWORD *)(a1 + 96);
LABEL_8:
  v8 = *(__int64 **)(a1 + 112);
  if ( v8 )
  {
    v5 = *v8;
  }
  CallbackCount = GetCallbackCount(a1, a2);
  McTemplateK0cppppqq_EtwWriteTransfer(v10, &BeginRetrieveSendMessage, v11, CallbackCount, v2, v5, v6, v7, v4, v3);
}
