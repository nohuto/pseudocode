/*
 * XREFs of MiFreeSecureKernelPage
 * Callers:
 *     MmFreeNonChargedSecurePages
 *     MmFreeSecureKernelPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreePagesFromMdl
 *     MiFreeSmallPageFromMdl
 *     MiGetSecurePageState
 *     MiReleaseNonPagedResources
 *     MiSetPfnIdentity
 */

void __fastcall MiFreeSecureKernelPage(ULONG_PTR a1, __int64 a2, int a3, __int64 a4, _DWORD *a5, int a6, int a7)
{
  __int64 v10; // rdi
  int v11; // edx
  __int64 v12; // r9
  ULONG_PTR v13; // r10
  char SecurePageState; // r15
  unsigned __int8 v15; // si
  __int64 v16; // rdx
  unsigned __int8 CurrentIrql; // si
  __int64 v18; // rcx
  __int64 v19; // rdx

  v10 = 48 * a1 - 0x220000000000LL;
  SecurePageState = MiGetSecurePageState(v10);
  if ( (SecurePageState & 8) != 0 )
  {
    if ( a7 )
    {
      CurrentIrql = 17;
      a6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a6);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
      }
      a6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a6);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
    }
    MiSetPfnIdentity(v10, 0);
    MiFreeSmallPageFromMdl(a1, 0, 3, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v19) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
      }
      __writecr8(CurrentIrql);
    }
  }
  else if ( (SecurePageState & 2) != 0 )
  {
    if ( a7 )
    {
      v15 = 17;
      a6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a6);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
    }
    else
    {
      v15 = KeGetCurrentIrql();
      if ( v15 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(v15, v11);
      }
      a6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a6);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
    }
    if ( !a3 )
    {
      MiSetPfnIdentity(v10, 0);
    }
    MiFreeSmallPageFromMdl(a1, 0, 3, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v15 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v16) = v15;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
      }
      __writecr8(v15);
    }
    _InterlockedDecrement64(&qword_140E2DB68);
    if ( (SecurePageState & 4) == 0 )
    {
      MiReleaseNonPagedResources(a2, 1uLL);
      _InterlockedDecrement64((volatile signed __int64 *)(a2 + 23528));
    }
  }
  else
  {
    v18 = (unsigned int)*a5;
    *(_QWORD *)(v12 + 8 * v18 + 48) = a1;
    *a5 = v18 + 1;
    if ( (_DWORD)v18 == 15 )
    {
      *(_QWORD *)v12 = 0LL;
      *(_DWORD *)(v12 + 8) = 131248;
      *(_QWORD *)(v12 + 32) = 0LL;
      *(_QWORD *)(v12 + 40) = 0x10000LL;
      MiFreePagesFromMdl(v13, 0, 0, 0LL);
      *a5 = 0;
    }
  }
}
