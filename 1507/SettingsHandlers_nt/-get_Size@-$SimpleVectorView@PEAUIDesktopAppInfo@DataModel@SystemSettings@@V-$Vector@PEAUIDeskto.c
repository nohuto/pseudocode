/*
 * XREFs of ?get_Size@?$SimpleVectorView@PEAUIDesktopAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18023C480
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f559d4d188548133a65b439de660c47c_::operator() @ 0x180088F60 (_lambda_f559d4d188548133a65b439de660c47c_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<SystemSettings::DataModel::IDesktopAppInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IDesktopAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IDesktopAppInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IDesktopAppInfo *>,XWinRT::IntVersionTag,0>::get_Size(
        __int64 a1,
        _DWORD *a2)
{
  int v2; // ebx
  __int64 v4; // rsi
  int v5; // eax
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 40);
  v7[0] = (_QWORD *)a1;
  v7[1] = &v8;
  if ( v2 >= 0 )
  {
    v5 = lambda_f559d4d188548133a65b439de660c47c_::operator()(v7);
    v2 = v5;
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v4 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        *v8 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v2, 0LL);
  }
  return (unsigned int)v2;
}
