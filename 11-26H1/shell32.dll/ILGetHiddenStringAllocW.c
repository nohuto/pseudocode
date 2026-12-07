/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     _GetAppIDFromIDList
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     memcpy_0
 *     memset_0
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, int a2, void **a3)
{
  int v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r11
  unsigned __int16 *v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int16 *v10; // r9
  const struct _HIDDENITEMID *v11; // r8
  unsigned __int16 *v12; // rcx
  const void *v14; // rdi
  SIZE_T v15; // rsi
  void *v16; // rax
  size_t v17; // rax

  v5 = -2147467259;
  if ( a1 )
  {
    if ( a1->mkid.cb )
    {
      ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
      HiddenID = ILFindFirstHiddenID(ID);
      v9 = (unsigned __int64)v8 + *v8;
      if ( HiddenID )
      {
        while ( 1 )
        {
          v10 = (unsigned __int16 *)((char *)HiddenID + 8);
          if ( *((_DWORD *)HiddenID + 1) == a2 )
          {
            break;
          }
          v11 = 0LL;
          if ( (unsigned __int64)v10 <= v9 )
          {
            v12 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
            if ( v12 == (unsigned __int16 *)v9 )
            {
              return v5 >= 0;
            }
            if ( (unsigned __int64)v12 <= v9 )
            {
              if ( (unsigned __int64)(v12 + 4) > v9
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v9
                || v12 < v10 )
              {
                return v5 >= 0;
              }
              v11 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
            }
          }
          HiddenID = v11;
          if ( !v11 )
          {
            return v5 >= 0;
          }
        }
        if ( *v10 == 2 )
        {
          v14 = (char *)HiddenID + 10;
          v15 = 2 * ualstrlenW((__int64)HiddenID + 10) + 2;
          v16 = CoTaskMemAlloc(v15);
          *a3 = v16;
          if ( v16 )
          {
            v17 = CTCoAllocPolicy::_CoTaskMemSize(v16);
            memset_0(*a3, 0, v17);
            v5 = 0;
            memcpy_0(*a3, v14, v15);
          }
          else
          {
            v5 = -2147024882;
          }
        }
      }
    }
  }
  return v5 >= 0;
}
