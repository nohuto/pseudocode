/*
 * XREFs of IppReceiveEspList @ 0x1C016BBD0
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveEsp @ 0x1C016BA9C (IppReceiveEsp.c)
 */

__int64 __fastcall IppReceiveEspList(__int64 a1)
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
          if ( *(_DWORD *)(v1 + 44) != 50 )
            return result;
          *(_BYTE *)(v1 + 177) |= 0x80u;
          result = IppReceiveEsp(v1);
        }
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return result;
}
