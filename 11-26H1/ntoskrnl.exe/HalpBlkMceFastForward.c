/*
 * XREFs of HalpBlkMceFastForward
 * Callers:
 *     HalpBlkMachineCheckAbort
 *     HalpBlkNmiInterrupt
 * Callees:
 *     HalpBlkFatalErrorHalt
 */

char __fastcall HalpBlkMceFastForward(unsigned __int64 a1, char a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rax
  char v6; // bl
  char v7; // dl
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rsi
  int v11; // r14d
  _EXCEPTION_REGISTRATION_RECORD *v12; // rax
  __int64 v13; // rcx

  v3 = *(_QWORD *)(a1 + 384);
  v5 = *(unsigned __int64 *)((char *)&KeGetPcr()->NtTib.ExceptionList[4].Next[3].Next + 4);
  if ( v3 > v5 || v3 < v5 - 0x2000 )
  {
    v6 = 0;
    v7 = 2;
  }
  else
  {
    v6 = 1;
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[151].Handler, 1u);
    v7 = 3;
  }
  v8 = *(unsigned __int64 *)((char *)&KeGetPcr()->NtTib.ExceptionList[4].Next[2].Handler + 4);
  if ( v3 <= v8 && v3 >= v8 - 0x2000 )
  {
    v6 = v7;
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[151].Handler + 1, 1u);
  }
  v9 = *(_QWORD *)(a1 + 360);
  if ( v9 >= (unsigned __int64)&HalpBlkMceExitMceTailMceBegin && v9 < (unsigned __int64)&HalpBlkMceExitMceTailMceEnd )
  {
    v6 |= 4u;
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[152], 1u);
  }
  if ( v9 >= (unsigned __int64)&HalpBlkMceExitMceTailNmiBegin && v9 < (unsigned __int64)HalpBlkMceExitMceTailNmiEnd )
  {
    v6 |= 4u;
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[152], 1u);
  }
  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  if ( a2 || (v6 & 1) != 0 )
  {
    v12 = KeGetPcr()->NtTib.ExceptionList;
    _InterlockedAdd((volatile signed __int32 *)&v12[152].Handler + 1, 1u);
    if ( (v6 & 1) != 0 )
    {
      v12 = KeGetPcr()->NtTib.ExceptionList;
      _InterlockedAdd((volatile signed __int32 *)&v12[153].Handler + 1, 1u);
    }
    v11 = 1;
    if ( a2 )
    {
      if ( (v6 & 1) != 0 )
      {
        HalpBlkFatalErrorHalt(2u, a1);
      }
      goto LABEL_20;
    }
  }
  else
  {
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[153], 1u);
    v11 = 0;
  }
  LOBYTE(v12) = v6 & 6;
  if ( (v6 & 6) == 2 )
  {
    HalpBlkFatalErrorHalt(0x12u, a1);
  }
  v13 = 2344LL;
  if ( !v11 )
  {
LABEL_20:
    v13 = 2264LL;
  }
  if ( (v6 & 4) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[154], 1u);
    *(_EXCEPTION_REGISTRATION_RECORD *)(a1 + 360) = *(_EXCEPTION_REGISTRATION_RECORD *)((char *)ExceptionList + v13);
    *(_EXCEPTION_REGISTRATION_RECORD *)(a1 + 376) = *(_EXCEPTION_REGISTRATION_RECORD *)((char *)ExceptionList + v13 + 16);
    *(_QWORD *)(a1 + 392) = *(_EXCEPTION_REGISTRATION_RECORD **)((char *)&ExceptionList[2].Next + v13);
    *(_QWORD *)(a1 + 48) = *(_EXCEPTION_DISPOSITION (__fastcall **)(_EXCEPTION_RECORD *, void *, _CONTEXT *, void *))((char *)&ExceptionList[2].Handler + v13);
    *(_QWORD *)(a1 + 56) = *(_EXCEPTION_REGISTRATION_RECORD **)((char *)&ExceptionList[3].Next + v13);
    *(_QWORD *)(a1 + 64) = *(_EXCEPTION_DISPOSITION (__fastcall **)(_EXCEPTION_RECORD *, void *, _CONTEXT *, void *))((char *)&ExceptionList[3].Handler + v13);
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[152].Handler, 1u);
    LOBYTE(v12) = 0;
    *(_WORD *)((char *)&ExceptionList->Handler + v13) = 0;
  }
  if ( !a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)&KeGetPcr()->NtTib.ExceptionList[152].Next + 1, 1u);
    *(_EXCEPTION_REGISTRATION_RECORD *)((char *)ExceptionList + v13) = *(_EXCEPTION_REGISTRATION_RECORD *)(a1 + 360);
    *(_EXCEPTION_REGISTRATION_RECORD *)((char *)ExceptionList + v13 + 16) = *(_EXCEPTION_REGISTRATION_RECORD *)(a1 + 376);
    *(_EXCEPTION_REGISTRATION_RECORD **)((char *)&ExceptionList[2].Next + v13) = *(_EXCEPTION_REGISTRATION_RECORD **)(a1 + 392);
    *(_EXCEPTION_DISPOSITION (__fastcall **)(_EXCEPTION_RECORD *, void *, _CONTEXT *, void *))((char *)&ExceptionList[2].Handler
                                                                                             + v13) = *(_EXCEPTION_DISPOSITION (__fastcall **)(_EXCEPTION_RECORD *, void *, _CONTEXT *, void *))(a1 + 48);
    *(_EXCEPTION_REGISTRATION_RECORD **)((char *)&ExceptionList[3].Next + v13) = *(_EXCEPTION_REGISTRATION_RECORD **)(a1 + 56);
    v12 = *(_EXCEPTION_REGISTRATION_RECORD **)(a1 + 64);
    *(_EXCEPTION_DISPOSITION (__fastcall **)(_EXCEPTION_RECORD *, void *, _CONTEXT *, void *))((char *)&ExceptionList[3].Handler
                                                                                             + v13) = (_EXCEPTION_DISPOSITION (__fastcall *)(_EXCEPTION_RECORD *, void *, _CONTEXT *, void *))v12;
  }
  return (char)v12;
}
