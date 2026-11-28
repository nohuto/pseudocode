/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FA560
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801FC9B4 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801F85B4 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??0CExtensionStateManager@@QEAA@XZ @ 0x1801F9508 (--0CExtensionStateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801FBC20 (-Release@-$RuntimeClass@U-$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1801FCDAC (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rbx
  CExtensionStateManager *v7; // rax
  CExtensionStateManager *v8; // rax
  const unsigned __int16 *v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (CExtensionStateManager *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CExtensionStateManager::CExtensionStateManager(v7), (v5 = (__int64)v8) != 0) )
  {
    v10 = CExtensionStateManager::_Initialize(v8, v9, a2);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionStateManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              v5,
              &GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae,
              a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionStateManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  return (unsigned int)v10;
}
