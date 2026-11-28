/*
 * XREFs of ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1800E543C
 * Callers:
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803EB3E8 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1804A1AE4 (-_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UnalignedStringCchLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  __int64 result; // rax
  unsigned __int64 i; // r9

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    goto LABEL_3;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( i )
    {
      *a3 = a2 - i;
      return result;
    }
    *a3 = 0LL;
LABEL_4:
    *a3 = 0LL;
    return result;
  }
  if ( !i )
  {
LABEL_3:
    if ( !a3 )
      return result;
    goto LABEL_4;
  }
  return result;
}
