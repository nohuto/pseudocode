/*
 * XREFs of KeIdleSpecCtrl
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     PoIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIdleSpecCtrl(__int64 a1, int a2, _DWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  signed __int16 v7; // tt
  __int16 v8; // ax
  unsigned __int16 v9; // r9
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  signed __int16 v14; // tt
  int v15; // [rsp+10h] [rbp+10h]

  if ( a2 )
  {
    v9 = 0;
    if ( (*(_BYTE *)(a1 + 1948) & 1) != 0 )
    {
      v10 = *(_WORD *)(a1 + 1958);
      if ( v10 )
      {
        *(_WORD *)(a1 + 1944) |= 1u;
        v9 = v10;
      }
    }
    _m_prefetchw((const void *)(a1 + 1952));
    v11 = *(_WORD *)(a1 + 1952);
    if ( (v11 & 4) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 1944) & 1) != 0 )
      {
        v12 = *(_WORD *)(a1 + 1958);
        if ( (v12 & 3) == 0 )
        {
          v9 |= 2u;
          *(_WORD *)(a1 + 1958) = v12 | 2;
          __writemsr(0x48u, v12 | 2u);
        }
      }
      _InterlockedOr16((volatile signed __int16 *)(a1 + 1952), 2u);
      v13 = *(_QWORD *)(a1 + 11824);
      _m_prefetchw((const void *)(v13 + 1952));
      do
      {
        v14 = *(_WORD *)(v13 + 1952);
      }
      while ( v14 != _InterlockedCompareExchange16((volatile signed __int16 *)(v13 + 1952), v14 & 0xFFE4 | 0xA, v14) );
    }
    v15 = v9;
    if ( (*(_BYTE *)(a1 + 1948) & 0x40) != 0 )
    {
      HIWORD(v15) = *(_WORD *)(a1 + 44714);
    }
    result = v11;
    *a3 = v15;
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 11824);
      _m_prefetchw((const void *)(v6 + 1952));
      do
      {
        v7 = *(_WORD *)(v6 + 1952);
      }
      while ( v7 != _InterlockedCompareExchange16((volatile signed __int16 *)(v6 + 1952), v7 & 0xFFF5 | 2, v7) );
      if ( (*(_WORD *)(a1 + 1952) & 0x10) == 0 )
      {
        v8 = *(_WORD *)(a1 + 1958);
        if ( (v8 & 2) != 0 )
        {
          *(_WORD *)(a1 + 1958) = v8 & 0xFFFD;
          __writemsr(0x48u, v8 & 0xFFFD);
        }
      }
    }
    *(_WORD *)(a1 + 1944) &= ~1u;
    return 0LL;
  }
  return result;
}
