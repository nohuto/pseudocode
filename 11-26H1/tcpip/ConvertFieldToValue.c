/*
 * XREFs of ConvertFieldToValue @ 0x1400429C0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToValue(unsigned __int16 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r9
  __int64 result; // rax
  int v7; // edx
  int v8; // edx
  int v9; // edx

  if ( a1 == 0xFFFF )
    goto LABEL_9;
  v5 = *(_QWORD *)(a2 + 8);
  result = 2LL * a1;
  v7 = *(_DWORD *)(v5 + 16LL * a1);
  if ( v7 == 3 )
  {
    *a3 = *(_DWORD *)(v5 + 16LL * a1 + 8);
    return result;
  }
  if ( !v7 )
  {
LABEL_9:
    result = 0LL;
    *a3 = 0;
  }
  else
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 2 )
        {
          *(_QWORD *)a3 = *(_QWORD *)(v5 + 16LL * a1 + 8);
        }
        else
        {
          *a3 = 0;
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          return ConvertFieldToAddr(a1, v9, (_DWORD)a3, v5, a5);
        }
      }
      else
      {
        *a3 = *(unsigned __int16 *)(v5 + 16LL * a1 + 8);
      }
    }
    else
    {
      *a3 = *(unsigned __int8 *)(v5 + 16LL * a1 + 8);
    }
  }
  return result;
}
