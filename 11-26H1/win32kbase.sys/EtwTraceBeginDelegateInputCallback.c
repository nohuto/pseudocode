/*
 * XREFs of EtwTraceBeginDelegateInputCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpttttttpppqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginDelegateInputCallback(__int64 a1, __int64 a2)
{
  char v2; // r15
  int v3; // r12d
  __int64 v4; // r14
  int v5; // r8d
  char v6; // si
  __int64 v7; // rbp
  __int64 v8; // rbx
  int v9; // edi
  char CallbackCount; // al
  int v11; // [rsp+28h] [rbp-80h]
  int v12; // [rsp+30h] [rbp-78h]

  v2 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 48);
    LOBYTE(v4) = 0;
    v5 = *(_DWORD *)(a2 + 8);
    if ( v5 == 582 || ((v5 - 581) & 0xFFFFFFFD) == 0 )
    {
      v6 = *(_DWORD *)(a2 + 8);
      if ( v5 == 581 || v5 == 582 || v5 == 583 )
      {
        v7 = *(_QWORD *)(a2 + 24);
        v4 = *(_QWORD *)(a2 + 16);
LABEL_5:
        v8 = *(_QWORD *)(a1 + 16);
        v9 = *(_DWORD *)(a1 + 100);
        CallbackCount = GetCallbackCount(582LL, a2);
        McTemplateK0cpttttttpppqq_EtwWriteTransfer(
          (unsigned int)-__CFSHR__(v9, 7),
          &BeginDelegateInputCallback,
          (unsigned int)-__CFSHR__(v9, 8),
          CallbackCount,
          v2,
          v11,
          v12,
          -__CFSHR__(v9, 6),
          -__CFSHR__(v9, 7),
          -__CFSHR__(v9, 5),
          -__CFSHR__(v9, 8),
          v8,
          v4,
          v7,
          v6,
          v3);
        return;
      }
    }
    else
    {
      v6 = 0;
    }
    LOBYTE(v7) = 0;
    goto LABEL_5;
  }
}
