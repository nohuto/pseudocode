/*
 * XREFs of KiSystemServiceGdiTebAccess
 * Callers:
 *     <none>
 * Callees:
 *     KiSystemServiceCopyEnd
 *     PsInvokeWin32Callout
 */

void __fastcall KiSystemServiceGdiTebAccess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r11
  __int64 v7; // rbx
  __int64 v8; // rdi

  if ( *(_DWORD *)(v6 + 5952) )
  {
    *(_QWORD *)(v5 - 80) = v4;
    *(_QWORD *)(v5 - 72) = a1;
    *(_QWORD *)(v5 - 64) = a2;
    v7 = a3;
    v8 = a4;
    PsInvokeWin32Callout(7, 0LL, 0, 0LL);
    v4 = *(_QWORD *)(v5 - 80);
    a1 = *(_QWORD *)(v5 - 72);
    a2 = *(_QWORD *)(v5 - 64);
    a3 = v7;
    a4 = v8;
  }
  if ( v4 & 0xF )
  {
    __asm { jmp     r11 }
  }
  KiSystemServiceCopyEnd(a1, a2, a3, a4);
}
