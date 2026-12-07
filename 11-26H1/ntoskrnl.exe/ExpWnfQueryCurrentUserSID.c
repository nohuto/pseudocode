/*
 * XREFs of ExpWnfQueryCurrentUserSID
 * Callers:
 *     ExpWnfGetCurrentScopeInstance
 * Callees:
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryUserSidToken
 */

__int64 __fastcall ExpWnfQueryCurrentUserSID(__int64 a1, __int64 a2, void *a3, unsigned int *a4, _DWORD *a5)
{
  void *v8; // rbx
  int v9; // ebp
  int UserSidToken; // esi
  void *v12; // rax
  int v13; // [rsp+30h] [rbp-28h] BYREF
  int v14[9]; // [rsp+34h] [rbp-24h] BYREF
  bool v15; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0;
  v14[0] = 0;
  if ( !a2 )
  {
    v8 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x74726853u);
    v9 = 1;
LABEL_3:
    UserSidToken = SeQueryUserSidToken((__int64)v8, a3, *a4, a4);
    if ( v9 == 1 )
    {
      ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v8, 0x74726853u);
    }
    else if ( v8 )
    {
      ObfDereferenceObjectWithTag(v8, 'trhS');
    }
    if ( UserSidToken >= 0 )
    {
      *a5 = v9 == 1;
    }
    return (unsigned int)UserSidToken;
  }
  v12 = (void *)PsReferenceEffectiveToken(a2, 0x74726853u, &v13, &v15, v14, 0LL);
  v8 = v12;
  v9 = v13;
  if ( v14[0] >= 2 || v13 != 2 )
  {
    goto LABEL_3;
  }
  if ( v12 )
  {
    ObfDereferenceObjectWithTag(v12, 'trhS');
  }
  return 3221225637LL;
}
