/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x18002C9D0
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18002C850 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180003114 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18002D208 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485170 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::~CPreviewHost(struct _DPA **this)
{
  int v2; // esi
  HDPA *v3; // rbx
  HDPA v4; // rax
  HWND v5; // rcx
  CRichPreviewThreadData *Ptr; // rax

  *this = (struct _DPA *)&CPreviewHost::`vftable';
  SafeRelease<CRichPreviewThreadData>(this + 5);
  v2 = 0;
  v3 = this + 6;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 )
      LODWORD(v4) = *(_DWORD *)v4;
    if ( v2 >= (int)v4 )
      break;
    if ( g_pfn_DPA_GetPtr(*v3, v2) )
    {
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(this + 6);
  SafeRelease<IUpdatableItemSet>(this + 3);
  v5 = (HWND)this[7];
  if ( v5 )
  {
    DestroyWindow(v5);
    this[7] = 0LL;
  }
  if ( *v3 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(this + 6);
  }
}
