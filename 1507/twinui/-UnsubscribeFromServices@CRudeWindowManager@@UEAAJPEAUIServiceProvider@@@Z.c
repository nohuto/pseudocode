/*
 * XREFs of ?UnsubscribeFromServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801069C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIGlobalRudeWindowManagerPriv@@@?$ComPtr@UIGlobalRudeWindowManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlobalRudeWindowManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C7230 (--$As@UIGlobalRudeWindowManagerPriv@@@-$ComPtr@UIGlobalRudeWindowManager@@@WRL@Microsoft@@QEBAJV.c)
 *     ?Unregister@CGlobalRudeWindowManager@@UEAAJK@Z @ 0x180106AA0 (-Unregister@CGlobalRudeWindowManager@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRudeWindowManager::UnsubscribeFromServices(CRudeWindowManager *this, struct IServiceProvider *a2)
{
  _QWORD *v3; // rcx
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(CGlobalRudeWindowManager *__hidden, unsigned int); // rsi
  CGlobalRudeWindowManager *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 18) )
  {
    v3 = (_QWORD *)((char *)this + 152);
    if ( *v3 )
    {
      v7 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IGlobalRudeWindowManager>::As<IGlobalRudeWindowManagerPriv>(v3, (__int64 *)&v7) >= 0 )
      {
        v4 = *((_DWORD *)this + 18);
        v5 = *(__int64 (__fastcall **)(CGlobalRudeWindowManager *__hidden, unsigned int))(*(_QWORD *)v7 + 32LL);
        if ( v5 == CGlobalRudeWindowManager::Unregister )
          CGlobalRudeWindowManager::Unregister(v7, v4);
        else
          v5(v7, v4);
      }
      *((_DWORD *)this + 18) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  return 0LL;
}
