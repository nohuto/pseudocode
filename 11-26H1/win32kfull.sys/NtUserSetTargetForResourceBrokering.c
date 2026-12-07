/*
 * XREFs of NtUserSetTargetForResourceBrokering
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetTargetForResourceBrokering(int a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  struct tagTHREADINFO *v7; // rsi
  __int64 v8; // rbp
  int v9; // ecx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent();
  v6 = 0LL;
  v7 = v4;
  v8 = 0LL;
  if ( a1 )
  {
    goto LABEL_2;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v4 + 57) + 808LL) & 0x30) != 0x10 )
  {
LABEL_5:
    v9 = 5;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    goto LABEL_13;
  }
  v11 = PtiFromThreadId(a2);
  v8 = v11;
  if ( v11 )
  {
    if ( (struct tagTHREADINFO *)v11 == v7 )
    {
      v12 = (__int64 *)((char *)v7 + 1736);
      v10 = (__int64 *)((char *)v7 + 1736);
      goto LABEL_14;
    }
    v13 = *(_QWORD *)(v11 + 456);
    if ( (*(_BYTE *)(v13 + 808) & 0x30) != 0x10
      || !(unsigned __int8)PsIsWin32KFilterEnabledForProcess(*(_QWORD *)v13)
      && !(unsigned __int8)PsIsWin32KFilterAuditEnabledForProcess(**(_QWORD **)(v8 + 456)) )
    {
      goto LABEL_5;
    }
LABEL_13:
    v12 = (__int64 *)((char *)v7 + 1736);
    v10 = (__int64 *)((char *)v7 + 1736);
    if ( v8 )
    {
      *((_QWORD *)v7 + 170) |= 0x8000000uLL;
      *v12 = v8;
      *(_QWORD *)(v8 + 1360) &= ~0x8000000uLL;
      *(_QWORD *)(v8 + 1736) = v7;
LABEL_18:
      v6 = 1LL;
      goto LABEL_19;
    }
LABEL_14:
    v5 = *v10;
    if ( *v10 )
    {
      *(_QWORD *)(v5 + 1736) = 0LL;
      *v12 = 0LL;
    }
    *((_QWORD *)v7 + 170) &= ~0x8000000uLL;
    goto LABEL_18;
  }
LABEL_2:
  v9 = 87;
LABEL_3:
  UserSetLastError(v9);
LABEL_19:
  UserSessionSwitchLeaveCrit(v10, v5);
  return v6;
}
