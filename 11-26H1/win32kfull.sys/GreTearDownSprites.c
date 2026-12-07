/*
 * XREFs of ?GreTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 * Callers:
 *     ?SpSaveScreenBits@@YA_KPEAU_SURFOBJ@@K_KPEAU_RECTL@@@Z
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?bSpTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 */

__int64 __fastcall GreTearDownSprites(_DWORD *a1, struct _RECTL *a2)
{
  __int64 result; // rax
  unsigned int v5; // edi

  if ( (a1[10] & 1) == 0 )
  {
    return 0LL;
  }
  if ( !a1[35] )
  {
    return bSpTearDownSprites(a1, a2, 0);
  }
  v5 = 0;
  do
  {
    result = bSpTearDownSprites(*(_DWORD **)(*((_QWORD *)a1 + 18) + 8LL * v5++), a2, 0);
  }
  while ( v5 < a1[35] );
  return result;
}
