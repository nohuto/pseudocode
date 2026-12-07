/*
 * XREFs of TcpValidateEstabOptions
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

char *__fastcall TcpValidateEstabOptions(__int64 a1, char **a2)
{
  char *result; // rax
  unsigned __int64 v3; // r9
  char v4; // cl
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  signed __int64 v7; // rcx

  result = (char *)(a1 + 20);
  v3 = a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a1 + 20 < v3 )
  {
    do
    {
      v4 = *result;
      if ( *result == 1 )
      {
        v5 = 1LL;
      }
      else
      {
        if ( !v4 )
        {
          return result;
        }
        v6 = v3 - (_QWORD)result;
        if ( v4 == 8 )
        {
          if ( v6 < 0xA || result[1] != 10 )
          {
            return result;
          }
          *a2 = result;
          v5 = 10LL;
        }
        else if ( v4 == 5 )
        {
          if ( v6 < 2 )
          {
            return result;
          }
          v7 = (unsigned __int8)result[1];
          if ( (__int64)v6 < v7 || (unsigned __int8)v7 < 2u || (((_BYTE)v7 - 2) & 7) != 0 )
          {
            return result;
          }
          a2[1] = result;
          v5 = (unsigned __int8)result[1];
        }
        else
        {
          if ( v6 < 2 )
          {
            return result;
          }
          v5 = (unsigned __int8)result[1];
          if ( (unsigned __int8)v5 < 2u || (__int64)v6 < v5 )
          {
            return result;
          }
        }
      }
      result += v5;
    }
    while ( (unsigned __int64)result < v3 );
  }
  return result;
}
