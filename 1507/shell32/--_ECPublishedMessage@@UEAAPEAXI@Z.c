/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18045AA30
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x180171D00 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x18045C350 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x18045A7BC (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  if ( *((_QWORD *)this + 7) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 7);
      if ( v4 )
      {
        g_pfn_DPA_DestroyCallback(
          v4,
          (PFNDAENUMCALLBACK)CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB,
          0LL);
        *((_QWORD *)this + 7) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 7) = 0LL;
      }
    }
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
