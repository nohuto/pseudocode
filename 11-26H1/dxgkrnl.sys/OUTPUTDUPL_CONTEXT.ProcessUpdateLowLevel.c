/*
 * XREFs of ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 * Callers:
 *     ?ProcessUpdateHighLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@@Z
 * Callees:
 *     ?CombineNewMetaData@DDAMetaData@@QEAAHPEAU_D3DKMT_PRESENT_RGNS@@PEAT_LARGE_INTEGER@@HPEAH@Z
 *     ?GetAllocationSize@@YAJPEAVDXGDEVICE@@IPEAUtagRECT@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetDirtyRectData@DDAMetaData@@AEAAPEAUtagRECT@@I@Z
 *     ?SubmitBltForRegions@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@IIPEAU_D3DKMT_PRESENT_RGNS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
        OUTPUTDUPL_CONTEXT *this,
        struct _OUTPUTDUPL_UPDATE_INFO *a2,
        struct DXGDXGIKEYEDMUTEX *a3,
        struct _PRODUCER_INFO *a4,
        int *a5,
        int *a6)
{
  int v6; // r13d
  LARGE_INTEGER PerformanceCounter; // rax
  int v11; // ecx
  __int64 v12; // rdi
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // r14
  void *Buffer; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  struct _D3DKMT_PRESENT_RGNS *v20; // r14
  int v21; // eax
  const wchar_t *v22; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  const wchar_t *v26; // r9
  __int64 v27; // rax
  UINT *v28; // rcx
  struct tagRECT *DirtyRectData; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // [rsp+28h] [rbp-61h]
  union _LARGE_INTEGER v34; // [rsp+58h] [rbp-31h] BYREF
  struct _D3DKMT_PRESENT_RGNS v35; // [rsp+60h] [rbp-29h] BYREF
  struct DXGDXGIKEYEDMUTEX *v36; // [rsp+80h] [rbp-9h]
  struct tagRECT v37; // [rsp+88h] [rbp-1h] BYREF

  v6 = 0;
  v36 = a3;
  if ( a5 )
  {
    *a5 = 1;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v11 = *(_DWORD *)a2;
  v34 = PerformanceCounter;
  if ( v11 )
  {
    LODWORD(v12) = 0;
    if ( (unsigned int)(v11 - 1) <= 1 )
    {
      *(LARGE_INTEGER *)a4 = PerformanceCounter;
      v13 = *(_OWORD *)*((_QWORD *)a2 + 4);
      *((_DWORD *)a4 + 5) = 1;
      *(_OWORD *)((char *)a4 + 24) = v13;
      if ( *(_DWORD *)a2 == 2 )
      {
        v14 = *((_QWORD *)a2 + 3);
        v15 = (unsigned int)(*(_DWORD *)(v14 + 8) * *(_DWORD *)(v14 + 12));
        Buffer = AUTOEXPANDALLOCATION::GetBuffer(
                   *((AUTOEXPANDALLOCATION **)a4 + 11),
                   *(_DWORD *)(v14 + 8) * *(_DWORD *)(v14 + 12),
                   0);
        v17 = *((_QWORD *)a2 + 3);
        if ( Buffer )
        {
          memmove(Buffer, *(const void **)(v17 + 24), (unsigned int)v15);
          v18 = *((_QWORD *)a2 + 3);
          *((_OWORD *)a4 + 3) = *(_OWORD *)v18;
          *((_OWORD *)a4 + 4) = *(_OWORD *)(v18 + 16);
          *((_QWORD *)a4 + 10) = *(_QWORD *)(v18 + 32);
          *((_QWORD *)a4 + 9) = 0LL;
          *((_DWORD *)a4 + 10) = 1;
        }
        else
        {
          WdLogSingleEntry2(6LL, v15, *(unsigned int *)(v17 + 16));
          v33 = *(unsigned int *)(*((_QWORD *)a2 + 3) + 16LL);
          WdLogGlobalForLineNumber = 1844;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate 0x%I64x bytes for new pointer shape on source 0x%I64x",
            v15,
            v33,
            0LL,
            0LL,
            0LL);
          LODWORD(v12) = -1073741801;
        }
      }
    }
    return (unsigned int)v12;
  }
  v19 = *((unsigned int *)this + 10);
  memset(&v35, 0, sizeof(v35));
  v37 = 0LL;
  if ( (_DWORD)v19 != 1 || *((_DWORD *)this + 70) == 1 || (*((_DWORD *)a2 + 6) & 4) != 0 )
  {
    WdLogSingleEntry2(4LL, *((int *)this + 70), v19);
    v24 = *((_QWORD *)a2 + 1);
    v25 = *((unsigned int *)a2 + 7);
    WdLogGlobalForLineNumber = 1687;
    LODWORD(v12) = GetAllocationSize(*(struct DXGDEVICE **)(v24 + 16), v25, &v37);
    if ( (int)v12 < 0 )
    {
      WdLogSingleEntry0(2LL);
      v26 = L"Failed to find source surface size";
      v27 = 1693LL;
      goto LABEL_36;
    }
    v35.DirtyRectCount = 1;
    v35.pDirtyRects = &v37;
    v20 = &v35;
    *((_DWORD *)this + 70) = 0;
  }
  else
  {
    v20 = (struct _D3DKMT_PRESENT_RGNS *)*((_QWORD *)a2 + 5);
    if ( v20->DirtyRectCount || v20->MoveRectCount )
    {
      LODWORD(v12) = 0;
    }
    else
    {
      LODWORD(v12) = 0;
      v6 = 1;
    }
  }
  if ( !v36 )
  {
    if ( *((_DWORD *)a4 + 4) == 2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1782;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pFrameInfo->PresentUpdateStatus != PRODUCER_INFO_PRESENT_UPDATE_READY",
        1782LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !v6 )
    {
      if ( !(unsigned int)DDAMetaData::CombineNewMetaData(
                            *((DDAMetaData **)a4 + 1),
                            v20,
                            &v34,
                            *((_DWORD *)a2 + 6) & 1,
                            a6) )
      {
        WdLogSingleEntry0(2LL);
        v26 = L"Failed to combine present regions to metadata";
        v27 = 1794LL;
        goto LABEL_36;
      }
      *((_DWORD *)a4 + 4) = 1;
    }
    if ( *((_DWORD *)a4 + 4) == 1 )
    {
      LODWORD(v12) = 259;
    }
    if ( a5 )
    {
      *a5 = 0;
    }
    return (unsigned int)v12;
  }
  if ( v6
    || (unsigned int)DDAMetaData::CombineNewMetaData(*((DDAMetaData **)a4 + 1), v20, &v34, *((_DWORD *)a2 + 6) & 1, a6) )
  {
    if ( *((_DWORD *)a4 + 4) == 1 )
    {
      v28 = (UINT *)*((_QWORD *)a4 + 1);
      *(&v35.DirtyRectCount + 1) = 0;
      *(&v35.MoveRectCount + 1) = 0;
      v35.DirtyRectCount = v28[6];
      DirtyRectData = DDAMetaData::GetDirtyRectData((DDAMetaData *)v28, v35.DirtyRectCount);
      v30 = *((_QWORD *)a4 + 1);
      v35.pDirtyRects = DirtyRectData;
      v35.MoveRectCount = *(_DWORD *)(v30 + 44);
      v31 = *((unsigned int *)this + 11);
      v35.pMoveRects = **(const D3DKMT_MOVE_RECT ***)(v30 + 48);
      v32 = OUTPUTDUPL_CONTEXT::SubmitBltForRegions(
              this,
              a2,
              *((unsigned int *)a2 + 7),
              *(_DWORD *)(*((_QWORD *)this + v31 + 6) + 92LL),
              &v35);
      v12 = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry1(2LL, v32);
        v22 = L"Failed to copy pixel data from accumulated + new present rgns, Status 0x%I64x";
        WdLogGlobalForLineNumber = 1744;
        goto LABEL_20;
      }
    }
    else
    {
      if ( v6 )
      {
        if ( a5 )
        {
          *a5 = 0;
        }
        return (unsigned int)v12;
      }
      v21 = OUTPUTDUPL_CONTEXT::SubmitBltForRegions(
              this,
              a2,
              *((unsigned int *)a2 + 7),
              *(_DWORD *)(*((_QWORD *)this + *((unsigned int *)this + 11) + 6) + 92LL),
              v20);
      v12 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(2LL, v21);
        v22 = L"Failed to copy pixel data from new present rgns, Status 0x%I64x";
        WdLogGlobalForLineNumber = 1763;
LABEL_20:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v12, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)v12;
      }
    }
    *((_DWORD *)a4 + 4) = 2;
    return (unsigned int)v12;
  }
  WdLogSingleEntry0(2LL);
  v26 = L"Failed to combine present regions to metadata";
  v27 = 1726LL;
LABEL_36:
  WdLogGlobalForLineNumber = v27;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v26, v27, 0LL, 0LL, 0LL, 0LL);
  return 3221225473LL;
}
