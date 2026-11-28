/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_dd7f49f12d624275b1af4fb4522ad5e7_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18036D130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_dd7f49f12d624275b1af4fb4522ad5e7_,2>::Invoke(
        __int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 224);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(v1 + 224), 4LL);
  }
  else
  {
    v2 = -2147023728;
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(0x80070490);
  }
  return v2;
}
