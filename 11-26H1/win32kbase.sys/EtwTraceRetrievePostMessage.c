/*
 * XREFs of EtwTraceRetrievePostMessage
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cppppqqq_EtwWriteTransfer
 */

int __fastcall EtwTraceRetrievePostMessage(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  char v3; // r12
  char v4; // bl
  char v5; // di
  int v6; // r15d
  char v7; // si
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // r9
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) == 0 )
  {
    return (int)v2;
  }
  v5 = 18;
  v6 = *(_DWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 24) == 274 )
  {
    v7 = 112;
    if ( *(_QWORD *)(a1 + 32) == 61808LL )
    {
      v8 = *(_QWORD *)(a1 + 40);
      goto LABEL_8;
    }
    v5 = 0;
    LOBYTE(v8) = 0;
  }
  else
  {
    v5 = 0;
    LOBYTE(v8) = 0;
  }
  v7 = 0;
LABEL_8:
  v9 = *(_QWORD *)(a1 + 16);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread && (v11 = *CurrentThreadWin32Thread) != 0 )
  {
    v13 = *(_BYTE *)(v11 + 1480);
  }
  else
  {
    v13 = -1;
  }
  LODWORD(v2) = McTemplateK0cppppqqq_EtwWriteTransfer(v11, &RetrievePostMessage, v12, v13, v4, v9, v7, v8, v5, v6, v3);
  return (int)v2;
}
