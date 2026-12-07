/*
 * XREFs of InetInspectAncillaryData
 * Callers:
 *     RawSendMessages
 *     UdpSendMessages
 * Callees:
 *     AleBfeEngineAccessCheck
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, __int64 *a3, __int64 a4)
{
  int v4; // r11d
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 *v8; // r10
  int v9; // eax
  bool v11; // zf

  v4 = 0;
  if ( a2 != 2 )
  {
    v4 = 41;
  }
  while ( 1 )
  {
    if ( (unsigned int)a4 < 0x10 )
    {
      return 0LL;
    }
    v6 = *a3;
    if ( (unsigned __int64)*a3 < 0x10 )
    {
      break;
    }
    if ( ((v6 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      break;
    }
    v7 = (v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (unsigned int)a4 < v7 )
    {
      break;
    }
    v8 = a3;
    a3 = (__int64 *)((char *)a3 + v7);
    a4 = (unsigned int)a4 - (((_DWORD)v6 + 7) & 0xFFFFFFF8);
    v9 = *((_DWORD *)v8 + 2);
    if ( v9 == v4 )
    {
      if ( *((_DWORD *)v8 + 3) == 60 )
      {
        return AleBfeEngineAccessCheck(a1, v6, (__int64)a3, a4);
      }
    }
    else
    {
      if ( v9 == 0xFFFF )
      {
        v11 = *((_DWORD *)v8 + 3) == 12299;
      }
      else
      {
        if ( v9 != 17 )
        {
          return 3221225485LL;
        }
        v11 = *((_DWORD *)v8 + 3) == 2;
      }
      if ( !v11 )
      {
        return 3221225485LL;
      }
    }
  }
  return 3221225485LL;
}
