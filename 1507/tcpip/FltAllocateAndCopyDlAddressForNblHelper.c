/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1C018F070
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0073F80 (FlpSendPacketsHelper.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 */

int __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, __int64 a2, unsigned __int8 a3, const void *a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _UNKNOWN **v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v4 = &retaddr;
  if ( a3 <= 0x20u )
  {
    v4 = (_UNKNOWN **)FsbAllocate(a2);
    v10 = v4;
    if ( v4 )
    {
      v4[1] = 0LL;
      v4[3] = v4 + 4;
      *((_DWORD *)v4 + 4) = 65537;
      *(_DWORD *)v4 = 2097536;
      memmove(v4 + 4, a4, a3);
      v4 = *(_UNKNOWN ***)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v10;
      v10[1] = v4;
    }
    else if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v4) = Template_z(v8, &TCPIP_MEMORY_FAILURES, v9, L"DL address allocation helper (FLNG)");
    }
  }
  return (int)v4;
}
