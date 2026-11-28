/*
 * XREFs of ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1803A6450
 * Callers:
 *     ?add_PropertyChanged@CObservableItem@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803AEC50 (-add_PropertyChanged@CObservableItem@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows.c)
 *     ?add_PropertyChanged@CObservableItemCollection@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803AEC80 (-add_PropertyChanged@CObservableItemCollection@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@.c)
 *     ?add_VectorChanged@CObservableItemCollection@@UEAAJPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803AECB0 (-add_VectorChanged@CObservableItemCollection@@UEAAJPEAUIBindableVectorChangedEventHandler@Intero.c)
 *     ?add_CanExecuteChanged@CItemCommandBase@@UEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1804730C0 (-add_CanExecuteChanged@CItemCommandBase@@UEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC860 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803A467C (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A5DA4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1803A672C (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        __int64 a1,
        struct IUnknown *a2,
        void *a3,
        struct IUnknown **a4)
{
  _QWORD *v8; // rcx
  volatile int *v9; // rdx
  int v10; // ebx
  _QWORD *v11; // rax
  void **v12; // rsi
  struct IUnknown **i; // rbx
  Windows::Internal::ComTaskPool::CThread *v14; // rcx
  volatile int *v15; // rdx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-10h] BYREF
  Windows::Internal::ComTaskPool::CThread *v18; // [rsp+28h] [rbp-8h] BYREF
  Windows::Internal::ComTaskPool::CThread *v19; // [rsp+60h] [rbp+30h] BYREF
  PSRWLOCK v20; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 16), &SRWLock);
  v8 = *(_QWORD **)a1;
  v19 = 0LL;
  if ( v8 )
    v20 = (PSRWLOCK)(((__int64)(v8[3] - v8[2]) >> 3) + 1);
  else
    v20 = (PSRWLOCK)1;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v19,
          (unsigned __int64 *)&v20);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      v12 = (void **)v11[4];
      for ( i = (struct IUnknown **)v11[2]; i != (struct IUnknown **)v11[3]; ++i )
      {
        Microsoft::WRL::Details::EventTargetArray::AddTail(v19, *i, *v12);
        v11 = *(_QWORD **)a1;
        ++v12;
      }
    }
    v14 = v19;
    *a4 = a2;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v14, a2, a3);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 8), &v20);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v18, (volatile int *)a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Windows::Internal::ComTaskPool::CThread **)a1,
      (volatile int *)&v19);
    if ( v20 )
      ReleaseSRWLockExclusive(v20);
    if ( v19 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v19,
        v15);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v10 = 0;
    if ( v18 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v18,
        v15);
  }
  else
  {
    if ( v19 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v19,
        v9);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  return (unsigned int)v10;
}
