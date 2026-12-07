/*
 * XREFs of VidSchSubmitCommand
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMockDriverStateEnabled@DXGADAPTER@@QEAA_NXZ
 *     ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiAcquirePrivateDataReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     VidSchiAllocateHistoryBufferStorage
 *     VidSchiConvertDeferredWaits
 *     VidSchiEnsureHwFlipQueueLog
 *     VidSchiFreeQueuePacket
 *     VidSchiInterlockedInsertTailList
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiSetPriorityContext
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchSubmitCommand(struct _VIDSCH_CONTEXT *a1, struct VIDSCH_SUBMIT_DATA2 *a2)
{
  struct VIDSCH_SUBMIT_DATA2 *v2; // rsi
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 result; // rax
  unsigned int v8; // edi
  _QWORD *v9; // rax
  size_t v10; // rcx
  _DWORD *Pool2; // rdi
  ULONG64 *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // edx
  char *v16; // rbx
  struct _VIDSCH_CONTEXT *v17; // rdi
  struct _VIDSCH_CONTEXT **v18; // rax
  int v19; // eax
  const void *v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // edi
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // r9
  unsigned int i; // r8d
  bool v33; // zf
  int v34; // eax
  unsigned int v35; // ecx
  __int64 v36; // r11
  __int64 v37; // rcx
  __int64 v38; // r13
  _QWORD *v39; // rax
  __int64 v40; // r8
  KPRIORITY PriorityThread; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  size_t v44; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK *v45; // [rsp+68h] [rbp-98h]
  _QWORD v46[28]; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK *v47; // [rsp+160h] [rbp+60h] BYREF
  struct VIDSCH_SUBMIT_DATA2 *v48; // [rsp+168h] [rbp+68h]
  unsigned int v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]

  v48 = a2;
  v2 = a2;
  if ( !a1 || !a2 )
  {
    v28 = -1073741811;
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6666;
    DxgkLogInternalTriageEvent(
      v42,
      0x40000LL,
      v43,
      (__int64)L"NULL pointer in pVidSchContext or pVidSchSubmitCommandData, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return v28;
  }
  v4 = *((_QWORD *)a1 + 13);
  v50 = v4;
  v5 = *(_QWORD *)(v4 + 40);
  if ( *(_BYTE *)(v4 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 208), 0, 0) )
  {
    v28 = -1071775232;
    WdLogSingleEntry2(3LL, v4, -1071775232LL);
    WdLogGlobalForLineNumber = 6691;
    return v28;
  }
  v6 = *(_QWORD *)a2;
  v47 = (KSPIN_LOCK *)v6;
  if ( (v6 & 0x20) != 0 )
  {
    result = VidSchValidatePresentFlags(a2, (struct _VIDSCH_DEVICE *)v4, (struct _VIDSCH_SUBMIT_FLAGS *)&v47);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = (__int64)v47;
  }
  else if ( (v6 & 0x40000) != 0
         && !*((_DWORD *)a1 + 110)
         && !*((_DWORD *)a1 + 198)
         && (*(_DWORD *)a2 & 0x1000000) == 0
         && (*((_DWORD *)a2 + 1) & 4) == 0 )
  {
    VidSchiPropagatePresentHistoryToken(
      v5,
      *((_SLIST_HEADER **)a2 + 12),
      *((struct _D3DKMT_PRESENTHISTORYTOKEN **)a2 + 13),
      0,
      0,
      0,
      0,
      0LL,
      0LL,
      (__int64)a2,
      0LL,
      0);
    return 0LL;
  }
  if ( (v6 & 0x800004) == 4 && *(_BYTE *)(v5 + 67) )
  {
    v40 = *((_BYTE *)v2 + 356) != 0 ? 0x68 : 0;
    *(_DWORD *)((char *)v2 + v40 + 496) = *(_DWORD *)((_BYTE *)v2 + v40 + 496) & 0xFFF003FF | ((((unsigned __int16)(1 << *(_DWORD *)(v5 + 160))
                                                                                               - 1) & 0x3FE) << 10);
  }
  v8 = 1136;
  v47 = *(KSPIN_LOCK **)(*((_QWORD *)a1 + 12) + 24LL);
  v45 = v47 + 253;
  if ( (unsigned int)(*((_DWORD *)v47 + 40) * (72 * *((_DWORD *)v47 + 21) + 224) + 8 * (*((_DWORD *)v47 + 21) + 113)) > 0x470 )
  {
    v8 = *((_DWORD *)v47 + 40) * (72 * *((_DWORD *)v47 + 21) + 224) + 8 * (*((_DWORD *)v47 + 21) + 113);
  }
  v9 = VidSchiInterlockedRemoveHeadListIfExist(v47 + 253, (_QWORD **)a1 + 90, (_DWORD *)a1 + 184);
  v10 = v8;
  v44 = v8;
  if ( !v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, '5aiV');
    if ( Pool2 )
    {
      goto LABEL_14;
    }
    memset(v46, 0, 0xA0uLL);
    v37 = *((_QWORD *)a1 + 12);
    LODWORD(v46[4]) |= 0x40u;
    v38 = (__int64)v47;
    LODWORD(v46[2]) = 1;
    LODWORD(v46[6]) = *(unsigned __int16 *)(v37 + 4);
    VidSchRegisterCompletionEvent((__int64)v47, (__int64)v46);
    do
    {
      v39 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(v38 + 2024), (_QWORD **)a1 + 90, (_DWORD *)a1 + 184);
      if ( v39 )
      {
        Pool2 = v39 - 1;
      }
      else
      {
        VidSchWaitForCompletionEvent(v38, (__int64)v46, 19LL);
      }
    }
    while ( !Pool2 );
    VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(v38 + 2032), v46, 0LL);
    v10 = v44;
    v2 = v48;
    v4 = v50;
LABEL_13:
    memset(Pool2, 0, v10);
LABEL_14:
    *((_QWORD *)Pool2 + 7) = SharedUserData.TickCountQuad;
    v47 = (KSPIN_LOCK *)(Pool2 + 14);
    Pool2[13] = 1;
    VidSchiInterlockedInsertTailList(v45, (__int64)a1 + 768, (_QWORD *)Pool2 + 1, (_DWORD *)a1 + 196);
    v12 = v47;
    goto LABEL_15;
  }
  Pool2 = v9 - 1;
  if ( v9 != (_QWORD *)8 )
  {
    goto LABEL_13;
  }
  v12 = (ULONG64 *)(Pool2 + 14);
LABEL_15:
  *Pool2 = 895576406;
  *v12 = SharedUserData.TickCountQuad;
  Pool2[13] = 2;
  Pool2[16] = 0;
  if ( (v6 & 0x40000) != 0 )
  {
    Pool2[12] = 7;
    goto LABEL_17;
  }
  v19 = *((_DWORD *)v2 + 30);
  if ( v19 != 5 && v19 != 3 )
  {
    Pool2[12] = 0;
    goto LABEL_17;
  }
  Pool2[12] = 3;
  LODWORD(v31) = *((_DWORD *)v2 + 29);
  if ( (_DWORD)v31 == -1 )
  {
LABEL_17:
    *((_QWORD *)Pool2 + 11) = a1;
    *((_QWORD *)Pool2 + 13) = KeGetCurrentThread();
    *((_QWORD *)Pool2 + 9) = v6;
    *((_QWORD *)Pool2 + 19) = *((_QWORD *)v2 + 12);
    *((_QWORD *)Pool2 + 20) = *((_QWORD *)v2 + 13);
    Pool2[42] = *((_DWORD *)v2 + 29);
    if ( (v6 & 4) != 0 )
    {
      Pool2[16] ^= ((unsigned __int8)Pool2[16] ^ (unsigned __int8)(*(_DWORD *)(v5 + 2824) >> 4)) & 4;
      v29 = *((_DWORD *)v2 + 30);
      if ( v29 == 5 || v29 == 3 )
      {
        if ( (v6 & 0x400) != 0 )
        {
          goto LABEL_96;
        }
        goto LABEL_68;
      }
    }
    else if ( (v6 & 0x20) != 0 )
    {
      Pool2[16] ^= ((unsigned __int8)Pool2[16] ^ (unsigned __int8)(*(_DWORD *)(v5 + 2824) >> 5)) & 4;
    }
    else if ( Pool2[12] != 7 )
    {
      Pool2[16] |= 4u;
    }
    goto LABEL_20;
  }
  for ( i = ((unsigned __int16)*((_DWORD *)v2 + 150) | (unsigned __int16)(*((_DWORD *)v2 + 150) >> 10)) & 0x3FF;
        ;
        i &= ~(1 << v35) )
  {
    LODWORD(v47) = i;
    if ( !i )
    {
      goto LABEL_17;
    }
    v33 = !_BitScanForward((unsigned int *)&v34, i);
    LOBYTE(v35) = -1;
    v49 = 0;
    if ( !v33 )
    {
      LOBYTE(v35) = v34;
    }
    v33 = *(_BYTE *)(v5 + 67) == 0;
    v35 = (char)v35;
    v49 = (char)v35;
    if ( !v33 )
    {
      LODWORD(v50) = VidSchiEnsureHwFlipQueueLog((struct _VIDSCH_GLOBAL *)v5, v31, (char)v35);
      if ( (int)v50 < 0 )
      {
        VidSchiFreeQueuePacket((__int64)a1, (__int64)Pool2);
        return (unsigned int)v50;
      }
      i = (unsigned int)v47;
      v35 = v49;
    }
    v31 = *((unsigned int *)v2 + 29);
    v36 = *(int *)(*(_QWORD *)(v5 + 8 * v31 + 3448) + 304LL * v35 + 188);
    if ( (int)v36 > -1 && *(_DWORD *)(160 * v36 + *(_QWORD *)(v5 + 3576) + 112) == 2 )
    {
      break;
    }
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v35, v31, v5);
  WdLogGlobalForLineNumber = 916;
LABEL_96:
  if ( (v6 & 0x800) != 0 )
  {
LABEL_68:
    v30 = *((unsigned int *)v2 + 29);
    *((_QWORD *)v2 + 16) = ++*(_QWORD *)(v4 + 8 * v30 + 256);
  }
LABEL_20:
  memmove(Pool2 + 70, v2, *((unsigned int *)v2 + 139));
  *((_DWORD *)v2 + 84) = 0;
  *((_DWORD *)v2 + 154) = 0;
  if ( !*((_BYTE *)a1 + 917) )
  {
    VidSchiAcquirePrivateDataReference(
      (struct _VIDSCH_GLOBAL *)v5,
      (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(Pool2 + 220));
  }
  if ( *((_QWORD *)v2 + 4) && !*((_BYTE *)a1 + 917) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)Pool2 + 39) + 12LL), 1u);
  }
  v13 = (void *)*((_QWORD *)Pool2 + 46);
  if ( v13 )
  {
    ObfReferenceObject(v13);
  }
  VidSchiAcquireFlipFencesReference(
    (struct _VIDSCH_GLOBAL *)v5,
    (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(Pool2 + 220));
  v14 = *((_QWORD *)Pool2 + 36);
  if ( v14 && (Pool2[70] & 0x8000000) != 0 && !*((_QWORD *)Pool2 + 40) )
  {
    *((_QWORD *)Pool2 + 40) = *(_QWORD *)(v14 + 88);
  }
  if ( (Pool2[155] & 1) != 0 )
  {
    VidSchiConvertDeferredWaits((__int64)a1);
  }
  if ( Pool2[120] )
  {
    if ( DXGADAPTER::IsMockDriverStateEnabled(*(DXGADAPTER **)(v5 + 16)) )
    {
      v26 = (unsigned int)Pool2[42];
      if ( (unsigned int)v26 < *(_DWORD *)(v5 + 48) )
      {
        v27 = *(_QWORD *)(*(_QWORD *)(v5 + 8 * v26 + 3448) + 16LL);
        if ( v27 )
        {
          if ( v27 != v4 )
          {
            Pool2[16] |= 0x80u;
          }
        }
      }
    }
  }
  v15 = *((_DWORD *)v2 + 88);
  if ( !v15 )
  {
LABEL_30:
    if ( (*(_DWORD *)(v5 + 2824) & 4) != 0 )
    {
      PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
      VidSchiSetPriorityContext(a1, PriorityThread, *((_DWORD *)a1 + 34), 0);
    }
    v16 = (char *)a1 + 688;
    *((_QWORD *)Pool2 + 7) = SharedUserData.TickCountQuad;
    Pool2[13] = 3;
    v17 = (struct _VIDSCH_CONTEXT *)(Pool2 + 8);
    v18 = (struct _VIDSCH_CONTEXT **)*((_QWORD *)a1 + 87);
    if ( *v18 != (struct _VIDSCH_CONTEXT *)((char *)a1 + 688) )
    {
      goto LABEL_33;
    }
    *((_QWORD *)v17 + 1) = v18;
    *(_QWORD *)v17 = v16;
    *v18 = v17;
    *((_QWORD *)a1 + 87) = v17;
    v21 = *((_DWORD *)a1 + 110) + 1;
    *((_DWORD *)a1 + 110) = v21;
    v22 = (*(_DWORD *)v2 >> 6) & 1;
    if ( v21 > v22 )
    {
      while ( 1 )
      {
        v23 = *(__int64 **)v16;
        if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16 )
        {
          break;
        }
        v24 = *v23;
        if ( *(__int64 **)(*v23 + 8) != v23 )
        {
          break;
        }
        *(_QWORD *)v16 = v24;
        *(_QWORD *)(v24 + 8) = v16;
        --*((_DWORD *)a1 + 110);
        VidSchiSubmitCommandPacketToQueue((__int64)(v23 - 4));
        if ( *((_DWORD *)a1 + 110) <= v22 )
        {
          goto LABEL_46;
        }
      }
LABEL_33:
      __fastfail(3u);
    }
LABEL_46:
    v25 = *((unsigned int *)v2 + 29);
    if ( (unsigned int)v25 < *(_DWORD *)(v5 + 48) && (*(_BYTE *)v2 & 5) == 5 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v5 + 8 * v25 + 3448) + 78944LL), 2, 1);
    }
    return 0LL;
  }
  v20 = (const void *)*((_QWORD *)v2 + 43);
  result = VidSchiAllocateHistoryBufferStorage((__int64)Pool2, v15);
  if ( (int)result >= 0 )
  {
    memmove(*((void **)Pool2 + 78), v20, 8LL * *((unsigned int *)v2 + 88));
    goto LABEL_30;
  }
  return result;
}
