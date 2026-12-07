/*
 * XREFs of InitAcpi1ThrottleStates
 * Callers:
 *     InitAcpiThrottleStates
 * Callees:
 *     IsValidAcpiGenericAddress
 */

__int64 __fastcall InitAcpi1ThrottleStates(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  _DWORD *Pool2; // rax
  unsigned int v5; // r11d
  unsigned int i; // ebp
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // r9
  int v11; // eax

  if ( ((unsigned int)dword_140019304 <= 1 || (*(_DWORD *)(a1 + 280) & 0x200000) != 0)
    && (*(_DWORD *)(a1 + 280) & 0x100000) != 0
    && (v2 = a1 + 184, IsValidAcpiGenericAddress(a1 + 184))
    && (unsigned __int8)(byte_1400192E6 - 1) <= 3u
    && (unsigned __int8)byte_1400192E6 + (unsigned int)(unsigned __int8)byte_1400192E7 <= 0x20 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1104), 4u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 4u);
    v3 = 1 << byte_1400192E6;
    Pool2 = ExAllocatePool2(
              POOL_FLAG_NON_PAGED,
              (unsigned int)(20 * ((1 << byte_1400192E6) - 1) + 24),
              (ULONG)1919119952);
    *(_QWORD *)(a1 + 504) = Pool2;
    if ( Pool2 )
    {
      v5 = 0;
      *Pool2 = v3;
      for ( i = 1; i < v3; *(_DWORD *)(v7 + 4 * v10 + 16) = (v9 << byte_1400192E7) | 0x10 )
      {
        v7 = *(_QWORD *)(a1 + 504);
        v8 = i;
        v9 = v3 - i++;
        v10 = 5 * v8;
        *(_DWORD *)(v7 + 4 * v10 + 4) = 100 * v9 / v3;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 504) + 4LL) = 100;
      *(_DWORD *)(*(_QWORD *)(a1 + 504) + 16LL) = *(_DWORD *)(*(_QWORD *)(a1 + 504) + 36LL) & 0xFFFFFFEF;
      v11 = *(_DWORD *)(v2 + 8);
      *(_QWORD *)(a1 + 480) = *(_QWORD *)v2;
      *(_DWORD *)(a1 + 488) = v11;
      *(_QWORD *)(a1 + 492) = 0LL;
      *(_DWORD *)(a1 + 500) = 0;
      *(_DWORD *)(a1 + 512) = 0;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
