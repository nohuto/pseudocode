/*
 * XREFs of ?put_SelectionMode@CContactPicker@@UEAAJW4ContactSelectionMode@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CB650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::put_SelectionMode(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 <= 1 )
  {
    *(_DWORD *)(a1 + 80) = a2;
    return 0LL;
  }
  return result;
}
