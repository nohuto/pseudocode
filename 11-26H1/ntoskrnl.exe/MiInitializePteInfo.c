/*
 * XREFs of MiInitializePteInfo
 * Callers:
 *     MiInitializeKernelStacks
 *     MiInitializeNonCachedMappingRegion
 *     MiInitializeSystemPtes
 *     MiInitializeSystemSpaceMap
 * Callees:
 *     MiInitializeDynamicBitmap
 *     MiReleasePtes
 *     MiReservePtes
 */

__int64 __fastcall MiInitializePteInfo(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned int a7,
        __int64 a8)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdi
  int v13; // ebp
  unsigned __int64 v14; // rsi

  v8 = a3;
  v11 = (a7 + (a6 >> 12) - 1) / a7;
  v12 = ((((v11 + 7) >> 3) + 4095) & 0xFFFFFFFFFFFFF000uLL) >> 12;
  v13 = (dword_140FC020C & 2) != 0 ? 3 : 1;
  if ( a3 )
  {
    v14 = 0LL;
    goto LABEL_8;
  }
  if ( (dword_140FC020C & 2) == 0 )
  {
    goto LABEL_6;
  }
  v14 = MiReservePtes((__int64)&qword_140E369E8, v13 * (int)v12);
  if ( !v14 )
  {
    v13 = 1;
LABEL_6:
    v14 = MiReservePtes((__int64)&qword_140E369E8, v12);
    if ( !v14 )
    {
      return 0LL;
    }
  }
  v8 = (__int64)(v14 << 25) >> 16;
LABEL_8:
  if ( !(unsigned int)MiInitializeDynamicBitmap(a1, v8, v11, a4) )
  {
    if ( v14 )
    {
      MiReleasePtes((__int64)&qword_140E369E8, v14, v12);
    }
    return 0LL;
  }
  *(_DWORD *)(a1 + 40) = 0;
  if ( a7 == 16 )
  {
    *(_DWORD *)(a1 + 40) = 1;
  }
  *(_DWORD *)(a1 + 44) = a2;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = a8;
  *(_QWORD *)(a1 + 32) = ((a5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)a1 = 0LL;
  if ( v13 != 1
    && (unsigned int)MiInitializeDynamicBitmap(
                       a1 + 16,
                       v8 + ((((v11 + 7) >> 3) + 4095) & 0xFFFFFFFFFFFFF000uLL),
                       2 * v11,
                       4) )
  {
    *(_DWORD *)(a1 + 40) |= 4u;
  }
  return 1LL;
}
