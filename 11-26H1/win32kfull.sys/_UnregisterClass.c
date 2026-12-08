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
  __int64 v8; // rdx
  __int64 UserSessionState; // rax
  __int64 v10; // r10
  __int16 Atom; // ax
  __int16 v12; // di
  __int64 v13; // r13
  __int64 *ClassPtr; // r8
  __int64 v15; // rax
  int v16; // ecx
  _BYTE v18[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v19; // [rsp+40h] [rbp-48h]

  v5 = 0;
  v6 = PtiCurrent();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v7);
  if ( ((unsigned __int64)a1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, v8);
    if ( (int)RtlStringCchCopyW((char *)(UserSessionState + 42900), 256LL, a1) < 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    Atom = UserFindAtom(v10);
  }
  else
  {
    Atom = (__int16)a1;
  }
  v12 = Atom;
LABEL_7:
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  v13 = *((_QWORD *)v6 + 57);
  ClassPtr = InnerGetClassPtr(v12, (__int64 *)(v13 + 368), a2);
  if ( !ClassPtr )
  {
    ClassPtr = (__int64 *)(v13 + 376);
    if ( v12 )
    {
      while ( *ClassPtr )
      {
        v15 = *(_QWORD *)(*ClassPtr + 8);
        if ( *(_WORD *)v15 == v12 && (*(_BYTE *)(v15 + 6) & 4) == 0 )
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
      v16 = 1411;
LABEL_18:
      UserSetLastError(v16);
      return 0LL;
    }
    v5 = 1;
  }
  if ( *(_DWORD *)(*ClassPtr + 72) )
  {
    v16 = 1412;
    goto LABEL_18;
  }
  *a3 = *(_QWORD *)(*(_QWORD *)(*ClassPtr + 8) + 16LL);
  a3[1] = *(_QWORD *)(*(_QWORD *)(*ClassPtr + 8) + 24LL);
  a3[2] = 0LL;
  if ( v5 )
  {
    *(_DWORD *)(*((_QWORD *)v6 + 57) + 12LL) &= ~0x2000u;
  }
  DestroyClass(*((struct tagPROCESSINFO **)v6 + 57), (struct _CALLPROCDATA ***)ClassPtr);
  return 1LL;
}
