/*
 * XREFs of ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800E0C4C
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1800E0AC0 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CReadingPaneHostUpdateWorkItem@@AEAA@XZ @ 0x1800E0CE8 (--0CReadingPaneHostUpdateWorkItem@@AEAA@XZ.c)
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1800E0D64 (-_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::CreateInstance(
        const struct READINGPANEHOST_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CReadingPaneHostUpdateWorkItem *v4; // rax
  CReadingPaneHostUpdateWorkItem *updated; // rax
  CReadingPaneHostUpdateWorkItem *v6; // rbx
  int v7; // edi

  *a2 = 0LL;
  v4 = (CReadingPaneHostUpdateWorkItem *)operator new(0xC0uLL);
  if ( v4 && (updated = CReadingPaneHostUpdateWorkItem::CReadingPaneHostUpdateWorkItem(v4), (v6 = updated) != 0LL) )
  {
    v7 = CReadingPaneHostUpdateWorkItem::_Initialize(updated, a1);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CReadingPaneHostUpdateWorkItem *, GUID *, struct IFrameWorkItem **))v6)(
             v6,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    (*(void (__fastcall **)(CReadingPaneHostUpdateWorkItem *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
