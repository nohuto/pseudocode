/*
 * XREFs of ?GetMany@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageFolder@Storage@5@PEAI@Z @ 0x18035A150
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180092D34 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorageFolder@Storage@Windows@@PEAU234@@Z @ 0x180355708 (--$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorag.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        DirectUI::DuiPVLTrigger *a4,
        RTL_SRWLOCK *a5)
{
  __int64 v5; // rbx
  DirectUI::DuiPVLTrigger *v7; // rsi
  RTL_SRWLOCK *v10; // r13
  const struct std::nothrow_t *v11; // rdx
  int v12; // edi
  unsigned int v13; // r15d
  __int64 v14; // rax
  RTL_SRWLOCK *v15; // rcx
  int v17; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  v17 = 0;
  v7 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v10 = a5;
  LODWORD(a5->Ptr) = 0;
  XWinRT::SerializingLockPolicy::Read(&a5, (RTL_SRWLOCK *)(a1 + 80), &v17);
  v12 = v17;
  if ( v17 >= 0 )
  {
    v13 = *(_DWORD *)(a1 + 48);
    if ( a2 > v13 )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 && a3 )
    {
      do
      {
        v14 = (unsigned int)v5 + a2;
        if ( (unsigned int)v14 >= v13 )
          break;
        if ( v12 < 0 )
          break;
        v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::IStorageFolder>(
                (_QWORD *)v7 + v5,
                *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v14));
        if ( v12 < 0 )
          break;
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < a3 );
    }
  }
  if ( a5 )
  {
    v15 = a5 + 1;
    if ( LODWORD(a5->Ptr) == 1 )
      --LODWORD(v15->Ptr);
    else
      ReleaseSRWLockShared(v15);
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v5 )
    {
      do
      {
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger(v7);
        v7 = (DirectUI::DuiPVLTrigger *)((char *)v7 + 8);
        --v5;
      }
      while ( v5 );
    }
  }
  else
  {
    LODWORD(v10->Ptr) = v5;
  }
  operator delete(0LL, v11);
  return (unsigned int)v12;
}
