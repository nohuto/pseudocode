/*
 * XREFs of _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 * Callers:
 *     CleanupKeyboardLayouts
 * Callees:
 *     _HMPheFromObject
 *     DestroyKL
 *     HMMarkObjectDestroy
 *     HMUnlockObject
 */

__int64 __fastcall lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8

  v3 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v3 + 16) != v3 )
  {
    do
    {
      v5 = *(_QWORD *)(v3 + 16);
      DestroyKL((struct _HEAD *)v3, a2, a3);
      v3 = v5;
    }
    while ( *(_QWORD *)(v5 + 16) != v5 );
  }
  if ( (*(_BYTE *)(HMPheFromObject((_DWORD *)a2, a2, a3) + 25) & 1) == 0 )
  {
    HMMarkObjectDestroy((struct _HEAD *)a2, v6, v8);
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  *(_DWORD *)(UserSessionState + 70304) |= 0x8000u;
  result = HMUnlockObject(a2, v10, v11);
  if ( result )
  {
    return DestroyKL((struct _HEAD *)v3, v13, v14);
  }
  return result;
}
