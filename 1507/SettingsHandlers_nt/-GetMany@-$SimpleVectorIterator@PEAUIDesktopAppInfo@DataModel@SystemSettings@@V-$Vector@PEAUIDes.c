/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUIDesktopAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIDesktopAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180195750
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_de29a1b552fea46e2d905ddefc78d37d_::operator() @ 0x18022F214 (_lambda_de29a1b552fea46e2d905ddefc78d37d_--operator().c)
 *     _lambda_a9a8a75f99110b64a77fe98e8e349b32_::operator() @ 0x18022F368 (_lambda_a9a8a75f99110b64a77fe98e8e349b32_--operator().c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::IDesktopAppInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IDesktopAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IDesktopAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IDesktopAppInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IDesktopAppInfo *>,XWinRT::IntVersionTag,0>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  __int64 i; // rcx
  int v4; // ebx
  __int64 v5; // r15
  bool v6; // zf
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rdx
  unsigned __int32 v9; // r14d
  __int64 v10; // rdx
  signed __int32 v11; // eax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v15[6]; // [rsp+38h] [rbp-30h] BYREF
  signed __int32 v16; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  _DWORD *v20; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _DWORD *);
  v17 = a2;
  *v20 = 0;
  for ( i = 0LL; (unsigned int)i < v17; i = (unsigned int)(i + 1) )
    *(_QWORD *)(v18 + 8 * i) = 0LL;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 32);
  va_copy((va_list)v14, va1);
  va_copy((va_list)&v14[1], va);
  if ( v4 >= 0 )
  {
    v6 = *(_BYTE *)(a1 + 56) == 0;
    v15[0] = &v13;
    v7 = (volatile signed __int32 *)(a1 + 40);
    v13 = a1;
    v15[1] = &v17;
    va_copy((va_list)&v15[2], va);
    va_copy((va_list)&v15[3], va1);
    if ( v6 )
    {
      v9 = *v7;
      while ( 1 )
      {
        v4 = lambda_a9a8a75f99110b64a77fe98e8e349b32_::operator()(v15, v9, &v16);
        if ( v4 < 0 )
          break;
        v11 = _InterlockedCompareExchange(v7, v16, v9);
        v6 = v9 == v11;
        v9 = v11;
        if ( v6 )
          break;
        lambda_de29a1b552fea46e2d905ddefc78d37d_::operator()(v14, v10);
      }
    }
    else
    {
      v4 = lambda_a9a8a75f99110b64a77fe98e8e349b32_::operator()(v15, *(unsigned int *)v7, a1 + 40);
    }
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v5 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v4 < 0 )
      {
        RoTransformError((unsigned int)v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_de29a1b552fea46e2d905ddefc78d37d_::operator()(v14, v8);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
