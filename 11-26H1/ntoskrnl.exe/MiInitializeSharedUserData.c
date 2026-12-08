/*
 * XREFs of MiInitializeSharedUserData
 * Callers:
 *     MiInitSystem
 * Callees:
 *     HvlGetSharedPageVa
 *     KasanMarkAddressRedZoneNoInline
 *     KasanTrackAddressNoInline
 *     KeYieldProcessorEx
 *     MiAllocateProtoPool
 *     MiLockAndIncrementShareCount
 *     MiLockProtoPoolPageForce
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiSetPfnContainingFrame
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiInitializeSharedUserData(__int64 a1)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  ULONG_PTR v7; // r14
  unsigned __int64 i; // rbp
  __int64 v9; // r12
  __int64 v10; // r15
  _QWORD *v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // r13
  ULONG_PTR v16; // rsi
  unsigned __int64 v18; // [rsp+20h] [rbp-48h]
  unsigned __int64 SharedPageVa; // [rsp+28h] [rbp-40h]
  unsigned __int8 v20; // [rsp+70h] [rbp+8h] BYREF
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+78h] [rbp+10h] BYREF
  ULONG_PTR ProtoPool; // [rsp+80h] [rbp+18h]

  v20 = 0;
  v18 = 0xFFFFF78000000000uLL;
  v1 = 1LL;
  SharedPageVa = (unsigned __int64)HvlGetSharedPageVa(a1);
  if ( SharedPageVa )
  {
    v2 = *(_QWORD *)(((SharedPageVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( (v2 & 1) != 0 )
    {
      v3 = (v2 >> 12) & 0xFFFFFFFFFFLL;
      if ( v3 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v3 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v1 = 2LL;
        v4 = __rdtsc();
        v5 = 15LL;
        v6 = ((((unsigned __int64)HIDWORD(v4) << 32) | (unsigned int)v4) >> 4) & 0xF;
        if ( v6 )
        {
          v5 = v6;
        }
        qword_140E2D9F8 = (v5 << 12) | 0x7FFE0000;
      }
    }
  }
  ProtoPool = MiAllocateProtoPool(64LL, 8 * v1, 1951624525LL);
  v7 = ProtoPool;
  if ( ProtoPool )
  {
    for ( i = 0LL; i < v1; ++i )
    {
      v9 = MiLockProtoPoolPageForce(v7 + 8 * i, &v20);
      v10 = (v9 + 0x220000000000LL) / 48;
      v11 = (_QWORD *)(((*(&v18 + i) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v12 = (*v11 >> 12) & 0xFFFFFFFFFFLL;
      v13 = (unsigned __int64 *)(v7 + 8 * i);
      *v13 = MiMakeValidPte((unsigned __int64)v11, v12, 536870913);
      qword_140E2D9E8[i] = (__int64)v13;
      v14 = 48 * v12;
      v15 = 48 * v12 - 0x220000000000LL;
      v21.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v21);
        }
        while ( *(__int64 *)(v14 - 0x21FFFFFFFFE8LL) < 0 );
      }
      *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) = MiMakeDemandZeroPte(4);
      *(_QWORD *)(v15 + 40) |= 0x8000000000000000uLL;
      MiSetPfnContainingFrame(v15, v10);
      v7 = ProtoPool;
      *(_QWORD *)(v14 - 0x21FFFFFFFFF8LL) = ProtoPool + 8 * i;
      _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      MiLockAndIncrementShareCount(v10);
      MiUnlockProtoPoolPage(v9, v20);
    }
    if ( !byte_140FC9B48 )
    {
      return 1LL;
    }
    v16 = v1 << 12;
    if ( (int)KasanTrackAddressNoInline(0xFFFFF78000000000uLL, v16, 0) >= 0 )
    {
      if ( byte_140FC9B48 )
      {
        KasanMarkAddressRedZoneNoInline(0xFFFFF78000000000uLL, 0xAA0uLL, v16, 133);
      }
      return 1LL;
    }
  }
  return 0LL;
}
