/*
 * XREFs of ?GenerateConstrainedGuid@@YAJPEAU_GUID@@K@Z @ 0x140092638
 * Callers:
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x1400926B4 (-GetActivityId@@YAJAEAU_GUID@@AEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GenerateConstrainedGuid(GUID *pguid)
{
  HRESULT Guid; // edx
  __int16 v3; // cx
  signed int i; // r8d
  __int64 v5; // rax

  if ( pguid )
  {
    while ( 1 )
    {
      Guid = CoCreateGuid(pguid);
      if ( Guid < 0 )
        break;
      if ( pguid->Data1 >= 0x1000000 && HIBYTE(pguid->Data1) != 0xF4 )
      {
        v3 = 0;
        HIWORD(pguid->Data1) = 0;
        pguid->Data1 |= 0xF4800000;
        for ( i = 0; (unsigned int)i < 6; ++i )
        {
          v5 = i;
          v3 ^= *((_WORD *)&pguid->Data1 + v5);
        }
        *((_WORD *)&pguid->Data1 + i) = ~v3;
        *(_WORD *)&pguid->Data4[6] = 0;
        return (unsigned int)Guid;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)Guid;
}
