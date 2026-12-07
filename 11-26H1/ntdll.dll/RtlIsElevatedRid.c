/*
 * XREFs of RtlIsElevatedRid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsElevatedRid(PSID_AND_ATTRIBUTES SidAttr)
{
  _DWORD *Sid; // rdx
  __int64 i; // rcx

  if ( SidAttr )
  {
    if ( (SidAttr->Attributes & 0x30) == 0 )
    {
      Sid = SidAttr->Sid;
      if ( *((_BYTE *)SidAttr->Sid + 1) )
      {
        if ( (unsigned int)(Sid[2] - 80) > 0x1F )
        {
          for ( i = 0LL; (unsigned int)i < 0x13; i = (unsigned int)(i + 1) )
          {
            if ( Sid[*((unsigned __int8 *)Sid + 1) + 1] == dword_18018DA00[i] )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
