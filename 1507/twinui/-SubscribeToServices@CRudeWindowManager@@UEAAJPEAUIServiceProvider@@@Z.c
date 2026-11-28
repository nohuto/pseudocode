/*
 * XREFs of ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CGlobalRudeWindowManager@@UEAAJPEAUIGlobalRudeWindowManagerEvents@@PEAK@Z @ 0x1800C70B0 (-Register@CGlobalRudeWindowManager@@UEAAJPEAUIGlobalRudeWindowManagerEvents@@PEAK@Z.c)
 *     ??$As@UIGlobalRudeWindowManagerPriv@@@?$ComPtr@UIGlobalRudeWindowManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlobalRudeWindowManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C7230 (--$As@UIGlobalRudeWindowManagerPriv@@@-$ComPtr@UIGlobalRudeWindowManager@@@WRL@Microsoft@@QEBAJV.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRudeWindowManager::SubscribeToServices(CRudeWindowManager *this, struct IServiceProvider *a2)
{
  char *v2; // rbp
  int v5; // eax
  struct IGlobalRudeWindowManagerEvents *v6; // rdi
  int v7; // ebx
  unsigned int *v8; // rbp
  __int64 (__fastcall *v9)(CGlobalRudeWindowManager *__hidden, struct IGlobalRudeWindowManagerEvents *, unsigned int *); // rsi
  int v10; // eax
  CGlobalRudeWindowManager *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 152;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IGlobalRudeWindowManager,
         &GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a,
         v2);
  v6 = 0LL;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IGlobalRudeWindowManager>::As<IGlobalRudeWindowManagerPriv>(v2, &v12);
    if ( v7 >= 0 )
    {
      if ( this != (CRudeWindowManager *)16 )
        v6 = (CRudeWindowManager *)((char *)this + 56);
      v8 = (unsigned int *)((char *)this + 72);
      v9 = *(__int64 (__fastcall **)(CGlobalRudeWindowManager *__hidden, struct IGlobalRudeWindowManagerEvents *, unsigned int *))(*(_QWORD *)v12 + 24LL);
      if ( v9 == CGlobalRudeWindowManager::Register )
        v10 = CGlobalRudeWindowManager::Register(v12, v6, v8);
      else
        v10 = v9(v12, v6, v8);
      v7 = v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v7;
}
