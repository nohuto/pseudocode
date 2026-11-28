/*
 * XREFs of IppReceiveAhList @ 0x1C016C5E0
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveAuthenticationHeader @ 0x1C016C644 (IppReceiveAuthenticationHeader.c)
 */

unsigned __int64 __fastcall IppReceiveAhList(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi
  unsigned __int64 result; // rax

  v1 = a1;
  v2 = *(_QWORD *)(a1[24] + 120);
  do
  {
    result = v1[1];
    if ( result )
    {
      if ( *(int *)(result + 140) >= 0 )
      {
        result = (unsigned __int64)*((unsigned int *)v1 + 11) << 6;
        if ( *(_BYTE *)(result + v2 + 536) )
        {
          if ( *((_DWORD *)v1 + 11) != 51 )
            return result;
          *((_BYTE *)v1 + 177) |= 0x80u;
          result = IppReceiveAuthenticationHeader(v1);
        }
      }
    }
    v1 = (__int64 *)*v1;
  }
  while ( v1 );
  return result;
}
