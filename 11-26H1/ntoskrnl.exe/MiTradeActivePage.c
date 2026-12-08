/*
 * XREFs of MiTradeActivePage
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiLockCode
 *     MiMakeVaRangePhysicallyContiguous
 *     MiProtectDriverSectionPte
 *     MiReplaceLockedPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiActivePageTradeable
 *     MiChangePageAttribute
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFlushSingleTbEntry
 *     MiReadPteShadow
 *     MiSanitizeShadowPxe
 *     MiSetPfnTbFlushStamp
 *     MiTransformValidPteInPlace
 *     MiUpdateSecurePte
 *     MiVaToFlushVm
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiTradeActivePage(const __m128i *a1, unsigned __int64 a2, unsigned __int64 a3, int a4, char a5)
{
  __int64 *v9; // rdi
  unsigned __int64 v10; // r9
  __int64 PteShadow; // rbx
  int v12; // ecx
  unsigned __int64 v13; // rdx
  int v14; // r8d
  int v15; // edx
  unsigned int v16; // ebp
  unsigned __int64 v17; // r9
  __int64 v18; // r13
  unsigned __int64 v19; // rbx
  int v20; // ecx
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR v25; // [rsp+38h] [rbp-50h]
  char v26; // [rsp+B0h] [rbp+28h]

  if ( !MiActivePageTradeable((ULONG_PTR)a1, a3, a4, a5) )
  {
    return 0LL;
  }
  v26 = a5 & 1;
  v25 = (__int64)a1[0x22000000000LL].m128i_i64 / 48;
  v9 = (__int64 *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v10 = 0xFFFFF6FB7DBED000uLL;
  PteShadow = *v9;
  if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, *v9);
  }
  if ( a4 != 2 )
  {
    v12 = 0;
    v13 = PteShadow & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    v24 = v13;
    if ( (unsigned __int64)v9 >= v10 && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v22 = MiSanitizeShadowPxe();
      v13 = v24;
      v12 = v22;
    }
    *v9 = v13;
    if ( v12 )
    {
      MiWritePteShadow(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    }
    v14 = 1;
    v15 = a4;
    goto LABEL_8;
  }
  if ( (PteShadow & 0x42) != 0 )
  {
    MiWriteValidPteNewProtection(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, PteShadow & 0xFFFFFFFFFFFFFFBDuLL);
    v15 = 2;
    v14 = 10;
LABEL_8:
    MiFlushSingleTbEntry(a3, v15, v14);
  }
  v16 = ((unsigned __int32)a1[2].m128i_i32[0] >> 22) & 3;
  LODWORD(v24) = 0;
  while ( _interlockedbittestandset64(&a1[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v24);
    }
    while ( a1[1].m128i_i64[1] < 0 );
  }
  LODWORD(v24) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v24);
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  if ( ((*(_DWORD *)(a2 + 32) >> 22) & 3) != v16 )
  {
    MiChangePageAttribute(a2, v16, 1);
  }
  MiSetPfnTbFlushStamp(a2, 0LL, 1);
  MiCopyPfnEntryEx(a2, a1, 2 * v26);
  MiCopyPage((__int64)(a2 + 0x220000000000LL) / 48, v25, 6);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  a1[2].m128i_i8[3] &= ~8u;
  a1[2].m128i_i32[0] = a1[2].m128i_i32[0] & 0xFFF8FFFF | 0x50000;
  MiClearPfnReuseFields((__int64)a1);
  _InterlockedAnd64(&a1[1].m128i_i64[1], v17);
  v18 = ((__int64)(a2 + 0x220000000000LL) / 48) << 12;
  v19 = v18 ^ (v18 ^ PteShadow) & 0xFFF0000000000FFFuLL;
  if ( (MiFlags & 0x10000) != 0 && ((*(_QWORD *)(a2 + 40) >> 60) & 7) == 3 && ((_DWORD)MiVaToFlushVm(a3)[23] & 0xF) == 3 )
  {
    MiUpdateSecurePte((struct _LIST_ENTRY *)a3, v19, a2);
  }
  if ( a4 == 2 )
  {
    MiTransformValidPteInPlace(
      (volatile __int64 *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL),
      ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
      v19,
      64,
      0);
  }
  else
  {
    v24 = v19;
    v20 = 0;
    if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v23 = MiSanitizeShadowPxe();
      v19 = v24;
      v20 = v23;
    }
    *v9 = v19;
    if ( v20 )
    {
      MiWritePteShadow(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    }
    MiFlushSingleTbEntry(a3, a4, 64);
  }
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    MiWriteValidPteNewPage(
      (__int64 *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL),
      v18 ^ (*(_QWORD *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL) ^ v18) & 0xFFF0000000000FFFuLL,
      0);
  }
  return 1LL;
}
