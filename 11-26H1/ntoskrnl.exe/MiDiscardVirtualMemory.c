/*
 * XREFs of MiDiscardVirtualMemory
 * Callers:
 *     MiProcessVaRangesInfoClass
 * Callees:
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiDiscardVirtualMemory(unsigned __int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _KPROCESS *Process; // rcx
  _KPROCESS *v8; // rsi
  ULONG_PTR *v9; // rax
  char v10; // bl
  __int64 v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v14; // [rsp+30h] [rbp-99h]
  _DWORD v15[2]; // [rsp+40h] [rbp-89h] BYREF
  char v16; // [rsp+49h] [rbp-80h]
  struct _LIST_ENTRY **p_Blink; // [rsp+60h] [rbp-69h]
  unsigned __int64 v18; // [rsp+68h] [rbp-61h]
  __int64 v19; // [rsp+70h] [rbp-59h]
  __int64 (__fastcall *v20)(__int64, unsigned __int64, __int64, __int64); // [rsp+E8h] [rbp+1Fh]
  __int64 (__fastcall *v21)(__int64, __int64); // [rsp+F0h] [rbp+27h]
  __int128 *v22; // [rsp+F8h] [rbp+2Fh]

  memset_0(v15, 0, 0xC0uLL);
  v14 = 0LL;
  v13 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v20 = MiDiscardPte;
  v21 = MiDiscardVirtualMemoryTail;
  v22 = &v13;
  v8 = (_KPROCESS *)((char *)Process + 1024);
  v15[0] = 23;
  v18 = a1;
  v19 = a2;
  p_Blink = &Process[2].ReadyListHead.Blink;
  if ( (Process[2].ContextSwitches & 0xF) == 1 )
  {
    v9 = &MiSystemPartition;
  }
  else
  {
    v9 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  }
  if ( *((_DWORD *)v9 + 4539) )
  {
    HIDWORD(v14) |= 1u;
  }
  v16 = MiLockWorkingSetShared(v8);
  v10 = v16;
  MiWalkPageTables((__int64)v15);
  LOBYTE(v11) = v10;
  MiUnlockWorkingSetShared((__int64)v8, v11);
  *a4 = ((__int64)(*((_QWORD *)&v13 + 1) - ((a1 >> 9) & 0x7FFFFFFFF8LL) + 0x98000000000LL) >> 3) + 1;
  return (unsigned int)v14;
}
