/*
 * XREFs of ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     EtwTraceUIPIInputError
 */

char __fastcall LLHookDispatchUIPIState::OwnerCanAccessMouseTarget(
        LLHookDispatchUIPIState *this,
        struct tagTHREADINFO *a2)
{
  char *v2; // rbx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]

  v2 = (char *)this + 12;
  if ( *((_DWORD *)this + 3) == -1
    || UIPrivilegeIsolation::CheckAccess(
         (const struct tagUIPI_INFO *)((*((_QWORD *)a2 + 57) + 304LL) & -(__int64)(*((_QWORD *)a2 + 57) != 0LL)),
         (LLHookDispatchUIPIState *)((char *)this + 12),
         0) )
  {
    return 1;
  }
  v4 = *((_DWORD *)v2 + 2);
  v6 = *(_QWORD *)v2;
  v7 = v4;
  EtwTraceUIPIInputError((PETHREAD *)a2, 0LL, 0LL, &v6, 6);
  return 0;
}
