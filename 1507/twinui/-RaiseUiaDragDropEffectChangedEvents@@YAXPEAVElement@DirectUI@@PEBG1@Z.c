/*
 * XREFs of ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48
 * Callers:
 *     ?ClearDropEffectHint@CGridGroup@@QEAAXXZ @ 0x1802E6004 (-ClearDropEffectHint@CGridGroup@@QEAAXXZ.c)
 *     ?SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z @ 0x1802E7D60 (-SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z.c)
 *     ?ClearDropEffectHint@CGridTileElement@@UEAAXXZ @ 0x180345AF0 (-ClearDropEffectHint@CGridTileElement@@UEAAXXZ.c)
 *     ?SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z @ 0x1803478A0 (-SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

void __fastcall RaiseUiaDragDropEffectChangedEvents(struct DirectUI::Element *a1, const WCHAR *a2, const WCHAR *a3)
{
  int inited; // eax
  __int64 v5; // rdi
  VARIANTARG *p_pvarg; // rbx
  int v7; // [rsp+28h] [rbp-19h] BYREF
  struct tagVARIANT v8; // [rsp+30h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp+7h] BYREF
  int v10; // [rsp+60h] [rbp+1Fh]
  VARIANT pvar; // [rsp+68h] [rbp+27h] BYREF
  VARIANT v12; // [rsp+80h] [rbp+3Fh] BYREF
  PCWSTR prgsz; // [rsp+B0h] [rbp+6Fh] BYREF
  PCWSTR v14; // [rsp+B8h] [rbp+77h] BYREF

  v14 = a3;
  prgsz = a2;
  if ( DirectUI::EventManager::FWantAnyEvent(a1) )
  {
    v7 = 30139;
    memset_0(&v8, 0, 0x30uLL);
    v10 = 30140;
    memset_0(&pvar, 0, 0x30uLL);
    inited = 0;
    if ( prgsz )
    {
      inited = InitVariantFromString(prgsz, &v8);
      if ( inited >= 0 )
        inited = InitVariantFromStringArray(&prgsz, 1u, &pvar);
    }
    v5 = 2LL;
    if ( v14 )
    {
      if ( inited < 0 || (int)InitVariantFromString(v14, &pvarg) < 0 )
      {
LABEL_11:
        p_pvarg = &pvarg;
        do
        {
          VariantClear(p_pvarg - 1);
          VariantClear(p_pvarg);
          p_pvarg = (VARIANTARG *)((char *)p_pvarg + 56);
          --v5;
        }
        while ( v5 );
        return;
      }
      inited = InitVariantFromStringArray(&v14, 1u, &v12);
    }
    if ( inited >= 0 )
      RaiseUiaPropertyChangedEvents(a1, (const struct UiaChangedProperty *)&v7, 2uLL);
    goto LABEL_11;
  }
}
