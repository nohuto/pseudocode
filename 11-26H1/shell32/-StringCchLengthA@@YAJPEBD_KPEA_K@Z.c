/*
 * XREFs of ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1803E9AC0
 * Callers:
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803EB3E8 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1804A1AE4 (-_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthA(const char *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    goto LABEL_13;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( !a3 )
  {
    if ( i )
      return result;
LABEL_13:
    if ( !a3 )
      return result;
    goto LABEL_14;
  }
  if ( i )
  {
    *a3 = a2 - i;
    return result;
  }
  *a3 = 0LL;
LABEL_14:
  *a3 = 0LL;
  return result;
}
