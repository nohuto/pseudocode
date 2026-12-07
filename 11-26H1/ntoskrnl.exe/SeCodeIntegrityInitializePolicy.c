/*
 * XREFs of SeCodeIntegrityInitializePolicy
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SepInitializeDebugOptions
 *     SeSecureBootRegisterPolicy
 */

__int64 __fastcall SeCodeIntegrityInitializePolicy(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v3; // rbx
  ULONG_PTR v4; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v2 = 0;
  v3 = 0LL;
  v7 = 0LL;
  v6 = 0;
  if ( !v1
    || (v3 = *(_QWORD *)(v1 + 2904)) == 0
    || (v4 = *(unsigned int *)(v3 + 64), !(_DWORD)v4)
    || (v2 = SeSecureBootRegisterPolicy((_DWORD *)(v3 + *(unsigned int *)(v3 + 60) + 128LL), v4), v2 >= 0) )
  {
    SepInitializeDebugOptions();
    if ( qword_140F09B40 )
    {
      v2 = guard_dispatch_icall_no_overrides(v3, &v7, &v6);
      if ( v2 >= 0 )
      {
        SeCiStateElements = v7;
        SeCiStateElementCount = v6;
      }
    }
  }
  return (unsigned int)v2;
}
