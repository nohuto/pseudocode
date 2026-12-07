/*
 * XREFs of VidSchiSubmitRenderVirtualCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?UpdateHistoryBuffer@_VIDSCH_QUEUE_PACKET@@QEAAXXZ
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiDiscardQueuePacket
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchiSubmitRenderVirtualCommand(_VIDSCH_QUEUE_PACKET *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r15
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 i; // r14
  _QWORD *v13; // rax
  int v14; // eax
  _QWORD *v15; // r14
  __int64 v16; // r8
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  int v21; // edx
  bool v22; // cf
  unsigned int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rbp
  UINT64 SegmentOffset; // r8
  UINT v30; // r9d
  __int64 v31; // rax
  LARGE_INTEGER *v32; // r12
  __int64 v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // r13
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  int v41; // ecx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  void (__fastcall *v47)(_QWORD); // rax
  _DWORD v48[40]; // [rsp+70h] [rbp-F8h] BYREF
  _DXGKARG_SETROOTPAGETABLE v49; // [rsp+110h] [rbp-58h] BYREF

  v3 = (_QWORD *)*((_QWORD *)this + 11);
  v5 = v3[13];
  v6 = v3[12];
  v7 = *(_QWORD *)(v5 + 40);
  if ( (*(_BYTE *)(v7 + 3284) & 1) != 0
    || VidSchIsTDRPending(v7)
    || *(_BYTE *)(v5 + 212)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 208), 0, 0) )
  {
    VidSchiDiscardQueuePacket(this, a2, a3);
    return 3221225473LL;
  }
  else
  {
    v8 = *(unsigned __int16 *)(v6 + 4);
    v9 = *(__int64 **)(v7 + 696);
    if ( (unsigned int)v8 < *(_DWORD *)(v7 + 768) )
    {
      v9 += v8;
    }
    v10 = *v9;
    v11 = ++*(_QWORD *)(v10 + 48);
    *((_QWORD *)this + 15) = v11;
    _VIDSCH_QUEUE_PACKET::UpdateHistoryBuffer(this);
    for ( i = *(_QWORD *)(v6 + 24); ; VidSchWaitForCompletionEvent(i, v48, 20LL) )
    {
      *(_QWORD *)(i + 1728) = SharedUserData.TickCountQuad;
      KeResetEvent((PRKEVENT)(i + 1688));
      v13 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(i + 2024), (_QWORD **)(v6 + 16528), 0LL);
      if ( v13 )
      {
        break;
      }
      memset(v48, 0, sizeof(v48));
      v14 = *(unsigned __int16 *)(v6 + 4);
      v48[8] |= 0x41u;
      v48[12] = v14;
      v48[5] = 1;
    }
    v15 = v13 - 2;
    memset(v13 - 2, 0, 0xD0uLL);
    v15[7] = this;
    *(_DWORD *)v15 = 912353622;
    v15[6] = v3;
    v15[8] = *((_QWORD *)this + 36);
    v16 = v15[7];
    v15[10] = SharedUserData.TickCountQuad;
    v17 = *((_DWORD *)v15 + 23);
    *((_DWORD *)v15 + 18) = 7;
    v18 = v17 ^ ((unsigned __int8)v17 ^ (unsigned __int8)(*(_DWORD *)(v16 + 72) >> 3)) & 4;
    *((_DWORD *)v15 + 23) = v18;
    v19 = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(*(_DWORD *)(v16 + 72) >> 4)) & 8;
    *((_DWORD *)v15 + 23) = v19;
    v20 = v19 ^ ((unsigned __int16)v19 ^ (unsigned __int16)(*(_DWORD *)(v16 + 72) >> 8)) & 0x100;
    *((_DWORD *)v15 + 23) = v20;
    v21 = v20 ^ ((unsigned __int8)v20 ^ (unsigned __int8)(4 * *(_DWORD *)(v16 + 72))) & 0x10 | 0x2000;
    *((_DWORD *)v15 + 23) = v21;
    v22 = *((_DWORD *)this + 32) != 0;
    v15[13] = v11;
    v23 = v21 & 0xFFFFBFFF | (v22 ? 0x4000 : 0);
    *((_DWORD *)v15 + 22) = 0;
    v24 = v15[8];
    *((_DWORD *)v15 + 23) = v23;
    *((_DWORD *)v15 + 24) = *((_DWORD *)this + 28);
    if ( v24 )
    {
      v41 = v23 | 2;
      *((_DWORD *)v15 + 23) = v41;
      *((_DWORD *)v15 + 23) = v41 ^ ((unsigned __int8)v41 ^ (unsigned __int8)BYTE1(*((_DWORD *)this + 18))) & 1;
      v15[14] = *(_QWORD *)(v24 + 152);
    }
    v15[22] = *(_QWORD *)(v16 + 320);
    if ( (*(_DWORD *)(v16 + 280) & 0x8000000) != 0 )
    {
      v25 = *(_QWORD *)(v16 + 296);
      if ( v25 )
      {
        v26 = v25 + 16;
      }
      else
      {
        v44 = *(_QWORD *)(v16 + 288);
        if ( v44 )
        {
          v26 = *(_QWORD *)(v44 + 120);
        }
        else
        {
          v26 = 0LL;
        }
      }
      v15[24] = v26;
      *((_DWORD *)v15 + 46) = *(_DWORD *)(v16 + 360);
    }
    else
    {
      v15[24] = 0LL;
    }
    *((_DWORD *)v15 + 38) = 0;
    *((_DWORD *)v15 + 39) = *(_DWORD *)(v16 + 356);
    *((_DWORD *)v15 + 36) = 0;
    *((_DWORD *)v15 + 37) = *(_DWORD *)(v16 + 332);
    v27 = *((_DWORD *)this + 18);
    if ( (v27 & 1) != 0 )
    {
      v46 = *((unsigned int *)this + 99);
      if ( (_DWORD)v46 != -1 && (v27 & 0x40000) == 0 )
      {
        v24 = *(unsigned int *)(*(_QWORD *)(v7 + 8 * v46 + 3448) + 44488LL);
        if ( (_DWORD)v24 != -1 )
        {
          v47 = *(void (__fastcall **)(_QWORD))(v7 + 3304);
          if ( v47 )
          {
            v47(*(_QWORD *)(v7 + 3368));
          }
        }
        *((_DWORD *)v15 + 23) |= 0x800u;
      }
    }
    if ( (*(_DWORD *)(v6 + 12) & 0x10) != 0 )
    {
      v28 = 0LL;
      v24 = 0LL;
      SegmentOffset = 0LL;
      v30 = 0;
      v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15[6] + 104LL) + 48LL) + 8LL) + 64LL);
      if ( v31 )
      {
        v32 = *(LARGE_INTEGER **)(v31 + 8);
        if ( v32 )
        {
          v33 = *(_QWORD *)(v32[4].QuadPart + 8LL * *(unsigned int *)(*(_QWORD *)(v7 + 16) + 240LL));
          if ( v33 )
          {
            v34 = *(_QWORD *)(v33 + 24);
            if ( v34 )
            {
              v35 = *(unsigned __int16 *)(v6 + 6);
              v36 = 32LL * (unsigned int)v35 + *(_QWORD *)(v34 + 128);
              if ( v36
                && (v37 = *(_QWORD *)v36) != 0
                && (v38 = *(_QWORD *)(v37 + 24)) != 0
                && (*(_DWORD *)(*(_QWORD *)v38 + 64LL) & 1) != 0 )
              {
                v28 = *(_QWORD *)(v36 + 8);
                v30 = *(_DWORD *)(v36 + 16);
                v24 = *(unsigned int *)(v36 + 24);
                SegmentOffset = *(_QWORD *)(v37 + 8);
              }
              else
              {
                WdLogSingleEntry2(1LL, v34, v35);
                WdLogGlobalForLineNumber = 3401;
                DxgkLogInternalTriageEvent(
                  v42,
                  0x40000LL,
                  v43,
                  (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
                  v34,
                  v35,
                  0LL,
                  0LL);
                SegmentOffset = 0LL;
                v30 = 0;
                v24 = 0LL;
              }
            }
          }
          v39 = v15[6];
          if ( *(_QWORD *)(v39 + 824) != v28 && v30 )
          {
            *(_QWORD *)(v39 + 824) = v28;
            v45 = v15[6];
            *(&v49.Address.SegmentId + 1) = 0;
            *(&v49.NumEntries + 1) = 0;
            v49.hContext = *(HANDLE *)(v45 + 64);
            v49.Address.SegmentId = v24;
            v49.Address.SegmentOffset = SegmentOffset;
            v49.NumEntries = v30;
            if ( (*(_DWORD *)(v45 + 112) & 0x1000) == 0 )
            {
              ADAPTER_RENDER::DdiSetRootPageTable(*(ADAPTER_RENDER **)(v7 + 8), &v49);
              SegmentOffset = v49.Address.SegmentOffset;
            }
            v3[104] = SegmentOffset;
            VidMmRecordVaPagingHistorySetPageDirectory(
              *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v7 + 8) + 768LL),
              v32,
              &v49,
              (LARGE_INTEGER)v3);
          }
        }
      }
    }
    LOBYTE(v24) = (*(_DWORD *)(v5 + 56) & 0x19) == 0;
    VidSchiSendToExecutionQueueWithWait(v15, v24);
    return 0LL;
  }
}
