/*
 * XREFs of NetioHistogramLog @ 0x1400D9BB0
 * Callers:
 *     TcpTraceConnectionEstablishment @ 0x1400BF68C (TcpTraceConnectionEstablishment.c)
 *     TcpHistogramIncrement @ 0x1401507A0 (TcpHistogramIncrement.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioHistogramLog(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // rdi
  unsigned int v3; // r11d
  unsigned int v4; // r9d
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v8; // r10d
  unsigned __int64 v9; // rax
  int v10; // r9d

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( *(_DWORD *)a1 == 1 )
      {
        v3 = *(_DWORD *)(a1 + 8);
        v4 = *(_DWORD *)(a1 + 12);
        if ( v4 >= v3 )
        {
          if ( a2 < v3 )
          {
            ++*v2;
          }
          else
          {
            v5 = *(unsigned __int16 *)(a1 + 4);
            if ( a2 >= v4 )
            {
              ++v2[v5 - 1];
            }
            else
            {
              v6 = a2 - v3;
              LODWORD(v7) = 0;
              v8 = 60;
              v9 = (v5 - 2) * (v5 - 2) * (v5 - 2) * (v5 - 2) * (v5 - 2) * (unsigned __int64)(a2 - v3) / (v4 - v3);
              do
              {
                v10 = 2 * v7;
                v7 = (2 * (_DWORD)v7) | 1u;
                if ( v7 * v7 * v7 * v7 * (unsigned __int64)(unsigned int)v7 > v9 >> v8 )
                  LODWORD(v7) = v10;
                v8 -= 5;
              }
              while ( v8 >= 0 );
              if ( (unsigned int)v7 <= v6 )
                v6 = v7;
              ++v2[v6 + 1];
            }
          }
        }
      }
    }
    else if ( a2 < *(unsigned __int16 *)(a1 + 4) )
    {
      ++v2[a2];
    }
  }
}
