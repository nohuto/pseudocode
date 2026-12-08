/*
 * XREFs of MiTradePageWritePte
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     KeYieldProcessorEx
 *     MiFlushSingleTbEntry
 *     MiPteHasShadow
 *     MiRewritePteWithLockBit
 *     MiSanitizeShadowPxe
 *     MiTransformValidPteInPlace
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 */

__int64 __fastcall MiTradePageWritePte(__int64 a1)
{
  unsigned __int64 v2; // rdx
  int v3; // eax
  int v4; // esi
  unsigned __int64 *v5; // r10
  int v6; // ecx
  _KPROCESS *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v12; // r9
  int v13; // eax
  unsigned __int64 *v14; // r8
  unsigned __int64 v15; // r9
  _KSCHEDULING_GROUP_POLICY v16; // rdx
  int v17; // ecx
  _KSCHEDULING_GROUP_POLICY *v18; // r10
  __int64 v19; // rdi
  signed __int64 v20; // rax
  char v21; // cl
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdi
  unsigned __int64 v26; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(_QWORD *)(a1 + 248) << 12) ^ (*(_QWORD *)(a1 + 272) ^ (*(_QWORD *)(a1 + 248) << 12)) & 0xFFF0000000000FFFuLL;
  *(_QWORD *)(a1 + 280) = v2;
  v3 = *(_DWORD *)(a1 + 16);
  if ( (v3 & 0x20) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 264);
    *(_QWORD *)(a1 + 280) = v2 | 0x20;
    LODWORD(v26) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v26);
      }
      while ( *(__int64 *)(v19 + 24) < 0 );
    }
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    v20 = _InterlockedCompareExchange64(
            *(volatile signed __int64 **)(a1 + 192),
            *(_QWORD *)(a1 + 280),
            *(_QWORD *)(a1 + 272));
    if ( *(_QWORD *)(a1 + 272) == v20 )
    {
      v21 = 1;
    }
    else
    {
      v21 = 0;
      *(_QWORD *)(a1 + 272) = v20;
    }
    v22 = *(_QWORD *)(a1 + 264);
    if ( !v21 )
    {
      *(_DWORD *)(v22 + 32) = *(_DWORD *)(v22 + 32) & 0xFFF8FFFF | 0x50000;
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 256) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      return 1LL;
    }
    v4 = 68;
    _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_DWORD *)a1 |= 1u;
    *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) & 0xFFF8FFFF | 0x50000;
  }
  else
  {
    v4 = 64;
    if ( (v3 & 0x200) == 0 )
    {
      if ( (v3 & 0x40) != 0 )
      {
        v5 = *(unsigned __int64 **)(a1 + 192);
        v6 = 0;
        v26 = v2;
        if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v23 = MiSanitizeShadowPxe();
          v2 = v26;
          v6 = v23;
        }
        *v5 = v2;
        if ( v6 )
        {
          v7 = MiPteHasShadow();
          if ( v7 )
          {
            KernelWaitTime = v7[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF)) = v8 & 0x7FFFFFFFFFFFFFFFLL & -(__int64)((v8 & 1) != 0);
            }
          }
        }
      }
      else
      {
        if ( (v3 & 0x100) == 0 && (v3 & 0x10) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 264);
          LODWORD(v26) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v26);
            }
            while ( *(__int64 *)(v25 + 24) < 0 );
          }
        }
        v12 = *(_QWORD *)(a1 + 280);
        if ( (v12 & 0x800) != 0 )
        {
          v13 = *(_DWORD *)(a1 + 16);
          if ( (v13 & 0x100) != 0 )
          {
            MiTransformValidPteInPlace(
              *(volatile __int64 **)(a1 + 192),
              *(_QWORD *)(a1 + 192),
              *(_QWORD *)(a1 + 280),
              64,
              0);
          }
          else
          {
            v14 = *(unsigned __int64 **)(a1 + 192);
            v15 = v12 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
            if ( (v13 & 1) != 0 )
            {
              *v14 = v15;
            }
            else
            {
              MiRewritePteWithLockBit(*(_QWORD *)(a1 + 200), *(_BYTE *)(a1 + 45) & 1, (unsigned __int64)v14, v15);
            }
            MiFlushSingleTbEntry(*(_QWORD *)(a1 + 176), *(_DWORD *)(a1 + 208), 1);
            v16 = *(_KSCHEDULING_GROUP_POLICY *)(a1 + 280);
            v17 = 0;
            v18 = *(_KSCHEDULING_GROUP_POLICY **)(a1 + 192);
            v26 = (unsigned __int64)v16;
            if ( (unsigned __int64)v18 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v18 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              v24 = MiSanitizeShadowPxe();
              v16 = (_KSCHEDULING_GROUP_POLICY)v26;
              v17 = v24;
            }
            *v18 = v16;
            if ( v17 )
            {
              MiWritePteShadow((__int64)v18);
            }
          }
          *(_DWORD *)a1 |= 1u;
        }
        else
        {
          MiWriteValidPteNewPage(*(__int64 **)(a1 + 192), *(_QWORD *)(a1 + 280), 0);
        }
      }
    }
  }
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    MiFlushSingleTbEntry(*(_QWORD *)(a1 + 176), *(_DWORD *)(a1 + 208), v4);
  }
  return 0LL;
}
