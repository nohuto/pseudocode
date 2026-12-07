/*
 * XREFs of EtwTraceBeginDelegatedInputWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpttttttpppqqq_EtwWriteTransfer
 */

int __fastcall EtwTraceBeginDelegatedInputWorker(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  char v3; // r14
  char v4; // bp
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // esi
  char CallbackCount; // al
  int v10; // [rsp+28h] [rbp-70h]
  int v11; // [rsp+30h] [rbp-68h]
  int v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+70h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 48);
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(_DWORD *)(a1 + 100);
    CallbackCount = GetCallbackCount(a1, a2);
    LODWORD(v2) = McTemplateK0cpttttttpppqqq_EtwWriteTransfer(
                    (unsigned int)-__CFSHR__(v7, 7),
                    &BeginDelegatedInputWorker,
                    (unsigned int)-__CFSHR__(v7, 8),
                    CallbackCount,
                    v4,
                    v10,
                    v11,
                    -__CFSHR__(v7, 6),
                    -__CFSHR__(v7, 7),
                    -__CFSHR__(v7, 5),
                    -__CFSHR__(v7, 8),
                    v6,
                    v12,
                    v13,
                    v14,
                    v5,
                    v3);
  }
  return (int)v2;
}
