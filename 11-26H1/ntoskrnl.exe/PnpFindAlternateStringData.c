/*
 * XREFs of PnpFindAlternateStringData
 * Callers:
 *     PiAuditDeviceOperation
 *     PiGetDeviceRegistryProperty
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpFindAlternateStringData(_WORD *a1, unsigned int a2, __int16 **a3, _DWORD *a4)
{
  __int64 result; // rax
  int v6; // r11d
  unsigned __int64 v7; // rdi
  __int16 *i; // rax
  __int16 *v9; // rdx
  __int16 v10; // ax

  if ( a2 > 2 && *a1 == 64 )
  {
    v6 = 0;
    v7 = (unsigned __int64)&a1[(unsigned __int64)a2 >> 1];
    for ( i = a1 + 1; ; i = v9 )
    {
      v9 = i + 1;
      if ( (unsigned __int64)(i + 1) >= v7 )
      {
        break;
      }
      v10 = *i;
      if ( !v10 )
      {
        break;
      }
      if ( v10 == 44 )
      {
        if ( ((*v9 - 35) & 0xFFF5) != 0 || *v9 == 43 )
        {
          return 0LL;
        }
        v6 = 1;
      }
      else if ( v10 == 59 )
      {
        if ( !v6 )
        {
          return 0LL;
        }
        *a3 = v9;
        result = 1LL;
        *a4 = a2 + (_DWORD)a1 - (_DWORD)v9;
        return result;
      }
    }
  }
  return 0LL;
}
