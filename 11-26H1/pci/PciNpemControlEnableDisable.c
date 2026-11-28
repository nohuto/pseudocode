/*
 * XREFs of PciNpemControlEnableDisable @ 0x140038D54
 * Callers:
 *     PciNpemControlInterface_SetNpemSupportState @ 0x140038F20 (PciNpemControlInterface_SetNpemSupportState.c)
 * Callees:
 *     PciNpemControlReadModifyWriteSync @ 0x140038FCC (PciNpemControlReadModifyWriteSync.c)
 */

__int64 __fastcall PciNpemControlEnableDisable(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // ecx
  int v6; // esi
  KIRQL v7; // r14
  __int64 v8; // r8
  int v9; // eax

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v5 = *(_DWORD *)(a1 + 32);
  v6 = 0;
  v7 = v4;
  if ( v5 )
  {
    if ( v5 == 1 && !a2 )
    {
      v8 = 0LL;
LABEL_7:
      v6 = PciNpemControlReadModifyWriteSync(a1, 1LL, v8);
      if ( v6 < 0 )
        goto LABEL_11;
    }
  }
  else if ( a2 )
  {
    v8 = 1LL;
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( a2 )
    *(_DWORD *)(a1 + 32) = v9 + 1;
  else
    *(_DWORD *)(a1 + 32) = v9 - 1;
LABEL_11:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v7);
  return (unsigned int)v6;
}
