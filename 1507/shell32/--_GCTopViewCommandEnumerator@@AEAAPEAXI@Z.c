/*
 * XREFs of ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x18029C56C
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x18029DBD0 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

CTopViewCommandEnumerator *__fastcall CTopViewCommandEnumerator::`scalar deleting destructor'(
        CTopViewCommandEnumerator *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CTopViewCommandEnumerator::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( *((_QWORD *)this + 9) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 9);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 9) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 9) = 0LL;
      }
    }
  }
  CZeroInitNew::operator delete(this);
  return this;
}
