/*
 * XREFs of sub_140578BEC
 * Callers:
 *     sub_140578C6C
 *     sub_140C9383C
 *     sub_140C94C10
 * Callees:
 *     KeGuardDispatchICall
 */

unsigned __int8 __fastcall sub_140578BEC(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdi
  unsigned __int8 result; // al
  __int64 v7; // rcx
  unsigned __int8 i; // dl

  v5 = a3;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 1040))(a2, a3);
  if ( a3 )
  {
    v7 = a2 + 20;
    do
    {
      *(_DWORD *)(v7 - 4) ^= *(_DWORD *)(v7 + 12);
      *(_DWORD *)v7 ^= *(_DWORD *)(v7 + 16);
      *(_DWORD *)(v7 + 4) ^= *(_DWORD *)(v7 + 20);
      *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(v7 + 24);
      result = *(_BYTE *)(v7 + 11);
      for ( i = result; ; i ^= result )
      {
        result >>= 7;
        if ( !result )
        {
          break;
        }
      }
      *(_BYTE *)(v7 + 11) = i & 0x7F;
      v7 += 48LL;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
