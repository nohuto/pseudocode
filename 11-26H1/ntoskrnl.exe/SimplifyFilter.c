/*
 * XREFs of SimplifyFilter
 * Callers:
 *     ConstraintEval
 * Callees:
 *     <none>
 */

void __fastcall SimplifyFilter(unsigned int a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  BOOL v4; // r11d
  unsigned int v5; // r10d
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax

  v4 = 0;
  v5 = 0;
  for ( *a3 = 0; v5 < a1; ++v5 )
  {
    v8 = 56LL * v5;
    if ( ((*(_DWORD *)(a2 + v8) - 5242880) & 0xFFEFFFFF) != 0 )
    {
      v9 = (unsigned int)*a3;
      v10 = 56 * v9;
      *(_OWORD *)(v10 + a4) = *(_OWORD *)(a2 + 56LL * v5);
      *(_OWORD *)(v10 + a4 + 16) = *(_OWORD *)(a2 + v8 + 16);
      *(_OWORD *)(v10 + a4 + 32) = *(_OWORD *)(a2 + v8 + 32);
      *(_QWORD *)(v10 + a4 + 48) = *(_QWORD *)(a2 + v8 + 48);
      if ( v4 )
      {
        v11 = *(_DWORD *)(v10 + a4);
        if ( (v11 & 0xFF00000) != 0 )
        {
          switch ( v11 )
          {
            case 0x100000:
              *(_DWORD *)(v10 + a4) = 3145728;
              break;
            case 0x200000:
              *(_DWORD *)(v10 + a4) = 0x400000;
              break;
            case 0x300000:
              *(_DWORD *)(v10 + a4) = 0x100000;
              break;
            case 0x400000:
              *(_DWORD *)(v10 + a4) = 0x200000;
              break;
          }
        }
        else
        {
          *(_DWORD *)(v10 + a4) = v11 ^ 0x10000;
        }
      }
      *a3 = v9 + 1;
    }
    else
    {
      v4 = !v4;
    }
  }
}
