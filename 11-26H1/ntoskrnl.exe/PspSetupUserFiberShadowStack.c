/*
 * XREFs of PspSetupUserFiberShadowStack
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     MmFreeVirtualMemory
 *     PspReserveAndCommitUserShadowStack
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspSetupUserFiberShadowStack(unsigned __int64 a1, ULONG_PTR a2, unsigned int a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-10h] BYREF

  v11[0] = 0LL;
  v10 = 0LL;
  v4 = PspReserveAndCommitUserShadowStack(a1, a2, a3, &v10, v11);
  if ( v4 >= 0 )
  {
    _RDI = v11[0] - 8;
    _RAX = qword_140FC2578;
    __asm { wrussq  qword ptr [rdi], rax }
    _RSI = v11[0] - 16;
    RtlWriteULong64ToUser(a4, v11[0] - 16);
    _RDI = _RDI & 0xFFFFFFFFFFFFFFFCuLL | 1;
    __asm { wrussq  qword ptr [rsi], rdi }
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11[0] = 0LL;
    MmFreeVirtualMemory(0xFFFFFFFFFFFFFFFFuLL, (unsigned __int64 *)&v10, v11, 0x8000u, 0, 0x40000000);
    RtlWriteULong64ToUser(a4, 0LL);
  }
  return (unsigned int)v4;
}
