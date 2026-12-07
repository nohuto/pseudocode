/*
 * XREFs of IppReassemblyFindLocation
 * Callers:
 *     IppFindLocationInFragmentGroup
 *     Ipv4pReceiveFragment
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppDeleteFromReassemblySet
 *     IppLogThrottledEvent
 */

_QWORD *__fastcall IppReassemblyFindLocation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        KIRQL NewIrql,
        _DWORD *a6)
{
  unsigned int v7; // edx
  int v9; // r10d
  __int64 v10; // rcx
  _QWORD *i; // rdx
  _QWORD *v13; // r9
  unsigned int v14; // r11d
  int v15; // eax
  __int64 v16; // rcx

  v7 = *(unsigned __int16 *)(a2 + 84);
  v9 = a4;
  *a6 = 18;
  if ( a3 != (_WORD)v7 )
  {
    if ( a3 <= (unsigned __int16)v7 )
    {
      if ( a3 + (unsigned int)a4 > v7 )
      {
LABEL_16:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), a2, NewIrql);
        *a6 = 12;
        return 0LL;
      }
    }
    else
    {
      for ( i = (_QWORD *)(a2 + 112); ; i = (_QWORD *)*i )
      {
        v13 = (_QWORD *)*i;
        if ( !*i )
        {
          goto LABEL_13;
        }
        v14 = *((unsigned __int16 *)v13 + 5);
        if ( a3 < (unsigned __int16)v14 )
        {
          if ( (unsigned int)a3 + v9 > v14 )
          {
            goto LABEL_16;
          }
LABEL_13:
          v16 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
          if ( (unsigned int)v16 <= *(unsigned __int16 *)(a1 + 22472) )
          {
            return i;
          }
          IppLogThrottledEvent(v16, (__int64)i, (volatile signed __int64 *)(a1 + 22464));
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), a2, NewIrql);
          *a6 = 14;
          return 0LL;
        }
        v15 = *((unsigned __int16 *)v13 + 4);
        if ( a3 <= (unsigned __int16)v14 )
        {
          break;
        }
        if ( v15 + v14 > a3 )
        {
          goto LABEL_16;
        }
      }
      if ( (_WORD)v9 != (_WORD)v15 )
      {
        goto LABEL_16;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    *a6 = 10;
    return 0LL;
  }
  v10 = *(_QWORD *)(a2 + 112);
  if ( v10 && a4 + (unsigned int)a3 > *(unsigned __int16 *)(v10 + 10) )
  {
    goto LABEL_16;
  }
  return *(_QWORD **)(a2 + 104);
}
