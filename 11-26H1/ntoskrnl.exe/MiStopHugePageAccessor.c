/*
 * XREFs of MiStopHugePageAccessor
 * Callers:
 *     MiPageFreeToZero
 *     MiReplenishPageSlist
 *     MiStopPageAccessor
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLocatePageCollisionByPfn
 *     MiLockHugeRangeColorHeadAtDpc
 */

_QWORD *__fastcall MiStopHugePageAccessor(__int64 *BugCheckParameter2, int a2)
{
  volatile signed __int32 *v2; // rbp
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // r10
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rax

  v2 = 0LL;
  v4 = ((__int64)BugCheckParameter2 - qword_140E2EFC0) >> 3;
  if ( !a2 && (*BugCheckParameter2 & 7uLL) - 1 <= 1 )
  {
    v2 = MiLockHugeRangeColorHeadAtDpc(BugCheckParameter2);
  }
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EE30);
  v5 = (_QWORD *)qword_140E2EE38;
  v6 = 0LL;
  while ( v5 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
  }
  v7 = 0x3FFFFFLL;
  if ( v6 )
  {
    v8 = v4 & 0x3FFFFF;
    while ( !MiLocatePageCollisionByPfn((__int64)v6, v8) )
    {
      v9 = (_QWORD *)v6[1];
      if ( v9 )
      {
        v6 = (_QWORD *)v6[1];
        if ( *v9 )
        {
          do
          {
            v6 = (_QWORD *)*v6;
          }
          while ( *v6 );
        }
      }
      else
      {
        do
        {
          v10 = v6;
          v6 = (_QWORD *)(v6[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v6 && (_QWORD *)*v6 != v10 );
      }
      if ( !v6 )
      {
        goto LABEL_17;
      }
    }
  }
  else
  {
LABEL_17:
    v11 = (_QWORD *)qword_140E2EE28;
    v6 = 0LL;
    while ( v11 )
    {
      v6 = v11;
      v11 = (_QWORD *)*v11;
    }
    if ( !v6 )
    {
LABEL_30:
      KeBugCheckEx(0x1Au, 0x1502uLL, (ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, v7 & v4);
    }
    v12 = v7 & v4;
    while ( !MiLocatePageCollisionByPfn((__int64)v6, v12) )
    {
      v13 = (_QWORD *)v6[1];
      if ( v13 )
      {
        v6 = (_QWORD *)v6[1];
        if ( *v13 )
        {
          do
          {
            v6 = (_QWORD *)*v6;
          }
          while ( *v6 );
        }
      }
      else
      {
        do
        {
          v14 = v6;
          v6 = (_QWORD *)(v6[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v6 && (_QWORD *)*v6 != v14 );
      }
      if ( !v6 )
      {
        goto LABEL_30;
      }
    }
  }
  *BugCheckParameter2 &= ~0x800000000000000uLL;
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EE30);
  if ( v2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFF7uLL);
  }
  return v6;
}
