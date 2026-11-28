/*
 * XREFs of ?GetReasonForWorkAreaGridChange@@YA?AW4GridChangeReason@@PEBUWorkAreaWithDPI@@_K01@Z @ 0x18000CEEC
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18000C358 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetReasonForWorkAreaGridChange(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v7; // ebx
  unsigned __int64 v8; // r14
  _DWORD *v9; // rbp
  _DWORD *v10; // rsi
  int v11; // eax

  if ( a2 )
  {
    if ( a2 == a4 )
    {
      v8 = 0LL;
      v7 = 1;
      do
      {
        v9 = (_DWORD *)(a1 + 24 * v8);
        v10 = (_DWORD *)(a3 + 24 * v8);
        if ( (v9[1] != v10[1]) + (v9[2] != v10[2]) + (v9[3] != v10[3]) + (unsigned int)(*v9 != *v10) - 1 <= 1 )
          v7 = 9;
        if ( EqualRect((const RECT *)(a1 + 24 * v8), (const RECT *)(a3 + 24 * v8))
          || (v9[1] != v10[1]) + (v9[2] != v10[2]) + (v9[3] != v10[3]) + (unsigned int)(*v9 != *v10) - 1 <= 1 )
        {
          v11 = v9[4];
          if ( v10[4] <= v11 )
          {
            if ( v10[4] < v11 )
              v7 = 6;
          }
          else
          {
            v7 = 5;
          }
        }
        else
        {
          if ( v9[4] != v10[4] )
            return v7;
          v7 = 2;
        }
        ++v8;
      }
      while ( v8 < a2 );
    }
    else
    {
      return 4 - (unsigned int)(a2 < a4);
    }
  }
  else
  {
    return 10;
  }
  return v7;
}
