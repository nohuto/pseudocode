/*
 * XREFs of ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z
 * Callers:
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z
 * Callees:
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall GetPIDLFromDDEArgs(
        const unsigned __int16 *a1,
        const unsigned int *a2,
        struct _SHDDEERR *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_ABSOLUTE *result; // rax

  result = _GetPIDLFromDDEArgs(1, a1, a2, a3, a4);
  if ( !result )
  {
    return _GetPIDLFromDDEArgs(0, a1, a2, a3, a4);
  }
  return result;
}
