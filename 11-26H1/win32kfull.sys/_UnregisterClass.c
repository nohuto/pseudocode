/*
 * XREFs of _UnregisterClass
 * Callers:
 *     NtUserUnregisterClass
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _InnerGetClassPtr
 *     DestroyClass
 *     UserSetLastError
 */

__int64 __fastcall UnregisterClass(char *a1, __int64 a2, _QWORD *a3)
{
  int v5; // r14d
  struct tagTHREADINFO *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // edx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // r10
  __int16 Atom; // ax
  __int16 v15; // di
  __int64 v16; // r13
  __int64 *ClassPtr; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  int v20; // ecx
  _BYTE v22[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v23; // [rsp+40h] [rbp-48h]

  v5 = 0;
  v6 = PtiCurrent();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22, v7, v8, v9);
  if ( ((unsigned __int64)a1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)a1, v10, v11);
    if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42900), 256LL, a1) < 0 )
    {
      v15 = 0;
      goto LABEL_7;
    }
    Atom = UserFindAtom(v13);
  }
  else
  {
    Atom = (__int16)a1;
  }
  v15 = Atom;
LABEL_7:
  if ( v22[0] )
  {
    --*(_DWORD *)(v23 + 28);
  }
  v16 = *((_QWORD *)v6 + 57);
  ClassPtr = InnerGetClassPtr(v15, (__int64 *)(v16 + 368), a2);
  if ( !ClassPtr )
  {
    ClassPtr = (__int64 *)(v16 + 376);
    if ( v15 )
    {
      while ( *ClassPtr )
      {
        v19 = *(_QWORD *)(*ClassPtr + 8);
        if ( *(_WORD *)v19 == v15 && (*(_BYTE *)(v19 + 6) & 4) == 0 )
        {
          goto LABEL_16;
        }
        ClassPtr = (__int64 *)*ClassPtr;
      }
    }
    ClassPtr = 0LL;
LABEL_16:
    if ( !ClassPtr )
    {
      v20 = 1411;
LABEL_18:
      UserSetLastError(v20);
      return 0LL;
    }
    v5 = 1;
  }
  if ( *(_DWORD *)(*ClassPtr + 72) )
  {
    v20 = 1412;
    goto LABEL_18;
  }
  *a3 = *(_QWORD *)(*(_QWORD *)(*ClassPtr + 8) + 16LL);
  a3[1] = *(_QWORD *)(*(_QWORD *)(*ClassPtr + 8) + 24LL);
  a3[2] = 0LL;
  if ( v5 )
  {
    *(_DWORD *)(*((_QWORD *)v6 + 57) + 12LL) &= ~0x2000u;
  }
  DestroyClass(*((struct tagPROCESSINFO **)v6 + 57), (struct _CALLPROCDATA ***)ClassPtr, (__int64)ClassPtr, v18);
  return 1LL;
}
