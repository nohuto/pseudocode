/*
 * XREFs of ??$MakeAndInitialize@VIsGameManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x1800BCF1C
 * Callers:
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x1800BCEA8 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 * Callees:
 *     ??0IsGameManager@@QEAA@XZ @ 0x1800BCFC0 (--0IsGameManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x1800BDB84 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BDE90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<IsGameManager,IsGameManager>(IsGameManager **a1)
{
  IsGameManager *v2; // rbx
  IsGameManager *v3; // rax
  int v4; // edi
  void (__fastcall *v5)(IsGameManager *); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (IsGameManager *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = IsGameManager::IsGameManager(v3);
    v4 = IsGameManager::RuntimeClassInitialize(v2);
    if ( v4 >= 0 )
    {
      if ( v2 )
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v2 + 8LL))(v2);
      *a1 = v2;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v5(v2);
  }
  return (unsigned int)v4;
}
