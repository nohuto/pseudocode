/*
 * XREFs of VidSchiUpdateContextStatus
 * Callers:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidschiUnselectContext@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 *     VidSchiCompleteRewindPacket
 *     VidSchiFinishMeasuringPreemptionTime
 *     VidSchiInsertCommandToSoftwareQueue
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiProcessFlipPendingContextList
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiScheduleCommandToRun
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitWaitCommand
 *     VidSchiSwitchContextWithCheck
 *     VidSchiUnwaitContext
 *     VidSchSetNodePowerState
 *     VidSchSuspendResumeDevice
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0piixqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiUpdateContextStatus(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  unsigned int v5; // r14d
  int v6; // r15d
  __int64 v9; // r13
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  ULONG64 v18; // r9
  signed __int32 v19; // eax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  _QWORD *v32; // rcx
  int v33; // eax
  __int64 v35; // rax
  __int64 v36; // rax
  void (__fastcall *v37)(_QWORD); // rax
  void (__fastcall *v38)(_QWORD); // rax
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  __int64 *v41; // rdi
  _QWORD *v42; // rcx
  unsigned int v43; // r15d
  void (__fastcall *v44)(_QWORD, _QWORD); // rax
  int v45; // [rsp+A0h] [rbp+18h]

  v45 = a3;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  v6 = a3;
  v9 = *(_QWORD *)(v4 + 24);
  if ( (byte_14008C2C1 & 4) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventUpdateContextStatus, a3);
  }
  if ( a2 == 5 )
  {
    if ( (*(_DWORD *)(a1 + 192) & 8) == 0
      && (*(_DWORD *)(a1 + 192) & 4) == 0
      && (*(_DWORD *)(a1 + 192) & 0x10) == 0
      && (*(_DWORD *)(a1 + 192) & 0x40) == 0
      && (*(_DWORD *)(a1 + 192) & 0x200) == 0
      && (*(_DWORD *)(a1 + 192) & 0x100) == 0
      && (*(_DWORD *)(a1 + 192) & 0x80u) == 0
      && (*(_DWORD *)(a1 + 192) & 0x20) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 192) & 1) != 0 )
      {
        goto LABEL_59;
      }
      v13 = *(_QWORD *)(a1 + 8);
      v14 = (_QWORD *)(a1 + 8);
      if ( *(_QWORD *)(v13 + 8) != a1 + 8 )
      {
        goto LABEL_9;
      }
      v15 = *(_QWORD **)(a1 + 16);
      if ( (_QWORD *)*v15 != v14 )
      {
        goto LABEL_9;
      }
      *v15 = v13;
      *(_QWORD *)(v13 + 8) = v15;
      v16 = *(unsigned int *)(a1 + 412);
      v17 = *(_QWORD *)(v4 + 24);
      if ( *(_QWORD *)(v4 + 16 * (v16 + 137)) == v4 + 16 * (v16 + 137) )
      {
        v18 = *(unsigned __int16 *)(v4 + 4);
        *(_DWORD *)(v4 + 1896) |= 1 << v16;
        if ( !_bittest64(*(const signed __int64 **)(v17 + 560), v18)
          && ((-1 << *(_DWORD *)(a1 + 412)) & *(_DWORD *)(v4 + 1900)) == 0
          && !*(_DWORD *)(v4 + 3036) )
        {
          RtlSetBitEx((PRTL_BITMAP_EX)(v17 + 552), v18);
        }
      }
      if ( !*(_DWORD *)(v4 + 3012) )
      {
        if ( (unsigned __int8)RtlAreBitsClearEx(v9 + 504, 0LL, *(unsigned int *)(v9 + 92))
          && *(_DWORD *)(*(_QWORD *)(v9 + 16) + 160LL) == 1 )
        {
          if ( *(_DWORD *)(v4 + 16520) != -1 )
          {
            v37 = *(void (__fastcall **)(_QWORD))(v9 + 3328);
            if ( v37 )
            {
              v37(*(_QWORD *)(v9 + 3368));
            }
          }
          if ( *(_DWORD *)(v4 + 16520) != -1 )
          {
            v38 = *(void (__fastcall **)(_QWORD))(v9 + 3336);
            if ( v38 )
            {
              v38(*(_QWORD *)(v9 + 3368));
            }
          }
        }
        RtlSetBitEx((PRTL_BITMAP_EX)(v9 + 504), *(unsigned __int16 *)(v4 + 4));
        v6 = v45;
      }
      ++*(_DWORD *)(v4 + 3012);
      *(_DWORD *)(a1 + 192) |= 1u;
      v19 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 444), 0, 0);
      v20 = (_QWORD *)(v4 + 16 * (*(unsigned int *)(a1 + 412) + 137LL));
      if ( v19 == 1 )
      {
        v35 = *v20;
        if ( *(_QWORD **)(*v20 + 8LL) != v20 )
        {
          goto LABEL_9;
        }
        *v14 = v35;
        *(_QWORD *)(a1 + 16) = v20;
        *(_QWORD *)(v35 + 8) = v14;
        *v20 = v14;
      }
      else
      {
        v21 = (_QWORD *)v20[1];
        if ( (_QWORD *)*v21 != v20 )
        {
          goto LABEL_9;
        }
        *v14 = v20;
        *(_QWORD *)(a1 + 16) = v21;
        *v21 = v14;
        v20[1] = v14;
      }
      if ( *(_DWORD *)(a1 + 416) == 1 )
      {
        v22 = (_QWORD *)(a1 + 424);
        v23 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL) + 32LL)
                                   + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) + 4LL))
                       + 216LL);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 444), 0, 0) == 1 )
        {
          v36 = *v23;
          if ( *(_QWORD **)(*v23 + 8LL) == v23 )
          {
            *v22 = v36;
            v5 = 1;
            *(_QWORD *)(a1 + 432) = v23;
            *(_QWORD *)(v36 + 8) = v22;
            *v23 = v22;
            goto LABEL_59;
          }
          goto LABEL_9;
        }
        v24 = (_QWORD *)v23[1];
        if ( (_QWORD *)*v24 != v23 )
        {
          goto LABEL_9;
        }
        *v22 = v23;
        *(_QWORD *)(a1 + 432) = v24;
        *v24 = v22;
        v23[1] = v22;
      }
      v5 = 1;
      goto LABEL_59;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 1024LL, v9, v4, a1);
    WdLogGlobalForLineNumber = 916;
LABEL_51:
    *(_DWORD *)(a1 + 192) |= 0x80u;
    v31 = *(_QWORD **)(v4 + 2744);
    if ( *v31 == v4 + 2736 )
    {
      *v3 = v4 + 2736;
      v3[1] = v31;
      *v31 = v3;
      *(_QWORD *)(v4 + 2744) = v3;
      goto LABEL_59;
    }
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(a1 + 8);
  v3 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v10 + 8) != a1 + 8 )
  {
    goto LABEL_9;
  }
  v11 = *(_QWORD **)(a1 + 16);
  if ( (_QWORD *)*v11 != v3 )
  {
    goto LABEL_9;
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  if ( (*(_DWORD *)(a1 + 192) & 1) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 3012))-- == 1 )
    {
      RtlClearBitEx((PRTL_BITMAP_EX)(v9 + 504), *(unsigned __int16 *)(v4 + 4));
    }
    v26 = *(unsigned int *)(a1 + 412);
    if ( *(_QWORD *)(v4 + 16 * (v26 + 137)) == v4 + 16 * (v26 + 137) )
    {
      *(_DWORD *)(v4 + 1896) &= ~(1 << v26);
    }
    if ( *(_DWORD *)(a1 + 416) == 1 )
    {
      v27 = (_QWORD *)(a1 + 424);
      v28 = *(_QWORD *)(a1 + 424);
      if ( *(_QWORD *)(v28 + 8) != a1 + 424 )
      {
        goto LABEL_9;
      }
      v29 = *(_QWORD **)(a1 + 432);
      if ( (_QWORD *)*v29 != v27 )
      {
        goto LABEL_9;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      *(_QWORD *)(a1 + 432) = 0LL;
      *v27 = 0LL;
    }
    *(_DWORD *)(a1 + 192) &= ~1u;
  }
  if ( a2 )
  {
    if ( a2 != 8 )
    {
      switch ( a2 )
      {
        case 9:
          v42 = *(_QWORD **)(v4 + 2760);
          if ( *v42 == v4 + 2752 )
          {
            *v3 = v4 + 2752;
            *(_QWORD *)(a1 + 16) = v42;
            *v42 = v3;
            *(_QWORD *)(v4 + 2760) = v3;
            if ( !*(_BYTE *)(*(_QWORD *)(a1 + 104) + 1657LL) )
            {
              KeResetEvent((PRKEVENT)(v9 + 3232));
              *(_BYTE *)(*(_QWORD *)(a1 + 104) + 1657LL) = 1;
            }
            *(_DWORD *)(a1 + 192) |= 0x200u;
            ++*(_DWORD *)(*(_QWORD *)(a1 + 104) + 1660LL);
            goto LABEL_59;
          }
          break;
        case 10:
          v39 = *(_QWORD **)(v4 + 2760);
          if ( *v39 == v4 + 2752 )
          {
            *(_QWORD *)(a1 + 16) = v39;
            *v3 = v4 + 2752;
            *v39 = v3;
            v40 = a1 + 104;
            *(_QWORD *)(v4 + 2760) = v3;
            if ( (*(_DWORD *)(a1 + 192) & 0x200) != 0 )
            {
              --*(_DWORD *)(*(_QWORD *)v40 + 1660LL);
              *(_DWORD *)(a1 + 192) &= ~0x200u;
            }
            *(_DWORD *)(a1 + 192) |= 0x100u;
            *(_DWORD *)(a1 + 192) &= ~0x80u;
            if ( *(_DWORD *)(*(_QWORD *)(a1 + 96) + 16520LL) != -1 )
            {
              v41 = *(__int64 **)(a1 + 672);
              if ( v41 != (__int64 *)(a1 + 672) )
              {
                v43 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 16520LL);
                do
                {
                  if ( (v41[6] & 0x10) != 0 )
                  {
                    v44 = *(void (__fastcall **)(_QWORD, _QWORD))(v9 + 3336);
                    if ( v44 )
                    {
                      v44(*(_QWORD *)(v9 + 3368), v43);
                    }
                    *((_DWORD *)v41 + 12) &= ~0x10u;
                  }
                  v41 = (__int64 *)*v41;
                }
                while ( v41 != (__int64 *)(a1 + 672) );
                v6 = v45;
                v40 = a1 + 104;
              }
            }
            if ( !*(_DWORD *)(*(_QWORD *)v40 + 1660LL) )
            {
              *(_BYTE *)(*(_QWORD *)v40 + 1656LL) = 1;
              *(_BYTE *)(*(_QWORD *)v40 + 1657LL) = 0;
              KeSetEvent((PRKEVENT)(v9 + 3232), 0, 0);
            }
            goto LABEL_59;
          }
          break;
        case 1:
          v30 = *(_QWORD **)(v4 + 2728);
          if ( *v30 == v4 + 2720 )
          {
            *v3 = v4 + 2720;
            *(_QWORD *)(a1 + 16) = v30;
            *v30 = v3;
            *(_QWORD *)(v4 + 2728) = v3;
            goto LABEL_59;
          }
          break;
        default:
          v32 = *(_QWORD **)(v4 + 2712);
          if ( *v32 == v4 + 2704 )
          {
            *v3 = v4 + 2704;
            *(_QWORD *)(a1 + 16) = v32;
            *v32 = v3;
            *(_QWORD *)(v4 + 2712) = v3;
            switch ( a2 )
            {
              case 2:
                v33 = *(_DWORD *)(a1 + 192) | 8;
                break;
              case 3:
                v33 = *(_DWORD *)(a1 + 192) | 0x10;
                break;
              case 4:
                v33 = *(_DWORD *)(a1 + 192) | 0x20;
                break;
              case 7:
                v33 = *(_DWORD *)(a1 + 192) | 0x40;
                break;
              default:
                goto LABEL_59;
            }
            *(_DWORD *)(a1 + 192) = v33;
            goto LABEL_59;
          }
          break;
      }
LABEL_9:
      __fastfail(3u);
    }
    goto LABEL_51;
  }
  v12 = *(_QWORD **)(v4 + 2728);
  if ( *v12 != v4 + 2720 )
  {
    goto LABEL_9;
  }
  *v3 = v4 + 2720;
  *(_QWORD *)(a1 + 16) = v12;
  *v12 = v3;
  *(_QWORD *)(v4 + 2728) = v3;
  *(_DWORD *)(a1 + 192) = 0;
LABEL_59:
  *(_DWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 324) + 196) = a2;
  *(_DWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 324) + 200) = v6;
  *(_DWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 324) + 204) = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 324) + 13LL)) = *(_DWORD *)(a1 + 788);
  *(_DWORD *)(a1 + 324) = ((unsigned __int8)*(_DWORD *)(a1 + 324) + 1) & 7;
  if ( (byte_14008C2C1 & 2) != 0 )
  {
    McTemplateK0piixqq_EtwWriteTransfer(*(unsigned int *)(a1 + 444), *(_QWORD *)(v4 + 2144), *(_QWORD *)(a1 + 448));
  }
  return v5;
}
