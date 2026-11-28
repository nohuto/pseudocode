/*
 * XREFs of ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x1805313E8
 * Callers:
 *     ??1CFolderItems@@MEAA@XZ @ 0x18053054C (--1CFolderItems@@MEAA@XZ.c)
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x180530740 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CFolderItems::_ResetIDListArray(CFolderItems *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 28) = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
}
