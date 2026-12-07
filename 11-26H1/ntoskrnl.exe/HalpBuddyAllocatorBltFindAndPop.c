/*
 * XREFs of HalpBuddyAllocatorBltFindAndPop
 * Callers:
 *     HalpBuddyAllocatorAllocateLogicalAddress
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_QWORD *__fastcall HalpBuddyAllocatorBltFindAndPop(unsigned __int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v9; // rsi
  __int64 v10; // rdi
  KIRQL v11; // r9
  unsigned __int64 v12; // r10
  _QWORD **v13; // r8
  _QWORD *i; // rbx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx

  v6 = a2[5];
  if ( v6 == -1 )
  {
    LODWORD(v9) = 63;
  }
  else
  {
    _BitScanForward64((unsigned __int64 *)&v9, v6 + 1);
  }
  _BitScanForward64((unsigned __int64 *)&v10, a1);
  v11 = KeAcquireSpinLockRaiseToDpc(a2 + 13);
  v12 = a4 - a1 + 1;
LABEL_4:
  if ( (unsigned int)v10 > (unsigned int)v9 )
  {
    i = 0LL;
  }
  else
  {
    v13 = (_QWORD **)(a2[12] + 16LL * (unsigned int)(v10 - 12));
    for ( i = *v13; ; i = (_QWORD *)*i )
    {
      if ( i == v13 )
      {
        LODWORD(v10) = v10 + 1;
        goto LABEL_4;
      }
      v15 = i[6];
      if ( i[7] + v15 - 1 >= a3 + a1 - 1 && v15 <= v12 )
      {
        break;
      }
    }
    v16 = (_QWORD *)*i;
    if ( *(_QWORD **)(*i + 8LL) != i || (v17 = (_QWORD *)i[1], (_QWORD *)*v17 != i) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    v16[1] = v17;
    i[1] = i;
    *i = i;
  }
  KeReleaseSpinLock(a2 + 13, v11);
  return i;
}
