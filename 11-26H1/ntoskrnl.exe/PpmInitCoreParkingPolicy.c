/*
 * XREFs of PpmInitCoreParkingPolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

__int64 PpmInitCoreParkingPolicy()
{
  __int64 result; // rax

  byte_140F0C394 = 100;
  byte_140F0C65C = 100;
  for ( result = 0LL; result != 3; ++result )
  {
    *((_BYTE *)&PpmDefaultProfile[34] + result + 7) = 100;
    *((_BYTE *)&PpmDefaultProfile[123] + result + 7) = 100;
    *((_BYTE *)&PpmDefaultProfile[32] + result + 1) = 0;
    *((_BYTE *)&PpmDefaultProfile[121] + result + 1) = 0;
  }
  word_140F0C389 = 0;
  word_140F0C651 = 0;
  dword_140F0C390 = 1;
  dword_140F0C658 = 1;
  dword_140F0C38C = 1;
  dword_140F0C654 = 1;
  word_140F0C385 = 24902;
  word_140F0C64D = 24902;
  byte_140F0C387 = 20;
  byte_140F0C64F = 20;
  word_140F0C544 = 0;
  word_140F0C80C = 0;
  byte_140F0C546 = 0;
  byte_140F0C80E = 0;
  return result;
}
