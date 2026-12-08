/*
 * XREFs of MiLockCode
 * Callers:
 *     MiDisablePagingOfDriver
 *     MiHandleDriverNonPagedSections
 *     MiLockImageSection
 *     MiLockRegistryRecoverySection
 *     MmLockPreChargedPagedPool
 *     MmResetDriverPaging
 * Callees:
 *     KeYieldProcessorEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiActivePageTradeable
 *     MiAllocateDriverPage
 *     MiBetterDriverPageNeeded
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFlushTbList
 *     MiGetPfnSlabType
 *     MiGetProcessorFlushList
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeDriverPagesPrivate
 *     MiPrefetchDriverPages
 *     MiReferenceDriverPage
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiRemoveSystemImagePage
 *     MiTradeActivePage
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteVolatile
 *     MmAccessFault
 */

__int64 __fastcall MiLockCode(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v6; // r12
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  _KPROCESS *v10; // r14
  char v11; // cl
  unsigned __int64 v12; // rdi
  __int64 *ProcessorFlushList; // rbp
  char v14; // si
  int v15; // edx
  ULONG_PTR v16; // rbx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // r15
  const __m128i *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  char WsleContents; // bl
  _WORD *v24; // r9
  __int16 v25; // r10
  __int64 v26; // r11
  unsigned __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  char v32; // al
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v36; // rdx
  char v37; // r9
  __int64 v38; // r8
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // r12
  __int64 v41; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v43; // rdx
  char v44; // [rsp+30h] [rbp-78h]
  char v45; // [rsp+34h] [rbp-74h]
  int v46; // [rsp+38h] [rbp-70h]
  int v47; // [rsp+3Ch] [rbp-6Ch] BYREF
  __int64 DriverPage; // [rsp+40h] [rbp-68h]
  unsigned __int64 v49; // [rsp+48h] [rbp-60h]
  __int64 v50; // [rsp+50h] [rbp-58h]
  __int64 v51; // [rsp+58h] [rbp-50h]
  unsigned __int64 v53; // [rsp+B8h] [rbp+10h] BYREF
  unsigned __int64 v54; // [rsp+C0h] [rbp+18h]
  int v55; // [rsp+C8h] [rbp+20h]

  v54 = a3;
  v53 = a2;
  v6 = a2;
  v8 = 0LL;
  v50 = 0LL;
  v9 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v9) )
  {
    return 0LL;
  }
  v10 = (_KPROCESS *)&unk_140E37440;
  if ( (unsigned int)MiGetSystemRegionType(v9) != 5 )
  {
    v10 = (_KPROCESS *)&unk_140E371C0;
  }
  v11 = 0;
  v45 = 0;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 2) == 0 )
    {
      v11 = 2;
    }
    v45 = v11;
  }
  MiPrefetchDriverPages(v6, a3);
  v12 = 0LL;
  DriverPage = -1LL;
  v49 = 0LL;
  ProcessorFlushList = 0LL;
  v44 = MiLockWorkingSetShared(v10);
  v14 = v44;
  v15 = a4 & 1;
  v46 = v15;
  v55 = a4 & 2;
  while ( 1 )
  {
    if ( v12 )
    {
      if ( (v6 & 0xFFF) != 0 )
      {
        goto LABEL_11;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)v10, v12);
    }
    v12 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v49 = v12;
    MiLockPageTableInternal((__int64)v10, v12, 0);
    v15 = v46;
LABEL_11:
    v16 = *(_QWORD *)v6;
    v17 = (__int64)((v6 << 25) - v8) >> 16;
    if ( (*(_QWORD *)v6 & 1) == 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)v10, v12);
      LOBYTE(v29) = v14;
      MiUnlockWorkingSetShared((__int64)v10, v29);
      v30 = MmAccessFault(0LL, (__int64)((v6 << 25) - v8) >> 16, 0, 0LL);
      if ( v30 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x101BuLL, (__int64)((v6 << 25) - v8) >> 16, v16, v30);
      }
      v12 = 0LL;
      v49 = 0LL;
      MiLockWorkingSetShared(v10);
      goto LABEL_36;
    }
    v18 = (v16 >> 12) & 0xFFFFFFFFFFLL;
    v19 = (const __m128i *)(48 * v18 - 0x220000000000LL);
    if ( v19->m128i_i64[1] > 0 && (v19[2].m128i_i64[1] & 0x10000000000LL) == 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      v33 = MiCopyOnWrite(v17, (unsigned __int64 *)v6, -1LL, 0, 0LL);
      if ( v33 >= 0 )
      {
        goto LABEL_34;
      }
      MiUnlockPageTableInternal((__int64)v10, v12);
      v14 = v44;
      LOBYTE(v34) = v44;
      MiUnlockWorkingSetShared((__int64)v10, v34);
      MiCopyOnWriteCheckConditions((__int64)v10, v33, 0LL);
      goto LABEL_82;
    }
    if ( v19[2].m128i_i64[1] < 0 && v15 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)v10, v12);
      v14 = v44;
      LOBYTE(v36) = v44;
      MiUnlockWorkingSetShared((__int64)v10, v36);
      v37 = 0;
LABEL_81:
      MiMakeDriverPagesPrivate(a1, (unsigned __int64 *)v6, v54, v37);
LABEL_82:
      v12 = 0LL;
      v49 = 0LL;
      MiLockWorkingSetShared(v10);
      goto LABEL_35;
    }
    if ( (v16 & 0x800) == 0 && (v16 & 0x200) != 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)v10, v12);
      v14 = v44;
      LOBYTE(v43) = v44;
      MiUnlockWorkingSetShared((__int64)v10, v43);
      v37 = 1;
      goto LABEL_81;
    }
    v20 = ((unsigned __int64)v19[2].m128i_i64[1] >> 43) & 0x3FF;
    v51 = *((_QWORD *)qword_140E2EF88 + v20);
    WsleContents = MiGetWsleContents(v20, v17);
    if ( DriverPage != -1 )
    {
      v22 = v26 + 48 * DriverPage;
      v21 = 1023LL;
      if ( ((*(_QWORD *)(v22 + 40) >> 43) & 0x3FF) == *v24 )
      {
        goto LABEL_21;
      }
      MiReleaseFreshPageAtDpc(v22);
      v25 = 1;
      DriverPage = -1LL;
    }
    if ( v55 )
    {
      if ( (WsleContents & 0xF) == 9 )
      {
        goto LABEL_21;
      }
    }
    else if ( (unsigned __int16)v19[2].m128i_i32[0] != v25 )
    {
      goto LABEL_21;
    }
    if ( ((unsigned __int8)((unsigned __int64)v19[2].m128i_i64[1] >> 53) & (unsigned __int8)v25) != 0
      || !MiActivePageTradeable((ULONG_PTR)v19, v17, 2, v45)
      || (unsigned int)MiGetPfnSlabType((__int64)v19) != 9
      || *(_QWORD *)(v51 + 17088) && v18 >= *(_QWORD *)(v51 + 17072) )
    {
LABEL_21:
      v27 = 0LL;
      v47 = 0;
      while ( _interlockedbittestandset64(&v19[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v47);
        }
        while ( v19[1].m128i_i64[1] < 0 );
      }
      if ( DriverPage == -1 )
      {
        goto LABEL_26;
      }
      if ( !v55 )
      {
        if ( (unsigned __int16)v19[2].m128i_i32[0] == 1 )
        {
          goto LABEL_83;
        }
        goto LABEL_27;
      }
      WsleContents = MiGetWsleContents(v22, v17);
      if ( (WsleContents & 0xF) == 9 )
      {
        goto LABEL_71;
      }
LABEL_83:
      if ( (v19[2].m128i_i64[1] & 0x20000000000000LL) != 0 || !MiBetterDriverPageNeeded(v51, v18) )
      {
        goto LABEL_26;
      }
      _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( v19[2].m128i_i64[1] >= 0 )
      {
        v39 = 1LL;
        goto LABEL_89;
      }
      v39 = MiLockProtoPoolPage(v19->m128i_i64[1] | 0x8000000000000000uLL, 0LL);
      if ( v39 )
      {
        v38 = DriverPage;
LABEL_89:
        v40 = 48 * v38 - 0x220000000000LL;
        if ( (unsigned int)MiTradeActivePage(v19, v40, v17, 2, v45) == 1 )
        {
          v19[1].m128i_i64[0] = 0LL;
          v41 = v19[1].m128i_i64[0];
          if ( v41 )
          {
            DemandZeroPte = v41 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(4);
          }
          v19[1].m128i_i64[0] = DemandZeroPte;
          MiReleaseFreshPageAtDpc((__int64)v19);
          v19 = (const __m128i *)v40;
          DriverPage = -1LL;
        }
        v6 = v53;
      }
      if ( v39 > 1 )
      {
        MiUnlockProtoPoolPage(v39, 0x11u);
      }
      LODWORD(v53) = 0;
      while ( _interlockedbittestandset64(&v19[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v53);
        }
        while ( v19[1].m128i_i64[1] < 0 );
      }
LABEL_26:
      if ( v55 )
      {
LABEL_71:
        if ( (WsleContents & 0xF) != 9 )
        {
          MiRemoveSystemImagePage((__int64)v10, v6, (__int64)v19);
        }
      }
      else
      {
LABEL_27:
        MiReferenceDriverPage((__int64)v19);
      }
      if ( (v19[1].m128i_i32[0] & 0x400LL) == 0 )
      {
        v27 = MiCaptureDirtyBitToPfn((ULONG_PTR)v19);
      }
      if ( (*(_QWORD *)v6 & 0x800LL) != 0 && (*(_QWORD *)v6 & 0x42) == 0 )
      {
        MiWriteValidPteVolatile((volatile signed __int64 *)v6, 2, 0);
        if ( !ProcessorFlushList )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v10, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
        }
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, v17, 1LL, 0);
      }
      _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( v27 )
      {
        MiReleasePageFileInfo(v51, v27, 1);
      }
      v12 = v49;
      v6 += 8LL;
      v53 = v6;
LABEL_34:
      v14 = v44;
LABEL_35:
      v8 = v50;
LABEL_36:
      v28 = DriverPage;
      goto LABEL_37;
    }
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      ProcessorFlushList = 0LL;
    }
    MiUnlockPageTableInternal((__int64)v10, v12);
    LOBYTE(v31) = v44;
    MiUnlockWorkingSetShared((__int64)v10, v31);
    v12 = 0LL;
    DriverPage = MiAllocateDriverPage(v51, ((unsigned __int32)v19[1].m128i_i32[0] >> 5) & 0x1F, 0);
    v49 = 0LL;
    v28 = DriverPage;
    v32 = MiLockWorkingSetShared(v10);
    v8 = v50;
    v14 = v32;
    v44 = v32;
LABEL_37:
    if ( v6 > v54 )
    {
      break;
    }
    v15 = v46;
  }
  if ( v14 != 17 )
  {
    if ( ProcessorFlushList )
    {
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
    }
    if ( v12 )
    {
      MiUnlockPageTableInternal((__int64)v10, v12);
    }
    LOBYTE(v21) = v14;
    MiUnlockWorkingSetShared((__int64)v10, v21);
  }
  if ( v28 != -1 )
  {
    MiReleaseFreshPage(48 * v28 - 0x220000000000LL);
  }
  return 0LL;
}
