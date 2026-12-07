/*
 * XREFs of CcmClientTimeout
 * Callers:
 *     TcpRtoTimeout
 * Callees:
 *     CubicTimeout
 *     LedbatEtwEvent
 *     TcpTcbEcnProcessCwndReduction
 */

void __fastcall CcmClientTimeout(__int64 a1)
{
  int *v2; // rdi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // r8d
  int v6; // eax
  int v7; // edx
  int v8; // eax

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    return;
  }
  v2 = (int *)(a1 + 196);
  v3 = *(_DWORD *)(a1 + 196);
  switch ( *(_BYTE *)(a1 + 792) & 7 )
  {
    case 1:
    case 2:
      goto LABEL_3;
    case 3:
      v7 = *(_DWORD *)(a1 + 176);
      v8 = 2 * v7;
      if ( 2 * v7 <= v3 >> 1 )
      {
        v8 = v3 >> 1;
      }
      *(_DWORD *)(a1 + 200) = v8;
      *v2 = v7;
      break;
    case 4:
      v5 = *(_DWORD *)(a1 + 176);
      v6 = 2 * v5;
      if ( 2 * v5 <= v3 >> 1 )
      {
        v6 = v3 >> 1;
      }
      *(_DWORD *)(a1 + 200) = v6;
      *v2 = v5;
      LedbatEtwEvent((__int16 *)(a1 + 208), 7, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
      break;
    case 5:
LABEL_3:
      CubicTimeout(a1 + 208, v2, (unsigned int *)(a1 + 200), *(_DWORD *)(a1 + 176));
      break;
  }
  if ( *v2 <= v3 )
  {
    v4 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)(a1 + 136) != v4 )
    {
      --v4;
    }
    *(_DWORD *)(a1 + 820) = v4;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}
