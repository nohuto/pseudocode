/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1804F7AA0
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1804F75FC (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1804F8EB8 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x1804F7770 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1804F8DB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  char v4; // bp
  __int64 *v5; // rax
  unsigned int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8));
  if ( a2 >= 0 )
  {
    if ( a2 <= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        v8 = 0LL;
        ObjectWithSrwLock::LockExclusive(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, &SRWLock);
        if ( *(_BYTE *)(a1 + 49) )
        {
          if ( !v4 )
            break;
        }
        v4 = 1;
        *(_BYTE *)(a1 + 49) = 1;
        if ( !*(_BYTE *)(a1 + 48) )
          goto LABEL_16;
        *(_BYTE *)(a1 + 48) = 0;
        if ( *(_QWORD *)(a1 + 40) )
          goto LABEL_13;
        if ( !*(_QWORD *)(a1 + 24) )
          goto LABEL_16;
        if ( *(_QWORD *)(a1 + 40) )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v8, (__int64 *)(a1 + 40));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40));
          *(_BYTE *)(a1 + 48) = *(_QWORD *)(a1 + 24) != 0LL;
          v6 = 1;
        }
        else
        {
          v5 = Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
                 (__int64 *)(a1 + 40),
                 (__int64 *)(a1 + 24));
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v8, v5);
          v6 = 0;
        }
        v7 = v8;
        if ( !v8 )
        {
LABEL_16:
          *(_BYTE *)(a1 + 49) = 0;
          break;
        }
        ReleaseSRWLockExclusive(SRWLock);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, v7, v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
      ReleaseSRWLockExclusive(SRWLock);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    else if ( a2 == 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 80LL))(a1, 0LL, 2LL);
    }
  }
}
