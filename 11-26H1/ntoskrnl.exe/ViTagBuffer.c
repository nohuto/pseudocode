/*
 * XREFs of ViTagBuffer
 * Callers:
 *     ViAllocateMapRegistersFromFile
 *     ViInitializePadding
 * Callees:
 *     <none>
 */

__int64 __fastcall ViTagBuffer(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax

  if ( (a3 & 1) != 0 )
  {
    *(_QWORD *)(a1 - 8) = 0x3079667256616D44LL;
  }
  if ( (a3 & 2) != 0 )
  {
    result = a2;
    *(_QWORD *)(a2 + a1) = 0x3079667256616D44LL;
  }
  return result;
}
