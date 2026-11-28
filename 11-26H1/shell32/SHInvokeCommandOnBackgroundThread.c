/*
 * XREFs of SHInvokeCommandOnBackgroundThread @ 0x1800B3A70
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x180340650 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18039C4BC (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x1803BBBB0 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHStrDupAsCP @ 0x1800B3CC0 (SHStrDupAsCP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ @ 0x180225B24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802E242C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall SHInvokeCommandOnBackgroundThread(
        IStream *a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  __int64 v11; // rdx
  int Error; // ebx
  __int64 v13; // rcx
  LPSTREAM *v14; // rdi
  int v15; // esi
  DWORD MessagePos; // eax
  LPSTREAM *ppStm[9]; // [rsp+20h] [rbp-48h] BYREF

  ppStm[0] = 0LL;
  Error = CTCoAllocPolicy::Alloc(a1, 1, 0x58uLL, (void **)ppStm);
  if ( Error < 0 )
    return (unsigned int)Error;
  v13 = (__int64)lpWideCharStr;
  v14 = ppStm[0];
  if ( lpWideCharStr )
  {
    Error = SHStrDupAsCP(lpWideCharStr);
    if ( Error < 0 )
      goto LABEL_21;
    v15 = a5;
  }
  else
  {
    v15 = a5 | 1;
  }
  if ( a7 )
  {
    Error = _AllocString<CTCoAllocPolicy>(v13, v11, a7, v14 + 5);
    if ( Error < 0 )
      goto LABEL_21;
  }
  Error = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, v14);
  if ( Error < 0 )
    goto LABEL_21;
  if ( a2 )
  {
    Error = CoMarshalInterThreadInterfaceInStream(&GUID_00000000_0000_0000_c000_000000000046, a2, v14 + 1);
    if ( Error < 0 )
      goto LABEL_21;
  }
  v14[3] = a1;
  *((_DWORD *)v14 + 8) = a4 | 0x4000100;
  *((_DWORD *)v14 + 9) = v15 | 0x800;
  MessagePos = GetMessagePos();
  *((_DWORD *)v14 + 13) = SHIWORD(MessagePos);
  *((_DWORD *)v14 + 12) = (__int16)MessagePos;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_45080165>::GetImpl'::`2'::impl) )
  {
    SHGetThreadRef((IUnknown **)v14 + 8);
    if ( TrySubmitThreadpoolCallback(s_BackgroundInvokeThreadPoolCallback, v14, 0LL) )
      return 0;
    Error = ResultFromKnownLastError();
    SafeRelease<IUpdatableItemSet>((__int64 *)v14 + 8);
    goto LABEL_21;
  }
  LODWORD(ppStm[0]) = 0;
  v14[10] = (LPSTREAM)ppStm;
  if ( !SHCreateThread(s_DoInvokeVerb, v14, a2 != 0LL ? 106 : 42, s_DoInvokeVerbSync) )
  {
    Error = ResultFromKnownLastError();
    if ( Error != -2147024809 )
      goto LABEL_19;
    if ( !SHCreateThread(s_DoInvokeVerb, v14, 0x28u, s_DoInvokeVerbSync) )
    {
      Error = ResultFromKnownLastError();
LABEL_19:
      if ( Error < 0 )
        goto LABEL_21;
    }
  }
  Error = (int)ppStm[0];
  v14 = 0LL;
LABEL_21:
  if ( v14 )
  {
    SafeReleaseMarshalInterface(v14);
    SafeReleaseMarshalInterface(v14 + 1);
    CoTaskMemFree(v14[2]);
    CoTaskMemFree(v14[5]);
    CoTaskMemFree(v14);
  }
  return (unsigned int)Error;
}
