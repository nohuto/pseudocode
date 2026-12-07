/*
 * XREFs of KiConfigureCooperativeIdleSearchContextTargets
 * Callers:
 *     KiConfigureCooperativeIdleSearchTargets
 * Callees:
 *     KeEnumerateNextSchedulerSubNodeInSystem
 *     KeInitializeSystemSubNodeEnumerationContext
 *     KiAddSubNodeToIdleSearchContextTargets
 *     memset_0
 */

__int64 __fastcall KiConfigureCooperativeIdleSearchContextTargets(__int64 a1, int a2, __int64 a3)
{
  size_t v4; // r8
  size_t v7; // rbx
  __int64 v8; // rdx
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = 16LL * *(unsigned __int16 *)(a3 + 1056);
  v10 = 0LL;
  v11 = 0LL;
  v7 = v4 + a3;
  *(_WORD *)(a3 + 1058) = 0;
  memset_0((void *)(v4 + a3 + 1064), 0, v4);
  memset_0((void *)(v7 + 1064), 255, 2LL * *(unsigned __int16 *)(a3 + 1056));
  v8 = *(_QWORD *)(a1 + 192);
  if ( !a2 )
  {
    return KiAddSubNodeToIdleSearchContextTargets(a3, v8);
  }
  KeInitializeSystemSubNodeEnumerationContext((__int64)&v10, *(_WORD *)(v8 + 138));
  while ( 1 )
  {
    result = KeEnumerateNextSchedulerSubNodeInSystem((__int64)&v10, &v12);
    if ( (_DWORD)result )
    {
      break;
    }
    if ( v12 != *(_QWORD *)(a1 + 192) )
    {
      KiAddSubNodeToIdleSearchContextTargets(a3, v12);
    }
  }
  return result;
}
