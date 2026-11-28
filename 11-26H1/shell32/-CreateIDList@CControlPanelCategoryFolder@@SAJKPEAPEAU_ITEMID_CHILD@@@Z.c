/*
 * XREFs of ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180080B4C
 * Callers:
 *     ?Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803FF720 (-Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ILCreate @ 0x18008065C (ILCreate.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateIDList(unsigned int a1, struct _ITEMID_CHILD **a2)
{
  __int64 result; // rax
  struct _ITEMID_CHILD *v5; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( a1 < 0xC )
    {
      v5 = (struct _ITEMID_CHILD *)ILCreate(0xEuLL);
      if ( v5 )
      {
        *(_DWORD *)v5 = 65548;
        *((_DWORD *)v5 + 1) = 970858884;
        *((_DWORD *)v5 + 2) = a1;
        *a2 = v5;
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
