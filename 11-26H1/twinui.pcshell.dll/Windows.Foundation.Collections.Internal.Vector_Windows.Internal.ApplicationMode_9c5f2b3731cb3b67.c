/*
 * XREFs of ?Clear@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?_EraseAll@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@PEAI@Z
 *     ?_Free@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@CAXPEAUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@I@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::Clear(
        __int64 a1)
{
  _DWORD *v2; // rbx
  void *v3; // r14
  bool v4; // r15
  int v5; // esi
  __int64 v6; // rax
  int v7; // ebx
  RTL_SRWLOCK *v8; // rcx
  int v10; // [rsp+20h] [rbp-30h]
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-18h]
  _BYTE v13[16]; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF
  void *v15; // [rsp+88h] [rbp+38h] BYREF
  RTL_SRWLOCK *v16; // [rsp+90h] [rbp+40h] BYREF

  v14 = 0;
  v11 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write(&v16, (RTL_SRWLOCK *)(a1 + 128), &v14);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v6 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v13,
           *(_DWORD *)(a1 + 176),
           (_DWORD *)(a1 + 180));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v11, v6);
    v5 = XWinRT::detail::ReentrancyGuard<1>::hr(&v11);
    if ( v5 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 96);
      Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::_EraseAll(
        a1,
        &v15,
        &v14);
      v3 = v15;
      v4 = v7 != 0;
    }
    v2 = v12;
  }
  if ( v16 )
  {
    v8 = v16 + 1;
    if ( LODWORD(v16->Ptr) == 1 )
    {
      LODWORD(v8->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v8);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::_Free(v3);
  if ( v5 >= 0 && v4 )
  {
    v10 = 0;
    v5 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>::RaiseEvent(
           (__int64)&v11,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           v10);
  }
  if ( v2 )
  {
    *v2 = 0;
  }
  return (unsigned int)v5;
}
