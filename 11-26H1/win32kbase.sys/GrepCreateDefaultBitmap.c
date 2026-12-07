/*
 * XREFs of ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     GreCreateBitmap
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 */

HBITMAP GrepCreateDefaultBitmap(void)
{
  HBITMAP v0; // rdi
  HBITMAP result; // rax
  __int64 v2; // rcx
  HBITMAP v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 SessionState; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  int *v9; // [rsp+50h] [rbp-18h]

  v0 = 0LL;
  result = (HBITMAP)GreCreateBitmap(1LL, 1, 1u, 1u, 0LL);
  v3 = result;
  if ( result )
  {
    v4 = *(_QWORD *)(W32GetSessionState(v2) + 88);
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v8);
    v5 = HmgShareLock(v4, (unsigned int)v3, 5, 0);
    v9 = (int *)v5;
    if ( v5 )
    {
      *(_WORD *)(v5 + 14) |= 0x10u;
      if ( v9 )
      {
        SessionState = W32GetSessionState(v6);
        HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v9);
      }
      v0 = v3;
    }
    PopThreadGuardedObject(v8);
    return v0;
  }
  return result;
}
