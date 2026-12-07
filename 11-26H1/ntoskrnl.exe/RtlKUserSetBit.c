/*
 * XREFs of RtlKUserSetBit
 * Callers:
 *     <none>
 * Callees:
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 */

unsigned __int64 __fastcall RtlKUserSetBit(__int64 a1, unsigned __int64 a2)
{
  char v2; // di
  _BYTE *v3; // rbx
  char UCharFromUser; // al

  v2 = a2;
  v3 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (a2 >> 3));
  UCharFromUser = RtlReadUCharFromUser((__int64)v3);
  return RtlWriteUCharToUser(v3, UCharFromUser | (unsigned __int8)(1 << (v2 & 7)));
}
