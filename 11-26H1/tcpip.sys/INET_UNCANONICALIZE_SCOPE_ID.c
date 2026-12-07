/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID
 * Callers:
 *     TcpCreateTimeWaitTcb
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     Ipv6AddressScope
 */

void INET_UNCANONICALIZE_SCOPE_ID(ADDRESS_FAMILY AddressFamily, const UCHAR *Address, SCOPE_ID *ScopeId)
{
  int v5; // eax
  int v6; // edx
  SCOPE_LEVEL v7; // edx

  if ( AddressFamily != 23 )
  {
    v5 = *(_DWORD *)Address;
    if ( *(_DWORD *)Address != -1 )
    {
      if ( (v5 & 0xF0) == 0xE0 )
      {
        if ( (v5 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v5 == 0xFFEF )
          {
            v6 = 4;
          }
          else
          {
            if ( (_BYTE)v5 != 0xEF )
            {
LABEL_6:
              v6 = 14;
              goto LABEL_7;
            }
            v6 = 5;
          }
LABEL_7:
          if ( v6 == 14 || (_BYTE)v5 == 127 )
          {
            ScopeId->Value = 0;
          }
          if ( ScopeId->Value >> 28 == v6 )
          {
            ScopeId->Value &= 0xFFFFFFFu;
          }
          return;
        }
      }
      else if ( (_BYTE)v5 != 127 && (_WORD)v5 != 0xFEA9 )
      {
        goto LABEL_6;
      }
    }
    v6 = 2;
    goto LABEL_7;
  }
  v7 = Ipv6AddressScope(Address);
  if ( !*(_WORD *)Address
    && !*((_WORD *)Address + 1)
    && !*((_WORD *)Address + 2)
    && !*((_WORD *)Address + 3)
    && !*((_WORD *)Address + 4)
    && !*((_WORD *)Address + 5)
    && !*((_WORD *)Address + 6)
    && *((_WORD *)Address + 7) == 256
    || v7 == ScopeLevelGlobal )
  {
    ScopeId->Value = 0;
  }
  if ( ScopeId->Value >> 28 == v7 )
  {
    ScopeId->Value &= 0xFFFFFFFu;
  }
}
