/*
 * XREFs of Ipv6pReceiveDestinationOptions @ 0x1C017C430
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pProcessOptions @ 0x1C017B9C8 (Ipv6pProcessOptions.c)
 */

__int64 __fastcall Ipv6pReceiveDestinationOptions(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 120LL);
  do
  {
    result = *(_QWORD *)(v1 + 8);
    if ( result )
    {
      if ( *(int *)(result + 140) >= 0 )
      {
        result = (unsigned __int64)*(unsigned int *)(v1 + 44) << 6;
        if ( *(_BYTE *)(result + v2 + 536) )
        {
          if ( *(_DWORD *)(v1 + 44) != 60 )
            return result;
          *(_WORD *)(v1 + 282) = *(_WORD *)(v1 + 48);
          result = Ipv6pProcessOptions(v1);
        }
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return result;
}
