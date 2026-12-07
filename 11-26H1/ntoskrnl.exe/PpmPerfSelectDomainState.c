/*
 * XREFs of PpmPerfSelectDomainState
 * Callers:
 *     PpmPerfSelectDomainStates
 * Callees:
 *     <none>
 */

char __fastcall PpmPerfSelectDomainState(__int64 a1)
{
  unsigned int v1; // edi
  char v2; // bl
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned int i; // eax
  __int64 v7; // r8
  unsigned int v8; // ecx
  char result; // al

  v1 = *(_DWORD *)(a1 + 296);
  v2 = 0;
  v4 = 1;
  if ( v1 )
  {
    v5 = *(_QWORD *)(a1 + 312);
    for ( i = 0; i < v1; ++i )
    {
      v7 = 1224LL * i;
      if ( *(_DWORD *)(v5 + v7 + 16) != 2 )
      {
        v8 = *(_DWORD *)(v5 + v7 + 56);
        if ( v8 <= v4 )
        {
          v8 = v4;
        }
        v4 = v8;
        if ( *(_BYTE *)(v5 + v7 + 60) )
        {
          v2 = 1;
        }
      }
    }
  }
  if ( *(_DWORD *)(a1 + 532) != v4 || (result = 0, *(_BYTE *)(a1 + 540) != v2) )
  {
    result = 1;
  }
  *(_BYTE *)(a1 + 540) = v2;
  *(_DWORD *)(a1 + 532) = v4;
  return result;
}
