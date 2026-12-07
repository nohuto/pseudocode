/*
 * XREFs of ?RemoveDelegate@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_6079ae4647c357f81573b2312ff27029_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_6079ae4647c357f81573b2312ff27029_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK v4; // rax
  struct IUnknown **v5; // rcx
  __int64 v6; // r14
  RTL_SRWLOCK *v7; // r14
  int v8; // edi
  char v10; // si
  struct IUnknown **v11; // rdi
  __int64 *v12; // r12
  PSRWLOCK v13[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v14; // [rsp+70h] [rbp+40h] BYREF
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+50h] BYREF
  volatile signed __int32 *v16; // [rsp+88h] [rbp+58h] BYREF

  v16 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 2);
  v4.Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    return 0LL;
  }
  v5 = (struct IUnknown **)*((_QWORD *)v4.Ptr + 2);
  v6 = *((_QWORD *)v4.Ptr + 3) - (_QWORD)v5;
  v14 = 0LL;
  v7 = (RTL_SRWLOCK *)((v6 >> 3) - 1);
  v13[0] = v7;
  if ( !v7 )
  {
    if ( *v5 != a2 )
    {
LABEL_23:
      if ( v14 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v14);
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
      }
      if ( v16 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v16);
      }
      return 0LL;
    }
LABEL_21:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v13, a1 + 1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16, (char *)a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)a1,
      (char *)&v14);
    if ( v13[0] )
    {
      ReleaseSRWLockExclusive(v13[0]);
    }
    goto LABEL_23;
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
         &v14,
         (unsigned __int64 *)v13);
  if ( v8 >= 0 )
  {
    v10 = 0;
    v11 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    v12 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
    if ( v11 == *((struct IUnknown ***)a1->Ptr + 3) )
    {
      goto LABEL_23;
    }
    do
    {
      if ( v10 || a2 != *v11 )
      {
        if ( !v7 )
        {
          break;
        }
        Microsoft::WRL::Details::EventTargetArray::AddTail((__int64 **)v14, *v11, *v12++);
        v7 = (RTL_SRWLOCK *)((char *)v7 - 1);
      }
      else
      {
        v10 = 1;
      }
      ++v11;
    }
    while ( v11 != *((struct IUnknown ***)a1->Ptr + 3) );
    if ( !v10 )
    {
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  if ( v14 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v14);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return (unsigned int)v8;
}
