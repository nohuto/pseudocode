/*
 * XREFs of NtUserShellHandwritingDelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingDelegateInput(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // r8

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( !a1 )
  {
    goto LABEL_2;
  }
  v11 = PtiFromThreadId(a1);
  if ( !v11 )
  {
    goto LABEL_2;
  }
  v12 = PtiCurrent();
  if ( !v12 || v12 == (struct tagTHREADINFO *)v11 )
  {
    goto LABEL_2;
  }
  if ( *((_QWORD *)v12 + 190) == v11 && *(_QWORD *)(v11 + 1504) == a2 && *(_QWORD *)(v11 + 1496) == a3 )
  {
    v7 = 1242;
    goto LABEL_3;
  }
  if ( *((_QWORD *)v12 + 57) == *(_QWORD *)(v11 + 456)
    && !tagQ::AreMultipleThreadsAttached(*(tagQ **)(v11 + 464))
    && *(_QWORD *)(v13 + 488) == *(_QWORD *)(v11 + 488) )
  {
    if ( !*(_QWORD *)(v13 + 1504) && (*(_DWORD *)(v11 + 1360) & 0x2000LL) == 0 )
    {
      *(_QWORD *)(v13 + 1520) = v11;
      *(_DWORD *)(v13 + 1512) = 4096;
      *(_QWORD *)(v11 + 1360) |= 0x2000000000uLL;
      _InterlockedOr((volatile signed __int32 *)(v11 + 520), 0x40u);
      *(_QWORD *)(v11 + 1504) = a2;
      v6 = 1LL;
      *(_QWORD *)(v11 + 1496) = a3;
      goto LABEL_4;
    }
    v7 = 5;
  }
  else
  {
LABEL_2:
    v7 = 87;
  }
LABEL_3:
  UserSetLastError(v7);
LABEL_4:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
