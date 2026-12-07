/*
 * XREFs of MiSetTrimWhileAgingState
 * Callers:
 *     MiInitializeWorkingSetManagerParameters
 *     MmSetAgingOptions
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall MiSetTrimWhileAgingState(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  LONG *v6; // r14
  KIRQL v7; // al

  switch ( *(_DWORD *)(a2 + 8) )
  {
    case 1:
      v4 = -1LL;
      break;
    case 2:
      v4 = 51200LL;
      break;
    case 3:
      v4 = 12800LL;
      break;
    default:
      v4 = 0LL;
      if ( *(_DWORD *)(a2 + 8) == 4 )
      {
        v5 = 384000LL;
      }
      else
      {
        v5 = 0LL;
      }
      goto LABEL_11;
  }
  v5 = 204800LL;
LABEL_11:
  v6 = (LONG *)(a1 + 272);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  *(_QWORD *)(a1 + 18632) = v5;
  *(_QWORD *)(a1 + 18624) = v4;
  *(_DWORD *)(a1 + 21248) = *(_DWORD *)(a2 + 8);
  *(_BYTE *)(a1 + 18512) = *(_BYTE *)(a2 + 12);
  *(_BYTE *)(a1 + 18513) = *(_BYTE *)(a2 + 13);
  if ( v7 != 17 )
  {
    ExReleaseSpinLockExclusive(v6, v7);
  }
}
