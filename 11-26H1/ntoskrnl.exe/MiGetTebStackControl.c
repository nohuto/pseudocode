/*
 * XREFs of MiGetTebStackControl
 * Callers:
 *     MiCheckForUserStackOverflow
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     MiModeCopyExceptionFilterEx
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall MiGetTebStackControl(__int64 a1, unsigned __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned int *Teb; // rdi
  unsigned __int64 ULong64FromUser; // r12
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned int *v11; // rdi
  _KPROCESS *Process; // rax
  __int16 v14; // cx
  int v16; // ebx
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  unsigned __int64 ULongFromUser; // [rsp+20h] [rbp-58h]

  CurrentThread = KeGetCurrentThread();
  Teb = (unsigned int *)CurrentThread->Teb;
  ULong64FromUser = RtlReadULong64FromUser((__int64)(Teb + 2));
  v7 = RtlReadULong64FromUser((__int64)(Teb + 1310));
  v8 = ((unsigned int)RtlReadULongFromUser(Teb + 1490) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
  v9 = v8 + 4096;
  if ( !v8 )
  {
    v9 = 0LL;
  }
  if ( v9 < 0x3000 )
  {
    v9 = 12288LL;
  }
  *(_DWORD *)(a1 + 24) = 8;
  if ( a2 < ULong64FromUser )
  {
    v10 = v7 & 0xFFFFFFFFFFFFF000uLL;
    if ( a2 >= v10 )
    {
      v11 = Teb + 4;
LABEL_8:
      *(_QWORD *)a1 = v9;
      *(_QWORD *)(a1 + 8) = v10;
      *(_QWORD *)(a1 + 16) = v11;
      return 0LL;
    }
  }
  Process = CurrentThread->ApcState.Process;
  if ( Process[1].ReadyTime )
  {
    v14 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v14 == 332 || v14 == 452 )
    {
      if ( ((unsigned __int8)Teb & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ULongFromUser = (unsigned int)RtlReadULongFromUser(Teb + 2049);
      v16 = RtlReadULongFromUser(Teb + 2947);
      v17 = RtlReadULongFromUser(Teb + 3038);
      if ( a2 < ULongFromUser )
      {
        v10 = v16 & 0xFFFFF000;
        if ( a2 >= v10 )
        {
          v18 = (v17 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          v9 = v18 + 4096;
          if ( !v18 )
          {
            v9 = 0LL;
          }
          if ( v9 < 0x2000 )
          {
            v9 = 0x2000LL;
          }
          v11 = Teb + 2050;
          *(_DWORD *)(a1 + 24) = 4;
          goto LABEL_8;
        }
      }
    }
  }
  return 2147483649LL;
}
