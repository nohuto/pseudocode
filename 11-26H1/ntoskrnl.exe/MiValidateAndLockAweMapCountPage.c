/*
 * XREFs of MiValidateAndLockAweMapCountPage
 * Callers:
 *     MiDecrementAweMapCount
 *     MiIncrementAweMapCount
 * Callees:
 *     KeYieldProcessorEx
 *     MiIsPageInHugePfn
 *     MiLockHugePfnInternal
 */

__int64 __fastcall MiValidateAndLockAweMapCountPage(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  const signed __int64 *v13; // r15
  __int64 v14; // r9
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)a4 = 0LL;
  if ( a3 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( ((v6 - 1) & a2) != 0 )
    {
      return 0LL;
    }
    v7 = a2 / v6;
    v8 = a1 + 24;
    v9 = a2 / v6;
    if ( a2 / v6 >= *(_QWORD *)(a1 + 24) || !_bittest64(*(const signed __int64 **)(a1 + 32), v7) )
    {
      return 0LL;
    }
  }
  else
  {
    v8 = 0LL;
    v9 = 0xFFFFFFFFLL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
  {
    v10 = 0LL;
    v11 = qword_140E2EFC0 + 8 * ((a2 >> 18) & 0x3FFFFF);
    v12 = 24LL;
  }
  else
  {
    v10 = 48 * a2 - 0x220000000000LL;
    v11 = 0LL;
    v12 = 48 * a2 - 0x21FFFFFFFFE8LL;
  }
  if ( a3 )
  {
    v13 = *(const signed __int64 **)(v8 + 8);
    if ( a2 <= qword_140E2DB60 && ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      if ( !v10 )
      {
        return 0LL;
      }
      *(_QWORD *)a4 = v10;
      *(_DWORD *)(a4 + 8) = 1;
      v16.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v16);
        }
        while ( *(__int64 *)v12 < 0 );
      }
    }
    else
    {
      if ( !(unsigned int)MiIsPageInHugePfn(a2) || !v11 )
      {
        return 0LL;
      }
      *(_QWORD *)v14 = v11;
      *(_DWORD *)(v14 + 8) = 0;
      MiLockHugePfnInternal(v11, 0);
    }
    if ( !_bittest64(v13, v9) )
    {
      if ( v10 )
      {
        _InterlockedAnd64((volatile signed __int64 *)v12, 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)((v11 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << ((v11 - qword_140E2EFC0) >> 3)));
      }
      return 0LL;
    }
  }
  else if ( v10 )
  {
    *(_QWORD *)a4 = v10;
    *(_DWORD *)(a4 + 8) = 1;
    v16.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)v12 < 0 );
    }
  }
  else
  {
    *(_QWORD *)a4 = v11;
    *(_DWORD *)(a4 + 8) = 0;
    MiLockHugePfnInternal(v11, 0);
  }
  return 1LL;
}
