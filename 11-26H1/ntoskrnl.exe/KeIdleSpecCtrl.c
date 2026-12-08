/*
 * XREFs of KeIdleSpecCtrl
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     PoIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIdleSpecCtrl(struct _KPRCB *a1, int a2, _DWORD *a3, char a4)
{
  __int64 result; // rax
  _KPRCB *v6; // rdx
  signed __int16 v7; // tt
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // r9
  unsigned __int16 BpbCurrentSpecCtrl; // ax
  volatile unsigned __int16 PairRegister; // r8
  unsigned __int16 v12; // ax
  _KPRCB *PairPrcb; // rdx
  signed __int16 v14; // tt
  int v15; // [rsp+10h] [rbp+10h]

  if ( a2 )
  {
    v9 = 0;
    if ( (a1->BpbFeatures.AllFlags & 1) != 0 )
    {
      BpbCurrentSpecCtrl = a1->BpbCurrentSpecCtrl;
      if ( BpbCurrentSpecCtrl )
      {
        a1->BpbState.AllFlags |= 1u;
        v9 = BpbCurrentSpecCtrl;
      }
    }
    _m_prefetchw(&a1->PrcbPad12a[2]);
    PairRegister = a1->PairRegister;
    if ( (PairRegister & 4) != 0 )
    {
      if ( (a1->PrcbPad12a[1] & 1) != 0 )
      {
        v12 = a1->BpbCurrentSpecCtrl;
        if ( (v12 & 3) == 0 )
        {
          v9 |= 2u;
          a1->BpbCurrentSpecCtrl = v12 | 2;
          __writemsr(0x48u, v12 | 2u);
        }
      }
      _InterlockedOr16(&a1->PairRegister, 2u);
      PairPrcb = a1->PairPrcb;
      _m_prefetchw(&PairPrcb->PrcbPad12a[2]);
      do
      {
        v14 = PairPrcb->PairRegister;
      }
      while ( v14 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v14 & 0xFFE4 | 0xA, v14) );
    }
    v15 = v9;
    if ( (a1->BpbFeatures.AllFlags & 0x40) != 0 )
    {
      HIWORD(v15) = a1->VerwSelector;
    }
    result = PairRegister;
    *a3 = v15;
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v6 = a1->PairPrcb;
      _m_prefetchw(&v6->PrcbPad12a[2]);
      do
      {
        v7 = v6->PairRegister;
      }
      while ( v7 != _InterlockedCompareExchange16(&v6->PairRegister, v7 & 0xFFF5 | 2, v7) );
      if ( (a1->PairRegister & 0x10) == 0 )
      {
        v8 = a1->BpbCurrentSpecCtrl;
        if ( (v8 & 2) != 0 )
        {
          a1->BpbCurrentSpecCtrl = v8 & 0xFFFD;
          __writemsr(0x48u, v8 & 0xFFFD);
        }
      }
    }
    a1->BpbState.AllFlags &= ~1u;
    return 0LL;
  }
  return result;
}
