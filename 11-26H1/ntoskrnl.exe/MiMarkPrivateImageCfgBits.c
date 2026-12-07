/*
 * XREFs of MiMarkPrivateImageCfgBits
 * Callers:
 *     MiCommitVadCfgBits
 * Callees:
 *     MiGetControlAreaLoadConfig
 *     MiLocateLockedVadEvent
 *     MiPopulateCfgBitMap
 *     MiVadMapsLargeImage
 */

__int64 __fastcall MiMarkPrivateImageCfgBits(__int64 *a1, __int64 a2, __int64 a3)
{
  int v5; // ebp
  __int64 **v6; // rax
  __int64 *v7; // r12
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 ControlAreaLoadConfig; // rax
  __int64 v16; // r8
  __int64 result; // rax
  _BOOL8 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rax

  v5 = 0;
  v6 = *(__int64 ***)(a3 + 80);
  v7 = *v6;
  v8 = (*(unsigned int *)(a3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 32) << 32)) << 12;
  v9 = **v6;
  v10 = (((*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12) | 0xFFF) + 1;
  if ( MiVadMapsLargeImage(a3) )
  {
    v5 = 1;
    result = MiPopulateCfgBitMap(a1, 1uLL, v12, 0, v8, (v11 + 4096) & 0xFFFFFFFFFFFFF000uLL, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 += (unsigned __int64)*(unsigned __int8 *)(MiLocateLockedVadEvent(a3, 0x10u) + 24) << 16;
    v18 = (_InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 24), -1LL, -1LL) & 0xFFF) != 0;
    v19 = v8
        + ((__int64)(*(_QWORD *)(v9 + 64)
                   + 8
                   * (v18
                    + ((unsigned __int64)_InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 24), -1LL, -1LL) >> 12))
                   - *(_QWORD *)(a3 + 88)) >> 3 << 12);
    if ( v10 > v19 )
    {
      v10 = v19;
    }
  }
  v13 = *(_QWORD *)(v9 + 64);
  v14 = *(_QWORD *)(a3 + 88);
  if ( v14 != v13 && !v5 )
  {
    v20 = (v14 - v13) >> 3 << 12;
    v8 += v20;
    v10 += v20;
  }
  ControlAreaLoadConfig = MiGetControlAreaLoadConfig((__int64)v7);
  return MiPopulateCfgBitMap(a1, *(_QWORD *)(ControlAreaLoadConfig + 8), v16, 0, v8, v10, a3);
}
