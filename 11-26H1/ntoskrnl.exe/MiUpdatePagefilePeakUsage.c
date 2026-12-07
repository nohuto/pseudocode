/*
 * XREFs of MiUpdatePagefilePeakUsage
 * Callers:
 *     MiModwriterConfirmMdl
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     <none>
 */

char __fastcall MiUpdatePagefilePeakUsage(__int64 a1)
{
  char result; // al
  unsigned int v2; // r8d

  result = -(*(_BYTE *)(a1 + 172) & 0x40);
  v2 = *(_DWORD *)a1 - *(_DWORD *)(a1 + 12) - ((*(_BYTE *)(a1 + 172) & 0x40) != 0 ? 5 : 2);
  if ( *(_DWORD *)(a1 + 16) < v2 )
  {
    *(_DWORD *)(a1 + 16) = v2;
  }
  return result;
}
