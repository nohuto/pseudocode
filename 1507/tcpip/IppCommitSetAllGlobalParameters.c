/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1C0154C58
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C0154B50 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x1C007E7B8 (IppUpdateGlobalRwParameters.c)
 */

char __fastcall IppCommitSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdx
  char result; // al

  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
    result = IppUpdateGlobalRwParameters(*(_QWORD *)(a1 + 56), v4, a3, a4);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
