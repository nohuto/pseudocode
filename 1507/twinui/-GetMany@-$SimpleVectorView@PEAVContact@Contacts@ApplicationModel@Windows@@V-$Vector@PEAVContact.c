/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContact@Contacts@ApplicationModel@5@PEAI@Z @ 0x1803C1940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _lambda_ec7748e80a6ef135eaf8cf575adfff3a_::operator() @ 0x180216008 (_lambda_ec7748e80a6ef135eaf8cf575adfff3a_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5)
{
  int v8; // ebx
  _DWORD *v9; // r14
  int v10; // eax
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v8 = *(_DWORD *)(a1 + 72);
  v9 = *(_DWORD **)(a1 + 64);
  v12[0] = &a5;
  v12[1] = &v13;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD, void *, _DWORD *))(*(_QWORD *)v9 + 128LL))(
            v9,
            a2,
            a3,
            v13,
            a5);
    v8 = v10;
    if ( *(_DWORD *)(a1 + 76) != v9[28] )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v10 < 0 )
      {
        RoTransformError((unsigned int)v10, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_ec7748e80a6ef135eaf8cf575adfff3a_::operator()((__int64)v12);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v8, 0LL);
  }
  return (unsigned int)v8;
}
