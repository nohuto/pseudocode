/*
 * XREFs of EngSetIsJpn98FixPitch
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EngSetIsJpn98FixPitch(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = a1;
  result = W32GetSessionState(a1);
  *(_DWORD *)(*(_QWORD *)(result + 96) + 19600LL) = v1;
  return result;
}
