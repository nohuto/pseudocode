/*
 * XREFs of IppReassemblyFindLocation @ 0x14010DEB8
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     IppFindLocationInFragmentGroup @ 0x14019874C (IppFindLocationInFragmentGroup.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppLogThrottledEvent @ 0x14018F9AC (IppLogThrottledEvent.c)
 */

_QWORD *__fastcall IppReassemblyFindLocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
  __int64 v17; // r8

  v7 = *(unsigned __int16 *)(a2 + 84);
  v9 = a4;
  *a6 = 18;
  if ( (_WORD)a3 != (_WORD)v7 )
  {
    if ( (unsigned __int16)a3 <= (unsigned __int16)v7 )
    {
      if ( (unsigned __int16)a3 + (unsigned int)a4 > v7 )
      {
LABEL_16:
        LOBYTE(a3) = NewIrql;
        IppDeleteFromReassemblySet(a1 + 22352, a2, a3);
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
          goto LABEL_13;
        v14 = *((unsigned __int16 *)v13 + 5);
        if ( (unsigned __int16)a3 < (unsigned __int16)v14 )
        {
          if ( (unsigned int)(unsigned __int16)a3 + v9 > v14 )
            goto LABEL_16;
LABEL_13:
          v16 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
          if ( (unsigned int)v16 <= *(unsigned __int16 *)(a1 + 22472) )
            return i;
          IppLogThrottledEvent(v16, i, a1 + 22464);
          LOBYTE(v17) = NewIrql;
          IppDeleteFromReassemblySet(a1 + 22352, a2, v17);
          *a6 = 14;
          return 0LL;
        }
        v15 = *((unsigned __int16 *)v13 + 4);
        if ( (unsigned __int16)a3 <= (unsigned __int16)v14 )
          break;
        if ( v15 + v14 > (unsigned __int16)a3 )
          goto LABEL_16;
      }
      if ( (_WORD)v9 != (_WORD)v15 )
        goto LABEL_16;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    *a6 = 10;
    return 0LL;
  }
  v10 = *(_QWORD *)(a2 + 112);
  if ( v10 )
  {
    a3 = a4 + (unsigned int)(unsigned __int16)a3;
    if ( (unsigned int)a3 > *(unsigned __int16 *)(v10 + 10) )
      goto LABEL_16;
  }
  return *(_QWORD **)(a2 + 104);
}
