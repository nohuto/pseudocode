/*
 * XREFs of ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
        __int64 a1,
        int a2)
{
  int v4; // ebx
  char v5; // si
  __int64 *v6; // rax
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  if ( a2 && (v4 = a2 - 1) != 0 )
  {
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 88LL))(a1, 0LL, 2LL);
    }
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v9 = 0LL;
      ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)(a1 + *(int *)(*(_QWORD *)(a1 + 16) + 4LL) + 16LL), &v10);
      if ( *(_BYTE *)(a1 + 81) )
      {
        if ( !v5 )
        {
          break;
        }
      }
      v5 = 1;
      *(_BYTE *)(a1 + 81) = 1;
      if ( !*(_BYTE *)(a1 + 80) )
      {
        goto LABEL_15;
      }
      *(_BYTE *)(a1 + 80) = 0;
      if ( *(_QWORD *)(a1 + 72) )
      {
        Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v9, (_QWORD *)(a1 + 72));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
        *(_BYTE *)(a1 + 80) = *(_QWORD *)(a1 + 56) != 0LL;
        v7 = 1;
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 56) )
        {
          goto LABEL_15;
        }
        v6 = Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)(a1 + 72), (_QWORD *)(a1 + 56));
        Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v9, v6);
        v7 = 0;
      }
      v8 = v9;
      if ( !v9 )
      {
LABEL_15:
        *(_BYTE *)(a1 + 81) = 0;
        break;
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, v8, v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
}
