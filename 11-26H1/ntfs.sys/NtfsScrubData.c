/*
 * XREFs of NtfsScrubData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0pdiiiiq_EtwWriteTransfer
 *     McTemplateU0pdiiq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     McTemplateU0pqqq_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     McTemplateU0qid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsScrubDataInternal
 *     NtfsScrubGetSystemScb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScrubData(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r8
  __int64 FsContext2; // r11
  __int64 v8; // r10
  int v9; // r9d
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 Options; // rcx
  __int64 Length; // rdx
  _IRP *MasterIrp; // r14
  __m128i v16; // xmm1
  unsigned int v17; // ebx
  LONGLONG v18; // r15
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned __int16 v22; // dx
  __int64 v23; // rcx
  _IRP *v24; // r14
  __int64 v25; // r10
  unsigned __int16 v26; // cx
  int v27; // eax
  _QWORD *v28; // rcx
  unsigned int v29; // r8d
  unsigned __int64 SystemScb; // rcx
  __int64 v31; // rdx
  unsigned int v32; // ebx
  char v33; // r15
  unsigned int v34; // ecx
  __int32 v35; // r8d
  int v36; // eax
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  size_t v39; // rbx
  unsigned int v40; // eax
  BOOLEAN IsThreadTerminating; // al
  __int64 Blink; // rcx
  unsigned int v43; // ebx
  __int64 v44; // [rsp+20h] [rbp-1D8h]
  char v45; // [rsp+70h] [rbp-188h]
  unsigned int v46; // [rsp+74h] [rbp-184h]
  int v47; // [rsp+78h] [rbp-180h]
  __int64 v48; // [rsp+80h] [rbp-178h]
  __int64 v49; // [rsp+88h] [rbp-170h]
  int v50; // [rsp+90h] [rbp-168h]
  unsigned int v51; // [rsp+94h] [rbp-164h] BYREF
  __m128i v52; // [rsp+98h] [rbp-160h] BYREF
  __m128i v53; // [rsp+A8h] [rbp-150h]
  __int64 v54; // [rsp+B8h] [rbp-140h]
  __int64 v55; // [rsp+C0h] [rbp-138h]
  LONGLONG v56; // [rsp+C8h] [rbp-130h] BYREF
  unsigned int v57; // [rsp+D0h] [rbp-128h]
  int v58; // [rsp+D4h] [rbp-124h]
  int v59; // [rsp+D8h] [rbp-120h]
  unsigned int v60; // [rsp+DCh] [rbp-11Ch]
  unsigned __int64 v61; // [rsp+E0h] [rbp-118h]
  __int64 v62; // [rsp+E8h] [rbp-110h]
  __m128i v63; // [rsp+F0h] [rbp-108h]
  __int64 v64; // [rsp+100h] [rbp-F8h]
  __int64 v65; // [rsp+108h] [rbp-F0h]
  _KEVENT Event[7]; // [rsp+110h] [rbp-E8h] BYREF

  v65 = a1;
  v45 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v48 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v55 = FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v49 = v8;
    v62 = v8;
    v54 = *(_QWORD *)(FsContext + 184);
    if ( FsContext2 )
    {
      v9 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v49 = 0LL;
    v62 = 0LL;
    v55 = 0LL;
    v54 = 0LL;
    v9 = 1;
  }
  v47 = v9;
  if ( (unsigned int)(v9 - 2) > 2 && v9 != 6 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128963u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214820;
      goto LABEL_17;
    }
    return v10;
  }
  if ( *(_DWORD *)(v8 + 6796) < 2u )
  {
    v10 = -1073740679;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 0x12896Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740679, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214830;
      goto LABEL_17;
    }
    return v10;
  }
  v59 = FileObject->Flags & 2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v51 = Length;
  if ( (unsigned int)Options < 0xC0 )
  {
    v10 = -1073741578;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F6, 0x128992u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741578, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214867;
      goto LABEL_17;
    }
    return v10;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v56 = (LONGLONG)MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 1232 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12899Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214875;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 1) != 0 && (unsigned int)Options < 0xE0 )
  {
    v10 = -1073741579;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1289A2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741579, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214883;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (unsigned int)Length < 0x4D0 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1289A9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214890;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 1) != 0 )
  {
    if ( *((_DWORD *)&MasterIrp->Tail.CompletionKey + 18) != 32 )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1289BAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741579, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1214907;
        goto LABEL_17;
      }
      return v10;
    }
    if ( (*((_DWORD *)&MasterIrp->Tail.CompletionKey + 19) & 0xFFFFFFFE) != 0 )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1289C0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741579, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1214913;
        goto LABEL_17;
      }
      return v10;
    }
    v52 = *(__m128i *)(&MasterIrp->Tail.CompletionKey + 9);
    v16 = *(__m128i *)&MasterIrp[1].Type;
    v63 = v16;
    v53 = v16;
    if ( (v52.m128i_i8[4] & 1) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
        v18 = v16.m128i_i64[0];
        v46 = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v52), 8));
        McTemplateU0qid_EtwWriteTransfer(Options, Length, v46, v16.m128i_i64[0], v17);
LABEL_60:
        FsContext = v48;
        v9 = v47;
        v8 = v49;
        goto LABEL_70;
      }
    }
    else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
           && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
    {
      v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
      v18 = v16.m128i_i64[0];
      McTemplateU0ppd_EtwWriteTransfer(Options, &fsctrl_c35286, FsContext, v16.m128i_i64[0], v17);
      v46 = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v52), 8));
      goto LABEL_60;
    }
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
    v46 = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v52), 8));
  }
  else
  {
    v16.m128i_i64[0] = 0LL;
    v63 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v52.m128i_i32[0] = 32;
    if ( v9 == 4 )
    {
      *(__int64 *)((char *)v52.m128i_i64 + 4) = 1LL;
      v46 = 0;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer(0LL, &fsctrl_c35309, 0);
        v16.m128i_i64[0] = 0LL;
        FsContext = v48;
        v9 = v47;
        v8 = v49;
      }
    }
    else
    {
      v46 = v52.m128i_u32[2];
    }
    v17 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
  }
  v18 = v16.m128i_i64[0];
LABEL_70:
  v19 = *(_DWORD *)(v54 + 176);
  if ( (v19 & 0x10000000) == 0 && (v19 & 0x20000) != 0 )
  {
    v10 = -1073740680;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000478, 0x128A00u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740680, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214977;
      goto LABEL_17;
    }
    return v10;
  }
  v20 = *(unsigned __int16 *)(v55 + 104);
  if ( (v20 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v21 = *(_QWORD *)(v8 + 248);
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
      {
        v22 = 0;
      }
      LODWORD(v44) = *(unsigned __int16 *)(v8 + 7872) >> 1;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(
        v49,
        &fsctrl_c35338,
        KeGetCurrentThread(),
        v49,
        v44,
        *(_QWORD *)(v49 + 7880),
        v22 >> 1,
        v21 + 32,
        v9,
        *(_QWORD *)(FsContext + 184),
        *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL),
        *(unsigned __int16 *)(v55 + 16) >> 1,
        *(_QWORD *)(v55 + 24),
        v20);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x128A1Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215003;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0xA000021) != 1 )
  {
    a2->IoStatus.Information = 0LL;
    v20 = *(unsigned int *)(v8 + 4);
    if ( (v20 & 0x20) != 0 )
    {
      v10 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x128A2Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1215021;
        goto LABEL_17;
      }
      return v10;
    }
    if ( (v20 & 0x8000001) != 1 )
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x128A37u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1215032;
        goto LABEL_17;
      }
      return v10;
    }
    if ( (v20 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x128A40u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1215041;
        goto LABEL_17;
      }
      return v10;
    }
  }
  if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) != 0 )
  {
    a2->IoStatus.Information = 0LL;
    v10 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x128A4Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741816, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215053;
      goto LABEL_17;
    }
    return v10;
  }
  if ( *(_QWORD *)(FsContext + 528) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v20, &fsctrl_c35416);
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x128A5Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215072;
      goto LABEL_17;
    }
    return v10;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  Event[1].Header.Lock = *(_DWORD *)(&MasterIrp->Size + 1);
  LODWORD(v54) = MasterIrp->MdlAddress;
  v24 = a2->AssociatedIrp.MasterIrp;
  if ( (*(_DWORD *)(v56 + 4) & 4) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v23, &fsctrl_c35457);
    }
    memset(&v24->Size + 1, 0, 0xBCuLL);
    *(_DWORD *)&v24->Type = 1232;
    a2->IoStatus.Information = 192LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  Event[6].Header.WaitListHead.Blink = (_LIST_ENTRY *)&v24[1].Flags;
  LOWORD(v24[1].Flags) = 24;
  v25 = 0LL;
  WORD1(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  WORD2(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  HIWORD(Event[6].Header.WaitListHead.Blink->Flink) = 62;
  if ( v51 > 0x4D0 )
  {
    v26 = v51 - 1232;
    if ( v51 - 1232 >= 0x4000 )
    {
      v26 = 0x4000;
    }
    HIWORD(Event[6].Header.WaitListHead.Blink->Flink) += v26 >> 4;
  }
  v27 = v47;
  if ( v47 == 4 )
  {
    NtfsAcquireSharedVcb(a1, v49, 1);
    v45 = 1;
    v28 = (_QWORD *)v49;
    if ( (*(_DWORD *)(v49 + 4) & 1) == 0 )
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1215167;
        goto LABEL_132;
      }
      goto LABEL_133;
    }
    v27 = 4;
    v25 = 0LL;
  }
  else
  {
    v28 = (_QWORD *)v49;
  }
  if ( v27 == 4 )
  {
    SystemScb = NtfsScrubGetSystemScb(v28, v46);
    v48 = SystemScb;
    v61 = SystemScb;
    if ( !SystemScb )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1215188;
        goto LABEL_132;
      }
      goto LABEL_212;
    }
  }
  else
  {
    SystemScb = v48;
  }
  v50 = v25;
  while ( 1 )
  {
    while ( 1 )
    {
      v56 = v25;
      v51 = v25;
      v10 = NtfsScrubDataInternal(a1, a2, v55, SystemScb, (__int64)Event, v18, v17, &v56, &v51);
      if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741807 )
      {
        v25 = 0LL;
        if ( (Event[5].Header.Lock < 0 || Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pdiiiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v31,
            v48,
            Event[5].Header.Lock,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            (char)Event[6].Header.WaitListHead.Flink,
            Event[6].Header.Type,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
          goto LABEL_155;
        }
      }
      else
      {
        v25 = 0LL;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pdiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v31,
            v48,
            v10,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
LABEL_155:
          v25 = 0LL;
        }
      }
      if ( v10 != -1073741807 )
      {
        break;
      }
      v32 = 0;
      v57 = 0;
      v33 = 0;
      if ( Event[5].Header.Lock >= 0
        && !Event[5].Header.WaitListHead.Flink
        && !Event[5].Header.WaitListHead.Blink
        && WORD2(Event[6].Header.WaitListHead.Blink->Flink) != HIWORD(Event[6].Header.WaitListHead.Blink->Flink) )
      {
        goto LABEL_166;
      }
      v33 = 1;
      v34 = v46;
      if ( v47 != 4 )
      {
        goto LABEL_172;
      }
      v32 = v46 + 1;
      v57 = v46 + 1;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer(v46, &fsctrl_c35612, v32);
LABEL_166:
        v34 = v46;
      }
      if ( v47 != 4 )
      {
LABEL_172:
        v48 = 0LL;
        v61 = 0LL;
LABEL_173:
        memset(v24, 0, 0xC0uLL);
        *(_DWORD *)&v24->Type = 1232;
        LOBYTE(v25) = 0;
        *(_DWORD *)(&v24->Size + 1) = v48 != 0;
        LODWORD(v24->MdlAddress) = Event[5].Header.Lock;
        v24->ThreadListEntry = Event[5].Header.WaitListHead;
        *(_QWORD *)&v24->Flags = Event[6].Header.WaitListHead.Flink;
        v24->AssociatedIrp.MasterIrp = *(_IRP **)&Event[6].Header.Lock;
        v24->IoStatus.Pointer = (PVOID)v32;
        a2->IoStatus.Information = 192LL;
        v36 = *(_DWORD *)(&v24->Size + 1);
        if ( (v36 & 1) != 0 )
        {
          v37 = v52;
          v38 = v63;
          LOWORD(v24->IoStatus.Information) = 32;
          *(_DWORD *)(&v24->Size + 1) = v36 | 0x40000;
          goto LABEL_209;
        }
        if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
        {
          v39 = 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink) + 8;
          memmove(&v24->Tail.CompletionKey + 9, Event[6].Header.WaitListHead.Blink, v39);
          WORD1(v24->IoStatus.Information) = 192;
          *(_DWORD *)(&v24->Size + 1) |= 0x20000u;
          a2->IoStatus.Information += v39;
          LOBYTE(v25) = 0;
        }
LABEL_211:
        v10 = 0;
        goto LABEL_212;
      }
      v46 = v34 + 1;
      SystemScb = NtfsScrubGetSystemScb((_QWORD *)v49, v34 + 1);
      v48 = SystemScb;
      v61 = SystemScb;
      if ( !SystemScb )
      {
        goto LABEL_173;
      }
      v52.m128i_i32[2] = v35;
      v64 = v25;
      v53.m128i_i64[0] = v25;
      v58 = v25;
      v53.m128i_i32[2] = v25;
      if ( v33 )
      {
        v63 = v53;
        goto LABEL_173;
      }
      v63 = v53;
      v17 = v25;
      v18 = v25;
    }
    if ( (v10 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags && v10 < 0xFFFFFFED && v10 != -1073741802 && v10 + 2147483643 > 1 && v10 != -1073741608 )
      {
        v29 = 1215402;
        goto LABEL_132;
      }
      goto LABEL_212;
    }
    v18 = v56;
    v53.m128i_i64[0] = v56;
    v17 = v51;
    v53.m128i_i32[2] = v51;
    v40 = ++v50;
    if ( v59 )
    {
      break;
    }
LABEL_189:
    Blink = (unsigned int)v54;
    if ( (_DWORD)v54 && v40 >= (unsigned int)v54
      || a2->Cancel
      || Event[5].Header.Lock < 0
      || Event[5].Header.WaitListHead.Flink
      || Event[5].Header.WaitListHead.Blink
      || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
          WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
    {
      v43 = 0;
      v60 = 0;
      if ( (Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink) && v47 == 4 )
      {
        v43 = v46 + 1;
        v60 = v46 + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35800, v43);
        }
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pqqq_EtwWriteTransfer(
          WORD2(Event[6].Header.WaitListHead.Blink->Flink),
          v31,
          v48,
          v50,
          a2->Cancel,
          WORD2(Event[6].Header.WaitListHead.Blink->Flink));
      }
      memset(v24, 0, 0xC0uLL);
      *(_DWORD *)&v24->Type = 1232;
      *(_DWORD *)(&v24->Size + 1) = 1;
      LODWORD(v24->MdlAddress) = Event[5].Header.Lock;
      v24->ThreadListEntry = Event[5].Header.WaitListHead;
      *(_QWORD *)&v24->Flags = Event[6].Header.WaitListHead.Flink;
      v24->AssociatedIrp.MasterIrp = *(_IRP **)&Event[6].Header.Lock;
      v24->IoStatus.Pointer = (PVOID)v43;
      a2->IoStatus.Information = 192LL;
      v37 = v52;
      v38 = v53;
      LOWORD(v24->IoStatus.Information) = 32;
      *(_DWORD *)(&v24->Size + 1) |= 0x40000u;
      LOBYTE(v25) = 0;
LABEL_209:
      *(__m128i *)(&v24->Tail.CompletionKey + 9) = v37;
      *(__m128i *)&v24[1].Type = v38;
      a2->IoStatus.Information += 32LL;
      if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
      {
        WORD1(v24->IoStatus.Information) = 224;
        *(_DWORD *)(&v24->Size + 1) |= 0x20000u;
        a2->IoStatus.Information += 8LL;
        a2->IoStatus.Information += 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink);
      }
      goto LABEL_211;
    }
    v63 = v53;
    SystemScb = v48;
  }
  IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
  v25 = 0LL;
  if ( !IsThreadTerminating )
  {
    v40 = v50;
    goto LABEL_189;
  }
  v10 = -1073741749;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_212;
  }
  v29 = 1215427;
LABEL_132:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v29);
LABEL_133:
  LOBYTE(v25) = 0;
LABEL_212:
  if ( v45 != (_BYTE)v25 )
  {
    NtfsReleaseVcb(a1, v49);
  }
  if ( NtfsStatusDebugFlags
    && v10
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741802
    && v10 + 2147483643 > 1
    && v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v10, 0x128C34u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v10, a2 != 0LL, (v10 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags
    && v10
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741802
    && v10 + 2147483643 > 1
    && v10 != -1073741608 )
  {
    v11 = 1215542;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  }
  return v10;
}
