/*
 * XREFs of IppReceiveAhList @ 0x140197490
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveAuthenticationHeader @ 0x1401974FC (IppReceiveAuthenticationHeader.c)
 */

__int64 __fastcall IppReceiveAhList(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = a1;
  v2 = *(_QWORD *)(a1[25] + 40);
  do
  {
    result = v1[1];
    if ( result )
    {
      if ( *(int *)(result + 140) >= 0 )
      {
        v4 = *((unsigned int *)v1 + 11);
        result = 9 * v4;
        if ( *(_BYTE *)(v2 + 72 * v4 + 552) )
        {
          if ( (_DWORD)v4 != 51 )
            return result;
          *((_BYTE *)v1 + 185) |= 0x80u;
          result = IppReceiveAuthenticationHeader(v1);
        }
      }
    }
    v1 = (__int64 *)*v1;
  }
  while ( v1 );
  return result;
}
