/*
 * XREFs of ?HasRawKeyboardPerThreadRegistration@@YAHPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     DestroyThreadHidObjects
 *     UnregisterModernAppThreadForRawKeyboard
 * Callees:
 *     <none>
 */

__int64 __fastcall HasRawKeyboardPerThreadRegistration(const struct tagPROCESSINFO *a1)
{
  __int64 i; // rdx

  for ( i = *((_QWORD *)a1 + 43); i; i = *(_QWORD *)(i + 696) )
  {
    if ( (*(_DWORD *)(i + 1360) & 0x200000) != 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
