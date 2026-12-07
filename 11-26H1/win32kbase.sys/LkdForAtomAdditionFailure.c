/*
 * XREFs of ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 * Callers:
 *     UserAddAtomEx
 *     UserAddAtomToAtomTable
 *     UserAddAtomToAtomTableEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall LkdForAtomAdditionFailure(void *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 UserSessionState; // rbx
  __int64 v8; // [rsp+40h] [rbp-28h]

  v3 = a2;
  if ( a1 == *(void **)(W32GetUserSessionState(a1, a2, a3) + 42560) )
  {
    v4 = *((_QWORD *)PtiCurrent() + 64);
    *(_QWORD *)(v4 + 224) |= 0x800uLL;
    UserSessionState = W32GetUserSessionState(v4, v5, v6);
    if ( !*(_BYTE *)(UserSessionState + 43412) )
    {
      LODWORD(v8) = 0;
      DbgkWerCaptureLiveKernelDump(
        (__int64)L"win32kbase.sys",
        400LL,
        21LL,
        v3,
        0LL,
        (__int64)KeGetCurrentThread(),
        0LL,
        0LL,
        v8);
      *(_BYTE *)(UserSessionState + 43412) = 1;
    }
  }
}
