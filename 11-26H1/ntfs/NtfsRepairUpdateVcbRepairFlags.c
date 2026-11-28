/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x140038B30
 * Callers:
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  char v7; // si
  KIRQL v8; // r10
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // edx
  int v15; // r9d

  v3 = *(_QWORD *)(a1 + 104);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5536));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_1400998B8 & 0x10000) == 0 )
    {
      *(_DWORD *)(v3 + 5564) &= ~0x200u;
      v7 = 1;
      v5 &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(v3 + 5564) |= 0x200u;
    }
  }
  else
  {
    *(_DWORD *)(v3 + 5564) &= ~0x200u;
  }
  v9 = *(_DWORD *)(v3 + 5564);
  if ( (v5 & 1) != 0 )
  {
    v10 = v9 | 2;
    *(_DWORD *)(v3 + 5564) = v10;
    if ( (v5 & 4) != 0 )
    {
      v11 = v10 | 0x20;
      *(_DWORD *)(v3 + 5564) = v11;
      v12 = v11 & 0xFFFFFEFF;
      v13 = v11 | 0x100;
      if ( (v5 & 8) == 0 )
        v13 = v12;
    }
    else
    {
      v13 = v10 & 0xFFFFFEDF;
    }
  }
  else
  {
    v13 = v9 & 0xFFFFFEDD;
  }
  *(_DWORD *)(v3 + 5564) = v13;
  v14 = v13 & 0xFFFFFFF7;
  v15 = v13 | 8;
  if ( (v5 & 2) == 0 )
    v15 = v14;
  *(_DWORD *)(v3 + 5564) = v15;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5536), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
