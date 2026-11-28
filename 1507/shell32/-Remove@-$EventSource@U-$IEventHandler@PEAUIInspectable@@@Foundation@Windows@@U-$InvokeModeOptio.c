/*
 * XREFs of ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803AA88C
 * Callers:
 *     ??$InvokeDelegates@V_lambda_f859c855363e48810bc89558284eb8d0_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_f859c855363e48810bc89558284eb8d0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803A3708 (--$InvokeDelegates@V_lambda_f859c855363e48810bc89558284eb8d0_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4357af8b0110772f24a4fa833a39f8c2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803A3848 (--$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandl.c)
 *     ?remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z @ 0x1803AEEA0 (-remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803AEEC0 (-remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803AEEE0 (-remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180473430 (-remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC860 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803A467C (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803A5DA4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1803A672C (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  Windows::Internal::ComTaskPool::CThread *v3; // rbx
  volatile int *v4; // rdx
  _QWORD *Ptr; // rcx
  int v6; // edi
  char v7; // r15
  __int64 v8; // r14
  RTL_SRWLOCK *v9; // r14
  struct IUnknown **v10; // rdi
  CSafeServiceSite **v11; // r12
  PSRWLOCK v13[2]; // [rsp+20h] [rbp-10h] BYREF
  Windows::Internal::ComTaskPool::CThread *v14; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v15; // [rsp+78h] [rbp+48h]
  Windows::Internal::ComTaskPool::CThread *v16; // [rsp+80h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+58h] BYREF

  v15 = a2;
  v3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 2, &SRWLock);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    v6 = 0;
LABEL_9:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)v6;
  }
  v7 = 0;
  v8 = Ptr[3] - Ptr[2];
  v14 = 0LL;
  v9 = (RTL_SRWLOCK *)((v8 >> 3) - 1);
  v13[0] = v9;
  if ( v9 )
  {
    v6 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
           &v14,
           (unsigned __int64 *)v13);
    if ( v6 < 0 )
    {
      if ( v14 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v14,
          v4);
      goto LABEL_9;
    }
    v10 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    v11 = (CSafeServiceSite **)*((_QWORD *)a1->Ptr + 4);
    if ( v10 == *((struct IUnknown ***)a1->Ptr + 3) )
      goto LABEL_22;
    do
    {
      if ( v7 || v15 != *v10 )
      {
        if ( !v9 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail((CSafeServiceSite ***)v14, *v10, *v11++);
        v9 = (RTL_SRWLOCK *)((char *)v9 - 1);
      }
      else
      {
        v7 = 1;
      }
      ++v10;
    }
    while ( v10 != *((struct IUnknown ***)a1->Ptr + 3) );
    if ( !v7 )
      goto LABEL_22;
    goto LABEL_19;
  }
  if ( *(struct IUnknown **)Ptr[2] == v15 )
  {
LABEL_19:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 1, v13);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16, (volatile int *)a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Windows::Internal::ComTaskPool::CThread **)a1,
      (volatile int *)&v14);
    if ( v13[0] )
      ReleaseSRWLockExclusive(v13[0]);
    v3 = v16;
LABEL_22:
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v14,
        v4);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v6 = 0;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v3,
      v4);
  return (unsigned int)v6;
}
