/*
 * XREFs of ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1804F8EB8
 * Callers:
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1804F65EC (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1804F7410 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1804F97AC (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1804F42EC (--$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTy.c)
 *     ??$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1804F43BC (--$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTyp.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1804F4A44 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x1804F7770 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1804F7AA0 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804F9590 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Notify(__int64 a1)
{
  __int64 *v1; // r12
  __int64 v3; // rcx
  unsigned int *i; // r14
  unsigned int *v5; // r13
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 j; // rbx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v15; // [rsp+90h] [rbp+48h]
  __int64 v16; // [rsp+98h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+60h] BYREF

  v1 = (__int64 *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    ObjectWithSrwLock::AssertLockNotHeld((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(v3 + 8) + 4LL) + v3 + 8));
    for ( i = (unsigned int *)(a1 + 32); ; i += 6 )
    {
      v5 = i - 4;
      if ( i - 4 == (unsigned int *)(a1 + 64) )
        break;
      if ( *(_QWORD *)v5 )
      {
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
          &v16,
          i);
        v6 = v16;
        v15 = v16;
        if ( v16 )
        {
          v7 = *v1;
          v17 = *((_QWORD *)i - 1);
          v8 = v7 + *(int *)(*(_QWORD *)(v7 + 8) + 8LL);
          v18 = (**(__int64 (__fastcall ***)(__int64))(v8 + 8))(v8 + 8);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            (LPCSTR *)&v18,
            &v17,
            (int *)i);
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)v5 + 72LL))(
            *(_QWORD *)v5,
            *((_QWORD *)i - 1),
            v15);
          v9 = *v1;
          v17 = *((_QWORD *)i - 1);
          v10 = v9 + *(int *)(*(_QWORD *)(v9 + 8) + 8LL);
          v18 = (**(__int64 (__fastcall ***)(__int64))(v10 + 8))(v10 + 8);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStop<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            (LPCSTR *)&v18,
            &v17,
            (int *)i);
          v6 = v15;
        }
        else
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            733LL,
            (__int64)"internal\\shell\\inc\\chaininghelpers.h",
            (const char *)0x8007000ELL);
        }
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)i - 2, (__int64 *)&v12);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)i - 1, (__int64 *)&v12 + 1);
        *i = v13;
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v12);
        if ( v6 )
        {
          v16 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v6);
        }
      }
    }
    for ( j = a1 + 64; j != a1 + 80; j += 8LL )
    {
      if ( *(_BYTE *)(j + 4) )
      {
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
          *v1,
          *(_DWORD *)j);
        BYTE4(v15) = 0;
        *(_QWORD *)j = v15;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
