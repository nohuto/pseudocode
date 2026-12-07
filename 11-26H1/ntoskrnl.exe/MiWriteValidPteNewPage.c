/*
 * XREFs of MiWriteValidPteNewPage
 * Callers:
 *     MiCombineInitialFinish
 *     MiRewritePteWithLockBit
 *     MiTradeActivePage
 *     MiTradePageWritePte
 *     MiWriteAweClusterPte
 *     MiWritePteHighLevelIsr
 * Callees:
 *     MiReadPteShadow
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MiWriteValidPteNewPage(__int64 *a1, __int64 a2, int a3)
{
  signed __int64 PteShadow; // r10
  __int64 v5; // r9
  volatile signed __int64 *v6; // r11
  int v7; // ecx
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  int v10; // eax
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  PteShadow = *a1;
  v5 = a2;
  v6 = a1;
  if ( !a3 && (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a1, *a1);
  }
  v7 = 0;
  v8 = v5 & 0x80FFFFFFFFFFFFFFuLL | PteShadow & 0x7F00000000000000LL;
  v11 = v8;
  if ( !a3 && (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v6 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v10 = MiSanitizeShadowPxe(0LL, (__int64)&v11);
    v8 = v11;
    v7 = v10;
  }
  while ( 1 )
  {
    if ( (PteShadow & 0x20) != 0 )
    {
      v8 |= 0x20uLL;
    }
    else
    {
      v8 &= ~0x20uLL;
    }
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    result = _InterlockedCompareExchange64(v6, v8, PteShadow);
    if ( PteShadow == result )
    {
      break;
    }
    PteShadow = result;
  }
  if ( v7 )
  {
    return MiWritePteShadow((__int64)v6, v8);
  }
  return result;
}
