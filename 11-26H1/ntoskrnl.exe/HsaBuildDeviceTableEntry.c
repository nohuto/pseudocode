/*
 * XREFs of HsaBuildDeviceTableEntry
 * Callers:
 *     HsaInitializeIommu
 *     HsaUpdateDeviceTableEntry
 * Callees:
 *     HsaBuildInterruptRemappingEntry
 */

unsigned __int64 __fastcall HsaBuildDeviceTableEntry(
        __int64 a1,
        unsigned __int64 a2,
        char a3,
        char a4,
        char a5,
        __int16 a6,
        int a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v11; // r10
  __int64 v12; // r11
  __int64 v13; // rax
  unsigned __int64 result; // rax

  v11 = (_QWORD *)a11;
  v12 = 0LL;
  *(_OWORD *)a11 = 0LL;
  *(_OWORD *)(a11 + 16) = 0LL;
  if ( a3 )
  {
    if ( a5 )
    {
      *(_QWORD *)(a11 + 8) = 0x100000000LL;
    }
    *(_WORD *)(a11 + 10) = a2 >> 3;
    v13 = *(_QWORD *)(a11 + 8);
    *(_QWORD *)a11 = ((a2 & 7) << 58) | 0x180000000000000LL;
    *(_QWORD *)(a11 + 8) = v13 ^ (v13 ^ (a2 << 24)) & 0xFFFFF80000000000uLL;
    if ( a4 )
    {
      v12 = ((a2 & 7) << 58) | 0x1C0000000000000LL;
      *(_QWORD *)a11 = v12;
    }
    else
    {
      v12 = ((a2 & 7) << 58) | 0x180000000000000LL;
    }
  }
  *(_WORD *)(a11 + 8) = a6;
  if ( a7 )
  {
    *(_QWORD *)a11 = v12 | ((a8 & 0xFFFFFFFFFFLL) << 12) | 0x800;
  }
  if ( a9 )
  {
    *(_QWORD *)(a11 + 16) = *a9;
  }
  else
  {
    HsaBuildInterruptRemappingEntry(a1, a10, a11);
  }
  *v11 |= 0x6000000000000003uLL;
  v11[1] = v11[1] & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
  result = 0xC300000000000000uLL;
  v11[2] |= 0xC300000000000000uLL;
  return result;
}
