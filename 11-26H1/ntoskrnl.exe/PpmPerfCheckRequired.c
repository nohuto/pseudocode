/*
 * XREFs of PpmPerfCheckRequired
 * Callers:
 *     PpmCheckReInit
 * Callees:
 *     <none>
 */

char __fastcall PpmPerfCheckRequired(__int64 a1)
{
  char v1; // dl
  __int64 i; // r8
  char v4; // cl
  char v5; // r9
  __int64 j; // rax

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v4 = *(_BYTE *)(a1 + i + 59);
    v5 = *(_BYTE *)(a1 + i + 62);
    if ( v4 != v5 )
    {
      return 1;
    }
    if ( v4 == 100 && v5 == 100 && ((*(_DWORD *)(a1 + 112) - 1) & 0xFFFFFFFD) == 0 )
    {
      for ( j = PpmPerfDomainHead; (__int64 *)j != &PpmPerfDomainHead; j = *(_QWORD *)j )
      {
        if ( *(_DWORD *)(j + 460) > 0x64u )
        {
          return 1;
        }
      }
    }
  }
  return v1;
}
