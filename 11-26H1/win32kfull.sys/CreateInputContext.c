/*
 * XREFs of CreateInputContext
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     NtUserCreateInputContext
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall CreateInputContext(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  char *v12; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = PtiCurrent();
  v7 = 0LL;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v4 + 130, 0, 0) & 0x2000000) != 0
    || (**(_DWORD **)(W32GetUserSessionState(v3, v2, v5, v6) + 21040) & 4) == 0
    || a1 && !*((_QWORD *)v4 + 103) )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)v4 + 61);
  if ( !v9 )
  {
    return 0LL;
  }
  LOBYTE(v8) = 17;
  v10 = (_QWORD *)HMAllocObject((__int64)v4, v9, v8, 72LL);
  v11 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v12 = (char *)v4 + 824;
  if ( a1 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)v12 + 56LL);
    if ( v14 )
    {
      v7 = *(_QWORD *)(v14 + 48);
    }
    *(_QWORD *)(v10[5] + 16LL) = v7;
    v10[7] = v14;
    v15 = *(_QWORD *)v12;
    *(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) = v10[6];
    *(_QWORD *)(v15 + 56) = v10;
  }
  else
  {
    v16[0] = (char *)v4 + 824;
    v16[1] = v10;
    HMAssignmentLock((__int64)v16, 0LL);
    *(_QWORD *)(*((_QWORD *)v4 + 64) + 256LL) = v11[6];
    *(_QWORD *)(v11[5] + 16LL) = 0LL;
    v11[7] = 0LL;
  }
  *(_QWORD *)(v11[5] + 24LL) = a1;
  return v11;
}
