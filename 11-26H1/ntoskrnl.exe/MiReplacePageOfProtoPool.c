/*
 * XREFs of MiReplacePageOfProtoPool
 * Callers:
 *     MiTradeForLeafPage
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiGetPrototypePteRanges
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiWalkAllBitmapRanges
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiReplacePageOfProtoPool(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r15
  __int64 v9; // rsi
  unsigned __int64 UltraMapping; // r13
  int ProtectionPfnCompatible; // eax
  unsigned __int64 v12; // r9
  unsigned __int64 ValidPte; // rax
  __int64 v14; // rbx
  int v15; // eax
  _KSCHEDULING_GROUP_POLICY v17; // [rsp+20h] [rbp-99h] BYREF
  unsigned __int64 *v18; // [rsp+28h] [rbp-91h]
  _QWORD v19[4]; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int64 v20[2]; // [rsp+50h] [rbp-69h] BYREF
  char v21; // [rsp+60h] [rbp-59h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-19h]
  int v23; // [rsp+A8h] [rbp-11h]
  int v24; // [rsp+ACh] [rbp-Dh]
  int v25; // [rsp+B0h] [rbp-9h]

  memset_0(v19, 0, 0x88uLL);
  v20[1] = (unsigned __int64)&v21;
  v20[0] = 512LL;
  if ( (unsigned int)MiGetPrototypePteRanges(a1, (__int64)v20) )
  {
    v19[2] = a2;
    v8 = 0LL;
    v19[3] = a3;
    v23 = 2;
    v9 = 48 * a3 - 0x220000000000LL;
    UltraMapping = MiGetUltraMapping(a4 + 96, 3LL, 1LL, 4);
    v18 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v9);
    ValidPte = MiMakeValidPte(v12, a3, ProtectionPfnCompatible | 0xA0000000);
    v19[0] = a1;
    v19[1] = UltraMapping;
    *v18 = ValidPte;
    v25 = MiWalkAllBitmapRanges(v20, (__int64)MiCopyProtoPtes, (__int64)v19);
    if ( v25 >= 0 )
    {
      v14 = 48 * a2;
      if ( v22 != 512 )
      {
        RtlCopyVolatileMemory(
          (volatile void *)(UltraMapping + 8 * v22),
          (const volatile void *)(a1 + 8 * v22),
          8 * (512 - v22));
      }
      v17.Value = 0;
      if ( v24 )
      {
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v17);
          }
          while ( *(__int64 *)(v14 - 0x220000000000LL + 24) < 0 );
        }
      }
      else
      {
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v17);
          }
          while ( *(__int64 *)(v14 - 0x220000000000LL + 24) < 0 );
        }
      }
      if ( (unsigned __int16)*(_DWORD *)(v14 - 0x220000000000LL + 32) == 2 )
      {
        v8 = *(_QWORD *)(v14 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int16)*(_QWORD *)(v14 - 0x220000000000LL + 24) != (unsigned __int64)(unsigned int)(v24 + 1)
          || (*(_QWORD *)(v14 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFF0000LL) != 0 )
        {
          _InterlockedIncrement(&dword_140EF95D4);
          v15 = -1073741823;
          v25 = -1073741823;
        }
        else
        {
          v15 = v25;
        }
        if ( v15 >= 0 )
        {
          goto LABEL_14;
        }
      }
      else
      {
        _InterlockedIncrement(&dword_140EF95D8);
        v25 = -1073741823;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v25 < 0 )
    {
LABEL_19:
      *v18 = 0LL;
      MiWalkAllBitmapRanges(v20, (__int64)MiUnlockProtoPtes, (__int64)v19);
      return (unsigned int)v25;
    }
LABEL_14:
    v17.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v17);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    *(_QWORD *)(v9 + 24) = v8 | *(_QWORD *)(v9 + 24) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_19;
  }
  return 3221225632LL;
}
