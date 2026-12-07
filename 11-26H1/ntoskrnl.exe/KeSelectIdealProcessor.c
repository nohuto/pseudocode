/*
 * XREFs of KeSelectIdealProcessor
 * Callers:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     ExpNodeCreateSystemThread
 *     ExpWorkQueueManagerInitialize
 *     KeSelectInitialIdealProcessorForThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KeSelectIdealProcessor(__int64 a1, _WORD *a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // r11
  __int64 v7; // r10
  unsigned int i; // edx
  __int64 v9; // rdi
  __int16 v10; // cx
  __int64 v11; // r11
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 j; // r8
  __int64 k; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // edx
  unsigned __int64 v21; // rax

  v5 = 4LL * *(unsigned __int16 *)(a1 + 8);
  v7 = *(_QWORD *)a1 & ~KiGroupBlock[v5 + 3];
  if ( !v7 )
  {
    v7 = *(_QWORD *)a1;
  }
  if ( a3 && (KiCacheAwareScheduling & 4) != 0 )
  {
    for ( i = 0; i < a4; ++i )
    {
      if ( (*(_QWORD *)(a3 + 8LL * i) & v7) != 0 )
      {
        v7 &= *(_QWORD *)(a3 + 8LL * i);
        break;
      }
    }
  }
  v9 = KiGroupBlock[v5 + 2];
  v10 = *a2 & 0x3F;
  v11 = KiGroupBlock[v5];
  if ( ((1LL << (*a2 & 0x3F)) & v11) != 0 )
  {
    v12 = 1LL << (*a2 & 0x3F);
  }
  else
  {
    _BitScanForward64(&v21, __ROR8__(v11, v10));
    v12 = 1LL << ((unsigned __int8)v21 + (unsigned __int8)v10);
  }
  v13 = v9 & v11;
  v14 = ~v11;
  for ( j = v9; (v12 & v13) == 0; v13 = j & ~v14 )
  {
    v14 |= j;
    j *= 2LL;
  }
  for ( k = v13 & ~(v12 | (v12 - 1)); (k & v7) == 0; k = j & ~v14 )
  {
    v14 |= j;
    if ( (~v14 & v11) != 0 )
    {
      j *= 2LL;
    }
    else
    {
      j = v9;
      v14 = ~v11;
    }
  }
  _BitScanForward64((unsigned __int64 *)&v17, v7 & k);
  *a2 = (unsigned __int8)v17;
  v18 = *(unsigned __int16 *)(a1 + 8);
  if ( !(_WORD)v18 && !(_BYTE)v17 )
  {
    return 0LL;
  }
  if ( (unsigned __int16)v18 >= (unsigned __int16)KiActiveGroups || (unsigned __int8)v17 >= 0x40u )
  {
    return 0xFFFFFFFFLL;
  }
  v19 = *((_DWORD *)qword_140F27D28 + 64 * v18 + (unsigned __int8)v17);
  if ( !v19 )
  {
    LOWORD(v19) = -1;
  }
  return (unsigned __int16)v19;
}
