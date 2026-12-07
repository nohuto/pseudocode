/*
 * XREFs of VidSchiProcessHwQueuePageFaultedDpc
 * Callers:
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@U2@U2@U4@U4@U4@U2@U4@U4@U4@U4@U4@U2@U?$_tlgWrapSz@D@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@446664666664AEBU?$_tlgWrapSz@D@@6@Z
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidMmProcessFaultAndStall@@YAJPEAVVIDMM_GLOBAL@@_KPEAXIII@Z
 *     ?VidSchiValidatePageFaultFlags@@YAXW4_DXGK_PAGE_FAULT_FLAGS@@@Z
 *     _tlgKeywordOn
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     VidSchiMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiProcessHwQueuePageFaultedDpc(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  __int64 v2; // r15
  __int64 v3; // r13
  int v4; // ebx
  _BYTE *v5; // r12
  int v6; // edx
  __int64 v7; // r14
  __int64 v8; // rdi
  __m128i v9; // xmm1
  KSPIN_LOCK v10; // xmm0_8
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  const void *v15; // rcx
  int v16; // r14d
  _BYTE *v17; // r8
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  char v20; // al
  _BYTE *v21; // rax
  _BYTE *v22; // r8
  __int64 v23; // rcx
  _BYTE *v24; // rdx
  char v25; // al
  _BYTE *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int16 v29; // r10
  __int64 v30; // rcx
  __int64 v31; // [rsp+B0h] [rbp-80h]
  int v32; // [rsp+B8h] [rbp-78h]
  int v33; // [rsp+BCh] [rbp-74h] BYREF
  int v34; // [rsp+C0h] [rbp-70h] BYREF
  int v35; // [rsp+C4h] [rbp-6Ch] BYREF
  int v36; // [rsp+C8h] [rbp-68h] BYREF
  __int32 v37; // [rsp+CCh] [rbp-64h] BYREF
  __int32 v38; // [rsp+D0h] [rbp-60h] BYREF
  int v39; // [rsp+D4h] [rbp-5Ch] BYREF
  int v40; // [rsp+D8h] [rbp-58h] BYREF
  int v41; // [rsp+DCh] [rbp-54h] BYREF
  int v42; // [rsp+E0h] [rbp-50h] BYREF
  KSPIN_LOCK v43; // [rsp+E8h] [rbp-48h]
  _KEVENT *v44; // [rsp+F0h] [rbp-40h] BYREF
  _QWORD v45[2]; // [rsp+F8h] [rbp-38h] BYREF
  char v46; // [rsp+108h] [rbp-28h]
  int v47; // [rsp+10Ch] [rbp-24h]
  __int64 v48; // [rsp+110h] [rbp-20h]
  void *v49; // [rsp+118h] [rbp-18h] BYREF
  __int64 v50; // [rsp+120h] [rbp-10h] BYREF
  KSPIN_LOCK v51; // [rsp+128h] [rbp-8h] BYREF
  __m128i v52; // [rsp+130h] [rbp+0h] BYREF
  __int128 v53; // [rsp+140h] [rbp+10h] BYREF
  __m128i v54; // [rsp+150h] [rbp+20h] BYREF
  __int128 v55; // [rsp+160h] [rbp+30h] BYREF
  __m128i v56; // [rsp+170h] [rbp+40h]
  __int128 v57; // [rsp+180h] [rbp+50h]
  __m128i v58; // [rsp+190h] [rbp+60h]
  __int128 v59; // [rsp+1A0h] [rbp+70h]
  _BYTE v60[112]; // [rsp+1B0h] [rbp+80h] BYREF
  __int16 v61; // [rsp+230h] [rbp+100h] BYREF
  int v62; // [rsp+238h] [rbp+108h]
  int v63; // [rsp+240h] [rbp+110h]
  int v64; // [rsp+248h] [rbp+118h]

  Next = ListEntry[2].Next;
  v52 = *(__m128i *)((char *)&ListEntry[2] + 8);
  v56 = v52;
  v53 = *(__int128 *)((char *)&ListEntry[3] + 8);
  v57 = v53;
  v54 = *(__m128i *)((char *)&ListEntry[4] + 8);
  v58 = v54;
  v55 = *(__int128 *)((char *)&ListEntry[5] + 8);
  v59 = v55;
  ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[720], ListEntry);
  v2 = (int)v55;
  v3 = *((_QWORD *)&Next[1].Next + 1);
  v63 = 0;
  VidSchiValidatePageFaultFlags((enum _DXGK_PAGE_FAULT_FLAGS)v55);
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v60, (unsigned __int64 *)(v3 + 2016), 1, 1);
  v4 = DWORD2(v59);
  v45[1] = v45;
  v45[0] = v45;
  v5 = 0LL;
  v6 = _mm_cvtsi128_si32(_mm_srli_si128(v54, 12));
  v7 = 0LL;
  v8 = 0LL;
  v9 = _mm_srli_si128(v54, 8);
  v10 = _mm_srli_si128(v52, 8).m128i_u64[0];
  v43 = v10;
  v44 = (_KEVENT *)v3;
  v46 = 0;
  v47 = 2;
  v31 = 0LL;
  v62 = 0;
  v64 = v6;
  v32 = _mm_cvtsi128_si32(v9);
  v48 = v53;
  if ( (v2 & 2) == 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v57 + 1) + 48LL) + 40LL);
LABEL_9:
    v8 = *(_QWORD *)(v11 + 8);
    v7 = *(_QWORD *)(v8 + 48);
    v63 = *(_DWORD *)(v8 + 208);
    v5 = *(_BYTE **)(v7 + 2648);
    v31 = *(_QWORD *)(v7 + 2656);
    v62 = *(_DWORD *)(v11 + 88);
    *(_QWORD *)(v8 + 216) = v53;
    *(_DWORD *)(v8 + 224) = _mm_cvtsi128_si32(v9);
    *(_DWORD *)(v8 + 228) = v6;
    *(_DWORD *)(v8 + 232) = v2;
    *(_QWORD *)(v8 + 240) = v10;
    *(_DWORD *)(v8 + 236) = v4;
    if ( (v2 & 0x100) != 0 )
    {
      v12 = WORD2(Next->Next);
      v13 = *(_QWORD *)(v3 + 696);
      v14 = v13 + 8 * v12;
      if ( (unsigned int)v12 < *(_DWORD *)(v3 + 768) )
      {
        v13 += 8 * v12;
      }
      else
      {
        v14 = *(_QWORD *)(v3 + 696);
      }
      *(_DWORD *)(v8 + 232) &= (((int)VidMmProcessFaultAndStall(
                                        *(KSPIN_LOCK **)(*(_QWORD *)(v3 + 8) + 768LL),
                                        v10,
                                        *(void **)(v7 + 2640),
                                        v12,
                                        *(unsigned __int16 *)(*(_QWORD *)v13 + 8LL),
                                        *(unsigned __int16 *)(*(_QWORD *)v14 + 6LL)) >> 31) & 0xC)
                             - 269;
    }
    else
    {
      VidSchiMarkDeviceAsError((struct HwQueueStagingList *)&v44, v8, 9LL, 0LL);
    }
    goto LABEL_15;
  }
  if ( (v2 & 0x40) != 0 )
  {
    v11 = *(_QWORD *)(*((_QWORD *)&v57 + 1) + 8LL);
    goto LABEL_9;
  }
  if ( (v2 & 0xC) == 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 13LL, v2, *((__int64 *)&v57 + 1), v56.m128i_i64[1]);
    WdLogGlobalForLineNumber = 916;
  }
  if ( (v2 & 0x80u) != 0LL )
  {
    v5 = *(_BYTE **)(*((_QWORD *)&v57 + 1) + 96LL);
    v7 = *(_QWORD *)(*((_QWORD *)&v57 + 1) + 24LL);
    v31 = *(_QWORD *)(*((_QWORD *)&v57 + 1) + 40LL);
  }
LABEL_15:
  if ( !g_PageFaultDebugMode && !KdRefreshDebuggerNotPresent() )
  {
    if ( v7 )
    {
      v15 = *(const void **)(v7 + 2656);
    }
    else
    {
      v15 = 0LL;
    }
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "The GPU Scheduler detected a HW queue page fault at GPU VA 0x%I64X.\n"
      "We broke into the debugger to allow a chance for debugging this issue.\n"
      "Run \"!dxgkdx.gpuva -a %d -p 0x%p -o %d 0x%I64X[ -h]\" command for more info.\n"
      "To disable debug breaks on page fault, run \"?? dxgmms2!g_PageFaultDebugMode=1\" command,\n"
      "or \"ed 0x%p 1\"\n"
      "\n",
      v43,
      HIWORD(Next->Next),
      v15,
      *(_DWORD *)(v3 + 4),
      v43,
      &g_PageFaultDebugMode);
    __debugbreak();
  }
  v16 = 4;
  if ( (v2 & 4) != 0 )
  {
    if ( !LODWORD(Next[135].Next) )
    {
      v17 = (_BYTE *)(v3 + 3285);
      if ( !v5 )
      {
        goto LABEL_31;
      }
      v18 = 15LL;
      v19 = (_BYTE *)(v3 + 3285);
      do
      {
        if ( v18 == -2147483631 )
        {
          break;
        }
        v20 = v19[v5 - v17];
        if ( !v20 )
        {
          break;
        }
        *v19++ = v20;
        --v18;
      }
      while ( v18 );
      v21 = v19 - 1;
      if ( v18 )
      {
        v21 = v19;
      }
      *v21 = 0;
      if ( !v18 )
      {
LABEL_31:
        *v17 = 0;
      }
      *(_DWORD *)(v3 + 3300) = v62;
      LODWORD(Next[135].Next) = 1;
    }
    v16 = 3;
  }
  else if ( (v2 & 8) != 0 )
  {
    if ( !*((_DWORD *)&Next[134].Next + 3) )
    {
      v22 = (char *)&Next[135].Next + 4;
      if ( !v5 )
      {
        goto LABEL_44;
      }
      v23 = 15LL;
      v24 = (char *)&Next[135].Next + 4;
      do
      {
        if ( v23 == -2147483631 )
        {
          break;
        }
        v25 = v24[v5 - v22];
        if ( !v25 )
        {
          break;
        }
        *v24++ = v25;
        --v23;
      }
      while ( v23 );
      v26 = v24 - 1;
      if ( v23 )
      {
        v26 = v24;
      }
      *v26 = 0;
      if ( !v23 )
      {
LABEL_44:
        *v22 = 0;
      }
      HIDWORD(Next[136].Next) = v62;
      *((_QWORD *)&Next[136].Next + 1) = v31;
      *((_DWORD *)&Next[134].Next + 3) = 1;
      if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() && v8 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 32));
        Next[89].Next = (_SLIST_ENTRY *)v8;
      }
    }
  }
  else
  {
    v16 = 5;
  }
  if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL) )
  {
    v30 = *(_QWORD *)(v3 + 16);
    v33 = v63;
    v50 = v31;
    v39 = v2;
    v34 = v4 & 1;
    v36 = DWORD1(v59);
    v37 = v58.m128i_i32[1];
    v38 = v58.m128i_i32[0];
    v51 = v43;
    v40 = v64;
    v41 = v32;
    v52.m128i_i64[0] = v48;
    *(_QWORD *)&v53 = v56.m128i_i64[0];
    v42 = v16;
    v35 = v4 >> 1;
    v54.m128i_i64[0] = *(_QWORD *)(v30 + 2040);
    *(_QWORD *)&v55 = *(_QWORD *)(v30 + 412);
    v49 = v5;
    v61 = v29;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v30,
      byte_14007FF7D,
      v27,
      v28,
      (__int64)&v61,
      (__int64)&v55,
      (unsigned __int16 **)&v54,
      (__int64)&v42,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v51,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v50,
      &v49,
      (__int64)&v33);
  }
  *(_QWORD *)(v3 + 1496) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 1464), 0, 0);
  HwQueueStagingList::~HwQueueStagingList(&v44);
  AcquireSpinLock::Release((AcquireSpinLock *)v60);
}
