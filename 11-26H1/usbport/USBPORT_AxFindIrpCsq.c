/*
 * XREFs of USBPORT_AxFindIrpCsq @ 0x180033214
 * Callers:
 *     USBPORT_AxCsqPeekNextIrp @ 0x180032B30 (USBPORT_AxCsqPeekNextIrp.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x180032D40 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

ULONG_PTR __fastcall USBPORT_AxFindIrpCsq(__int64 a1, __int64 a2)
{
  int *v2; // rdi
  ULONG_PTR v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  ULONG_PTR *v9; // rdi
  ULONG_PTR v10; // rbx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx

  v2 = *(int **)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 809924673;
    *(_QWORD *)(v7 + v8 + 8) = a2;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  v9 = (ULONG_PTR *)(v2 + 236);
  v10 = *v9;
  while ( (ULONG_PTR *)v10 != v9 )
  {
    v5 = v10;
    USBPORT_AssertSig(v10, *(_DWORD *)(v10 + 64), 0x58726261u);
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
      v13 = *(_DWORD *)(v11 + 32);
      v14 = *(_QWORD *)(v11 + 40);
      v15 = 32LL * ((v12 - 1) & v13);
      *(_DWORD *)(v15 + v14) = 826701889;
      *(_QWORD *)(v15 + v14 + 8) = a2;
      *(_QWORD *)(v15 + v14 + 16) = v10;
      *(_QWORD *)(v15 + v14 + 24) = *(_QWORD *)(v10 + 80);
    }
    if ( *(_QWORD *)(v10 + 80) == a2 )
      break;
    v10 = *(_QWORD *)v10;
    v5 = 0LL;
  }
  return v5;
}
