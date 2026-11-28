/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x1800CB7C8
 * Callers:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800AF2C4 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800CAFD0 (--1CAnyAlias@@UEAA@XZ.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800CEBC0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x1802517B0 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x1802518B0 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180003114 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B68E8 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CCollapsingClient::~CCollapsingClient(CCollapsingClient *this)
{
  int *v2; // rax
  int v3; // ecx
  __int64 i; // rdi
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCollapsingClient::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 1));
  if ( *((_QWORD *)this + 7) )
  {
    v2 = (int *)*((_QWORD *)this + 7);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    for ( i = v3; i; CNotifyEvent::Release(*(CNotifyEvent **)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 8 * i)) )
      --i;
    v5 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v5 )
    {
      g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
    if ( *((_QWORD *)this + 7) )
    {
      if ( !IsProcessShutdownInProgress() )
        CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 7);
    }
  }
}
