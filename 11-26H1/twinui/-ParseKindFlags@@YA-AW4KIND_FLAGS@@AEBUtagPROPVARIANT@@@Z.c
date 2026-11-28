/*
 * XREFs of ?ParseKindFlags@@YA?AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z @ 0x180196178
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801955C4 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ParseKindFlags(__int64 a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  unsigned int v4; // r14d
  _DWORD *v5; // rsi

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    v4 = 0;
    v5 = &unk_18040AB18;
    do
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(a1 + 16) + 8 * i), -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
        v1 |= *v5;
      ++v4;
      v5 += 4;
    }
    while ( v4 < 7 );
  }
  return v1;
}
