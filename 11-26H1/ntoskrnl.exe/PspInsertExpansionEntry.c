/*
 * XREFs of PspInsertExpansionEntry
 * Callers:
 *     PspInitializeQuotaBlock
 * Callees:
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

void __fastcall PspInsertExpansionEntry(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  KIRQL v5; // dl
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  PspLockQuotaExpansion((_DWORD *)a1, &v6);
  v4 = *(_QWORD **)(a1 + 48);
  if ( *v4 != a1 + 40 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 88) = v4;
  *(_QWORD *)(a2 + 80) = a1 + 40;
  v5 = v6;
  *v4 = a2 + 80;
  *(_QWORD *)(a1 + 48) = a2 + 80;
  PspUnlockQuotaExpansion(a1, v5);
}
