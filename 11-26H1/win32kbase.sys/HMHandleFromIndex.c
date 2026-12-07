/*
 * XREFs of HMHandleFromIndex
 * Callers:
 *     HMAllocObjectEx
 *     HMCreateHandleForObject
 * Callees:
 *     <none>
 */

__int64 __fastcall HMHandleFromIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // ecx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v8 = *(unsigned int *)(W32GetUserSessionState(v6, v5, v7) + 21064);
  v9 = *(_QWORD *)(UserSessionState + 21056);
  v10 = a1 * v8;
  v11 = a1 | (*(unsigned __int16 *)(v9 + v10 + 26) << 16) | 0x80000000;
  if ( *(char *)(v9 + v10 + 25) >= 0 )
  {
    return (int)(a1 | (*(unsigned __int16 *)(v9 + v10 + 26) << 16));
  }
  return v11;
}
