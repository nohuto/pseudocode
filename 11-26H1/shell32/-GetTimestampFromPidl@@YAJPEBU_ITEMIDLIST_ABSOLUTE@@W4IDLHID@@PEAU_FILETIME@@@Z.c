/*
 * XREFs of ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x18005B15C
 * Callers:
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A8B98 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005A60C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall GetTimestampFromPidl(const ITEMIDLIST *a1, int a2, _QWORD *a3)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r11
  unsigned __int16 *v7; // r10
  unsigned __int64 v8; // rdx
  const struct _HIDDENITEMID *v9; // r8
  unsigned __int16 *v10; // rcx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
    return 2147943568LL;
  if ( !a1->mkid.cb )
    return 2147943568LL;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
  HiddenID = ILFindFirstHiddenID(ID);
  v8 = (unsigned __int64)v7 + *v7;
  if ( !HiddenID )
    return 2147943568LL;
  while ( *((_DWORD *)HiddenID + 1) != a2 )
  {
    v9 = 0LL;
    if ( (unsigned __int64)HiddenID + 8 <= v8 )
    {
      v10 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
      if ( v10 == (unsigned __int16 *)v8 )
        return 2147943568LL;
      if ( (unsigned __int64)v10 <= v8 )
      {
        if ( (unsigned __int64)(v10 + 4) > v8
          || HIWORD(*((_DWORD *)v10 + 1)) != 0xBEEF
          || (unsigned __int64)v10 + *v10 > v8
          || v10 < (unsigned __int16 *)HiddenID + 4 )
        {
          return 2147943568LL;
        }
        v9 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
      }
    }
    HiddenID = v9;
    if ( !v9 )
      return 2147943568LL;
  }
  if ( *(_WORD *)HiddenID < 0x10u )
  {
    v12 = 18LL;
  }
  else
  {
    if ( !*((_WORD *)HiddenID + 1) )
    {
      *a3 = *((_QWORD *)HiddenID + 1);
      return 0LL;
    }
    v12 = 19LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\inc\\PinningTimeHelpers.h",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
