/*
 * XREFs of SetCsrApiPortHandle
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SetCsrApiPortHandle(HANDLE Handle, __int64 a2)
{
  NTSTATUS v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rax
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  v3 = STATUS_UNSUCCESSFUL;
  if ( *(_QWORD *)(W32GetUserSessionState(Handle, a2) + 72552)
    || (UserSessionState = W32GetUserSessionState(v5, v4),
        Object = 0LL,
        v3 = ObReferenceObjectByHandle(Handle, 0, LpcPortObjectType, 1, &Object, 0LL),
        *(_QWORD *)(UserSessionState + 72552) = Object,
        v3 < 0) )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 72552) = 0LL;
  }
  v7 = W32GetUserSessionState(v5, v4);
  KeSetEvent(*(PRKEVENT *)(v7 + 69752), 1, 0);
  return (unsigned int)v3;
}
