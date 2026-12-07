/*
 * XREFs of EtwTraceBeginSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginSendMessage(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rbx
  unsigned __int8 ThreadId; // al
  __int64 v7; // rcx
  char v8; // r14
  char v9; // r12
  __int64 v10; // rdx
  int v11; // r13d
  char v12; // bp
  __int64 v13; // r15
  __int64 *v14; // rax
  char CallbackCount; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // [rsp+C8h] [rbp+20h]

  if ( (W32kEtwEnabledKeyword & 0x400000000400000LL) != 0 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
      && (qword_1402ABDE0 & 0x400000000400000LL) != 0
      && (qword_1402ABDE8 & 0x400000000400000LL) == qword_1402ABDE8 )
    {
      LOBYTE(v5) = 0;
      if ( a2 )
      {
        if ( a3 && *(_DWORD *)(a3 + 36) )
        {
          LOBYTE(v4) = 3;
        }
      }
      else
      {
        v4 = a3 != 0 ? 2 : 0;
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
      {
        ThreadId = (unsigned __int8)PsGetThreadId(**(PETHREAD **)(a1 + 40));
        v7 = *(_QWORD *)(a1 + 40);
        v8 = 18;
        v9 = ThreadId;
        v18 = *(_DWORD *)(a1 + 80);
        v10 = *(_QWORD *)(v7 + 456);
        v11 = *(_DWORD *)(v10 + 56);
        if ( *(_DWORD *)(a1 + 104) == 274 )
        {
          v12 = 112;
          if ( *(_QWORD *)(a1 + 88) == 61808LL )
          {
            v13 = *(_QWORD *)(a1 + 96);
LABEL_17:
            v14 = *(__int64 **)(a1 + 112);
            if ( v14 )
            {
              v5 = *v14;
            }
            CallbackCount = GetCallbackCount(v7, v10);
            McTemplateK0cppppqqqqq_EtwWriteTransfer(
              v18,
              v16,
              v17,
              CallbackCount,
              a1,
              v5,
              v12,
              v13,
              v8,
              v18,
              v4,
              v11,
              v9);
            return;
          }
          v8 = 0;
          LOBYTE(v13) = 0;
        }
        else
        {
          v8 = 0;
          LOBYTE(v13) = 0;
        }
        v12 = 0;
        goto LABEL_17;
      }
    }
  }
}
