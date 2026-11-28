/*
 * XREFs of ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802A53D8
 * Callers:
 *     ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x1802A5590 (--_GCOtherUserEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180051EA0 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180079738 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010AA74 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall COtherUserEnumerator::~COtherUserEnumerator(COtherUserEnumerator *this)
{
  *(_QWORD *)this = &COtherUserEnumerator::`vftable';
  COtherUsersFolder::Release(*((COtherUsersFolder **)this + 5));
  if ( *((_QWORD *)this + 7) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 7);
  if ( *((_QWORD *)this + 6) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 6);
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
