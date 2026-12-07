/*
 * XREFs of MiReplaceActivePageTableLinks
 * Callers:
 *     MiReplacePageTablePage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiReplaceActivePageTableLinks(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rbp
  __int64 v7; // r12
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 3 * ((*(_QWORD *)a2 >> 59) & 7LL);
  v7 = v5 + 24 * ((*(_QWORD *)a2 >> 59) & 7LL);
  v8 = (a2 + 0x220000000000LL) / 48;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + 80));
  v9 = *(_DWORD *)(a3 + 36);
  v10 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 16) = v10;
  v11 = v10 & 0xFFFFFFFFFFLL;
  *(_DWORD *)(a2 + 36) = v9 ^ (v9 ^ *(_DWORD *)(a2 + 36)) & 0xFFFF0000;
  if ( v11 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v5 + 8 * v6 + 96) = a2;
  }
  else
  {
    v12 = 6 * v11;
    *(_QWORD *)(8 * v12 - 0x220000000000LL + 16) = *(_QWORD *)(48 * v11 - 0x220000000000LL + 16) ^ (*(_QWORD *)(48 * v11 - 0x220000000000LL + 16) ^ (v8 << 24)) & 0xFFFFFF0000000000uLL;
    *(_DWORD *)(8 * v12 - 0x220000000000LL + 36) = v8 ^ (v8 ^ *(_DWORD *)(48 * v11 - 0x220000000000LL + 36)) & 0xFFFF0000;
  }
  v13 = (unsigned __int16)v9 | (*(_QWORD *)(a3 + 16) >> 24) & 0x3FFFFF0000LL;
  if ( v13 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v5 + 8 * v6 + 88) = a2;
  }
  else
  {
    *(_QWORD *)(48 * v13 - 0x220000000000LL + 16) = v8 ^ (v8 ^ *(_QWORD *)(48 * v13 - 0x220000000000LL + 16)) & 0xFFFFFF0000000000uLL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 80));
  *(_DWORD *)(a3 + 36) = v9 & 0xFBFFFFFF;
}
