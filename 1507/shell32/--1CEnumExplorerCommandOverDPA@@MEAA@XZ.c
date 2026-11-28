/*
 * XREFs of ??1CEnumExplorerCommandOverDPA@@MEAA@XZ @ 0x1802AAE30
 * Callers:
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x1802AAE90 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CEnumExplorerCommandOverDPA::~CEnumExplorerCommandOverDPA(CEnumExplorerCommandOverDPA *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  if ( *((_QWORD *)this + 2) && !IsProcessShutdownInProgress() )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      *((_QWORD *)this + 2) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
