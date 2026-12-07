/*
 * XREFs of SHChangeMenuWasSentByMe
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHChangeMenuWasSentByMe(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _BOOL8 result; // rax

  result = 0;
  if ( *(_WORD *)a2 >= 0x12u && *(_QWORD *)(a2 + 6) == a1 )
  {
    v2 = *(_DWORD *)(a2 + 14);
    if ( v2 == GetCurrentProcessId() )
    {
      return 1;
    }
  }
  return result;
}
