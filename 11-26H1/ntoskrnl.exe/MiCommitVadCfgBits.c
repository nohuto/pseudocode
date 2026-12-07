/*
 * XREFs of MiCommitVadCfgBits
 * Callers:
 *     MiCommitVadMetadataBits
 * Callees:
 *     MiMarkPrivateImageCfgBits
 *     MiMarkSharedImageCfgBits
 *     MiPopulateCfgBitMap
 */

__int64 __fastcall MiCommitVadCfgBits(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  unsigned __int64 v7; // rbp
  __int64 v10; // rsi
  __int64 *v11; // rbx
  __int64 result; // rax
  __int16 v13; // ax
  __int16 v14; // cx
  __int64 v15; // rdx
  __int64 *v16; // rcx

  v7 = a4;
  v10 = 0x100000000LL;
  if ( *(_QWORD *)(a1 + 784)
    && ((v13 = *(_WORD *)(a1 + 1772), v13 == 332) || v13 == 452)
    && a3 < 0x100000000LL
    && (!a5 || *(__int16 *)(*(_QWORD *)a5 + 12LL) < 0) )
  {
    v11 = (__int64 *)(*(_QWORD *)(a1 + 1040) + 1416LL);
  }
  else
  {
    v11 = (__int64 *)(*(_QWORD *)(a1 + 1040) + 1384LL);
  }
  switch ( a6 )
  {
    case 1:
      result = MiMarkSharedImageCfgBits(v11, a2, a2);
      break;
    case 2:
      result = MiMarkPrivateImageCfgBits(v11, a2, a2);
      break;
    case 3:
      result = MiPopulateCfgBitMap(v11, (a7 & 2) != 0, a3, 0, a3, (a4 + 4095) & 0xFFFFFFFFFFFFF000uLL, 0LL);
      break;
    default:
      result = 3221225473LL;
      break;
  }
  if ( *(_QWORD *)(a1 + 784) )
  {
    v14 = *(_WORD *)(a1 + 1772);
    if ( (v14 == 332 || v14 == 452) && (int)result >= 0 )
    {
      v15 = *(_QWORD *)(a1 + 1040);
      v16 = (__int64 *)(v15 + 1384);
      if ( v11 != (__int64 *)(v15 + 1384) )
      {
        return MiPopulateCfgBitMap(v16, 1uLL, a3, 0, a3, (v7 + 4095) & 0xFFFFFFFFFFFFF000uLL, 0LL);
      }
      if ( a3 <= 0x100000000LL )
      {
        v16 = (__int64 *)(v15 + 1416);
        if ( v7 <= 0x100000000LL )
        {
          v10 = v7;
        }
        v7 = v10;
        return MiPopulateCfgBitMap(v16, 1uLL, a3, 0, a3, (v7 + 4095) & 0xFFFFFFFFFFFFF000uLL, 0LL);
      }
    }
  }
  return result;
}
