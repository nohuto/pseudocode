/*
 * XREFs of MiTradePageMarkedActive
 * Callers:
 *     MiTradePage
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiCopyTradePageMetaData
 *     MiGetPageToTrade
 *     MiInitializePageTradePacket
 *     MiLockTargetPageForTrade
 *     MiMakeDemandZeroPte
 *     MiMakeTradeVaReadOnly
 *     MiPfnIsActivePageTable
 *     MiReleaseFreshPage
 *     MiReturnFreeZeroPage
 *     MiRevertPfnActivePageTable
 *     MiTradeForLeafPage
 *     MiTradeForPageTablePage
 *     MiTradePageReleaseLocks
 *     MiTradePageWritePte
 *     MiTrimPoisonedPage
 *     MiUnlockStealVm
 *     MiUpdateTradePagePreCopy
 */

__int64 __fastcall MiTradePageMarkedActive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 result; // rax
  unsigned int PageToTrade; // ebx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rsi
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v18[8]; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+68h] [rbp-98h]
  _QWORD *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-30h]
  int v23; // [rsp+100h] [rbp+0h]
  __int64 v24; // [rsp+128h] [rbp+28h]
  __int64 v25; // [rsp+130h] [rbp+30h]
  __int64 v26; // [rsp+138h] [rbp+38h]

  v17[1] = 0;
  memset_0(v17, 0, 0x11CuLL);
  v6 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 56) = 1;
  result = MiInitializePageTradePacket((__int64)v17, (__int64 *)a1, a2, a3);
  if ( (_DWORD)result )
  {
    return result;
  }
  if ( *(int *)(48 * v6 - 0x220000000000LL + 32) < 0 )
  {
    PageToTrade = MiTrimPoisonedPage((__int64)v17);
  }
  else
  {
    PageToTrade = MiGetPageToTrade((__int64)v17);
    if ( !PageToTrade )
    {
      if ( v26 == v25 )
      {
        PageToTrade = 0;
        v26 = 0LL;
        v11 = 0;
        v22 = 0LL;
        goto LABEL_16;
      }
      PageToTrade = MiLockTargetPageForTrade((__int64)v17);
      if ( !PageToTrade )
      {
        MiMakeTradeVaReadOnly((__int64)v17);
        v9 = v23;
        if ( v23 == 1 )
        {
          if ( (v19 & 4) != 0 )
          {
            v9 = 2;
          }
          v23 = v9;
        }
        PageToTrade = MiCopyTradePageMetaData((__int64)v17);
        if ( !PageToTrade )
        {
          if ( (MiUpdateTradePagePreCopy((__int64)v17), v20 == 3) && (v19 & 4) != 0 || !v23 && (v19 & 0xA) == 8 )
          {
            v10 = MiTradeForPageTablePage((__int64)v17);
          }
          else
          {
            v10 = MiTradeForLeafPage((__int64)v17);
          }
          PageToTrade = v10;
          if ( !v10 )
          {
            PageToTrade = MiTradePageWritePte((__int64)v17);
            if ( !PageToTrade )
            {
              MiTradePageReleaseLocks((__int64)v17);
              v11 = 0;
              goto LABEL_16;
            }
          }
        }
      }
    }
  }
  v11 = PageToTrade;
  if ( PageToTrade )
  {
    v22 = v26;
  }
LABEL_16:
  v12 = v22;
  if ( v22 )
  {
    if ( MiPfnIsActivePageTable(v22) )
    {
      MiRevertPfnActivePageTable(v12);
    }
    v16[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)v16);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    *(_DWORD *)(v12 + 32) = *(_DWORD *)(v12 + 32) & 0xFFF8FFFF | 0x50000;
    if ( (v17[0] & 2) != 0 )
    {
      v13 = *(_QWORD *)(v12 + 16);
      v14 = v13 ? v13 & 0xFFFFFFFFFFFFFC1FuLL | 0x80 : MiMakeDemandZeroPte(4);
      *(_QWORD *)(v12 + 16) = v14;
      if ( (v17[0] & 4) != 0 && v12 == v26 )
      {
        MiReturnFreeZeroPage(v12, 4096);
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v17[0] & 4) != 0 )
    {
      v15 = v22;
      if ( v12 == v26 )
      {
        v15 = 0LL;
      }
      v22 = v15;
    }
  }
  if ( !PageToTrade )
  {
    if ( v21 )
    {
      *v21 = v24;
    }
    _InterlockedIncrement(&dword_140EF9524);
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(v25 + 34) & 7) == 6 )
  {
    if ( PageToTrade != 2 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v11 = 2;
  }
  if ( (*(_QWORD *)(v25 + 24) & 0x4000000000000000LL) != 0 )
  {
    v11 = 1;
  }
  else
  {
    _InterlockedIncrement(&dword_140EF9528);
  }
LABEL_21:
  MiUnlockStealVm((__int64)v18);
  if ( v22 )
  {
    MiReleaseFreshPage(v22);
  }
  return v11;
}
