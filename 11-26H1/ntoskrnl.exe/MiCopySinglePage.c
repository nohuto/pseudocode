/*
 * XREFs of MiCopySinglePage
 * Callers:
 *     MmCopyMemory
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     memmove
 *     MiChangePageAttribute
 *     MiIsPageSecured
 *     MiMakeProtectionPfnCompatible
 *     MiMapPageInHyperSpaceWorker
 *     MiSafeLockPage
 */

__int64 __fastcall MiCopySinglePage(void *a1, ULONG_PTR a2, __int64 a3, size_t a4, char a5)
{
  unsigned __int8 v8; // bl
  unsigned __int64 v9; // rdi
  int v10; // r14d
  _QWORD *v11; // rsi
  __int64 v12; // rax
  unsigned __int64 v14; // [rsp+68h] [rbp-38h]

  if ( (a5 & 1) != 0 )
  {
    v8 = MiSafeLockPage(a2);
    if ( v8 == 17 )
    {
      return 3221225793LL;
    }
  }
  else
  {
    v8 = 17;
  }
  v9 = 48 * a2 - 0x220000000000LL;
  if ( *(int *)(v9 + 32) < 0 || (unsigned int)MiIsPageSecured(48 * a2 - 0x220000000000LL) )
  {
    if ( v8 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v8 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(v8);
      }
    }
    return 3221227273LL;
  }
  else
  {
    v10 = *(_DWORD *)(v9 + 32);
    if ( (v10 & 0xC00000) == 0xC00000 )
    {
      MiChangePageAttribute(48 * a2 - 0x220000000000LL, 1u, 1);
    }
    MiMakeProtectionPfnCompatible(1, 48 * a2 - 0x220000000000LL);
    v14 = MiMapPageInHyperSpaceWorker(a2, 0LL, -1610612736) + a3;
    memmove(a1, (const void *)v14, a4);
    v11 = (_QWORD *)((((v14 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    v12 = 1LL;
    do
    {
      *v11++ = 0LL;
      --v12;
    }
    while ( v12 );
    if ( (v10 & 0xC00000) == 0xC00000 )
    {
      MiChangePageAttribute(v9, 3u, 3);
    }
    if ( v8 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v8 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(v8);
      }
    }
    return 0LL;
  }
}
