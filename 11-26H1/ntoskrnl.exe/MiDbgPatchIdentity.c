/*
 * XREFs of MiDbgPatchIdentity
 * Callers:
 *     MiDbgLockPage
 * Callees:
 *     MiGetSubsectionFromPte
 */

__int64 __fastcall MiDbgPatchIdentity(__int64 a1)
{
  char v2; // cl
  __int64 SubsectionFromPte; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ecx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx

  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    return 0LL;
  }
  v2 = *(_BYTE *)(a1 + 34) & 7;
  if ( (v2 & 0xFA) == 0 && v2 != 4 )
  {
    return 0LL;
  }
  if ( *(__int64 *)(a1 + 40) >= 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 )
  {
    return 0LL;
  }
  SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
  v6 = *(_QWORD *)SubsectionFromPte;
  v7 = *(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL);
  if ( (v7 & 1) != 0 )
  {
    return 0LL;
  }
  if ( (v7 & 0x20) == 0 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v4 + 8) | 0x8000000000000000uLL;
  v9 = *(_QWORD *)(SubsectionFromPte + 8);
  if ( v8 < v9 || v8 >= v9 + 8LL * *(unsigned int *)(SubsectionFromPte + 44) )
  {
    return 0LL;
  }
  if ( v5 )
  {
    *(_QWORD *)(v5 + 136) = v6;
    *(_DWORD *)(v5 + 132) = (__int64)(v8 - *(_QWORD *)(v6 + 136)) >> 3;
  }
  return 1LL;
}
