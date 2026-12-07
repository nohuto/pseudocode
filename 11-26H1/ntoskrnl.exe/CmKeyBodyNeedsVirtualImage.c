/*
 * XREFs of CmKeyBodyNeedsVirtualImage
 * Callers:
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 */

bool __fastcall CmKeyBodyNeedsVirtualImage(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rsi
  __int64 v4; // rcx
  bool v5; // dl
  bool v6; // al
  bool v7; // bl

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  CmpLockRegistry();
  CmpLockKcbShared(*(_QWORD *)(a1 + 8));
  if ( !CmpIsKeyDeletedForKeyBody(a1, 0LL) )
  {
    v2 = (*(_BYTE *)(v3 + 4120) & 0x10) != 0;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = v2;
  v7 = 0;
  if ( !*(_WORD *)(v4 + 66) )
  {
    v5 = v6;
  }
  if ( (*(_BYTE *)(a1 + 48) & 0x10) == 0 )
  {
    v7 = v5;
  }
  CmpUnlockKcb((char *)v4);
  CmpUnlockRegistry();
  return v7;
}
