/*
 * XREFs of ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x180049CC0
 * Callers:
 *     CSyncStatusHandler_CreateInstance @ 0x180049C30 (CSyncStatusHandler_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??0CSyncStatusHandler@@QEAA@XZ @ 0x18004A800 (--0CSyncStatusHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CSyncStatusHandler **__fastcall Microsoft::WRL::Details::Make<CSyncStatusHandler,>(CSyncStatusHandler **a1)
{
  CSyncStatusHandler *v2; // rax
  CSyncStatusHandler *v3; // rdi

  *a1 = 0LL;
  v2 = (CSyncStatusHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSyncStatusHandler::CSyncStatusHandler(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
