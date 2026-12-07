/*
 * XREFs of HalpSelectFeasibleLowPowerState
 * Callers:
 *     HalpChannelInitializeStaticConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpSelectFeasibleLowPowerState(__int64 a1, char *a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v7; // r10d
  unsigned int v8; // esi
  char v9; // r8
  unsigned __int8 v10; // r9
  char *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  char v14; // cl
  char v15; // al

  v7 = 1;
  if ( (*(_BYTE *)a1 & 3) != 3 )
  {
    goto LABEL_17;
  }
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 <= 1 )
  {
    goto LABEL_17;
  }
  v9 = 0;
  *a2 = 0;
  v10 = 0;
  v11 = (char *)(a1 + 32);
  while ( v10 < v8 )
  {
    v12 = (unsigned __int8)v11[1];
    if ( (unsigned __int16)v12 >= a3 )
    {
      v7 = 0;
      break;
    }
    v13 = 28 * v12;
    if ( (*(_BYTE *)(a4 + 28 * v12) & 0x3F) == 1
      && *(_BYTE *)(a4 + 28 * v12) >> 6 == 1
      && (*(_BYTE *)(a4 + v13 + 1) & 5) == 1
      && *(_QWORD *)(a4 + v13 + 12) <= 0x3B9ACA00uLL )
    {
      v14 = *v11;
      v15 = *a2;
      if ( (unsigned __int8)*a2 <= (unsigned __int8)*v11 )
      {
        v15 = *v11;
      }
      *a2 = v15;
      if ( !v14 )
      {
        v9 = 1;
      }
    }
    ++v10;
    v11 += 2;
  }
  if ( !v9 )
  {
LABEL_17:
    *a2 = 0;
  }
  return v7;
}
