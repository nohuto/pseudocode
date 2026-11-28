/*
 * XREFs of CSyncStatusHandler_CreateInstance @ 0x180049C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x180049CC0 (--$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSyncStatusHandler@@@12@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18004A88C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@.c)
 */

__int64 __fastcall CSyncStatusHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  InitOnceExecuteOnce(&g_initTestClsidOnce, CSyncStatusHandler_InitTestIntegrationManager, 0LL, 0LL);
  v5 = -2147024882;
  Microsoft::WRL::Details::Make<CSyncStatusHandler,>(&v7);
  if ( v7 )
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>>(
           v7,
           a2,
           a3);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(v7);
  }
  return v5;
}
