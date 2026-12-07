/*
 * XREFs of KiIntSteerInitPrcb
 * Callers:
 *     KiInitPrcb
 * Callees:
 *     <none>
 */

__int64 __fastcall KiIntSteerInitPrcb(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 11800) = 0;
  result = 0LL;
  *(_QWORD *)(a1 + 11792) = 1LL;
  return result;
}
