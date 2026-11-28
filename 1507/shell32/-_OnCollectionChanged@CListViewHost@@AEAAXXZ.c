/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18003D328
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18003D240 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804214F8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18003D2B4 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18003DE3C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x18003F31C (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 70) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this) || (*((_BYTE *)this + 356) & 1) != 0 )
    {
      if ( (v2 & 0x800) == 0 && (*((_BYTE *)this + 356) & 0x20) == 0 )
        goto LABEL_8;
    }
    else if ( (v2 & 0x800) == 0 )
    {
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 356) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 424LL))(*((_QWORD *)this + 38), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, 256LL, 0LL);
      goto LABEL_8;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 424LL))(*((_QWORD *)this + 38), 0LL);
LABEL_8:
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
