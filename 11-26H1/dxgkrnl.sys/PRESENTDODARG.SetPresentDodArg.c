/*
 * XREFs of ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?Get@?$CCachedData@U_D3DKMT_MOVE_RECT@@$03@@QEAAPEAU_D3DKMT_MOVE_RECT@@K@Z
 *     ?Get@?$CCachedData@UtagRECT@@$0BA@@@QEAAPEAUtagRECT@@K@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall PRESENTDODARG::SetPresentDodArg(
        PRESENTDODARG *this,
        struct DXGCONTEXT *a2,
        unsigned int a3,
        struct DXGALLOCATION *a4,
        unsigned int a5,
        char a6,
        const struct tagRECT *a7,
        const struct _D3DKMT_PRESENT *a8,
        const struct _DXGKARG_PRESENT *a9,
        struct COREDEVICEACCESS *a10)
{
  const struct _D3DKMT_PRESENT *v10; // r15
  __int64 v12; // rsi
  __int64 v15; // rdx
  D3DKMT_HANDLE v16; // eax
  __int64 v17; // rdx
  UINT v18; // r8d
  int v19; // eax
  __int64 v20; // rdi
  DXGDEVICE *v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rdi
  __int64 Format; // rdx
  bool v27; // zf
  unsigned int v28; // eax
  const struct _DXGKARG_PRESENT *v29; // r13
  D3DKMT_PRESENT_RGNS *pPresentRegions; // rsi
  unsigned int DirtyRectCount; // eax
  const RECT *pDirtyRects; // r15
  const struct tagRECT *v33; // rdi
  unsigned int v34; // edx
  PVOID v35; // rax
  __int64 v36; // rax
  const wchar_t *v37; // r9
  int right; // r8d
  LONG left; // r9d
  LONG bottom; // r10d
  LONG top; // r11d
  int v42; // edx
  unsigned int MoveRectCount; // edx
  PVOID v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdx
  UINT Height; // eax
  PVOID v49; // rax
  __int64 v50; // [rsp+30h] [rbp-91h]
  __int64 v51; // [rsp+30h] [rbp-91h]
  struct _D3DKMT_UNLOCK v52; // [rsp+50h] [rbp-71h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v53; // [rsp+60h] [rbp-61h] BYREF
  struct _D3DKMT_LOCK v54; // [rsp+90h] [rbp-31h] BYREF
  int v55; // [rsp+118h] [rbp+57h] BYREF

  v27 = *((_BYTE *)a2 + 438) == 0;
  v10 = a8;
  memset(&v53, 0, sizeof(v53));
  v12 = a3;
  if ( v27 )
  {
    v15 = *((_QWORD *)a2 + 2);
    v16 = *(D3DKMT_HANDLE *)((char *)&a8->hDestination + (-(__int64)((a8->Flags.Value & 4) != 0) & 0xFFFFFFFFFFFFFFFCuLL));
    memset(&v54, 0, sizeof(v54));
    v54.hAllocation = v16;
    v54.Flags.Value = 9;
    v55 = v16;
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL)) )
    {
      v18 += 4;
    }
    v54.Flags.Value = v18;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL) + 444LL) & 0x10) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 332;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DoDPresent tries to lock a DoD primary which is not created on the BasicRender.",
        332LL,
        0LL,
        0LL,
        0LL,
        0LL);
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"DoDPresent tries to lock a DoD primary which is not created on the BasicRender.");
    }
    v19 = DXGDEVICE::Lock(*((DXGDEVICE **)a2 + 2), &v54, a10, 1);
    v20 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry5(2LL, v19, (__int64)a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL), v54.hAllocation, (__int64)a4);
      v50 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL);
      WdLogGlobalForLineNumber = 344;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DOD Present 0x%I64x Lock failed 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
        v20,
        (__int64)a2,
        v50,
        v54.hAllocation,
        (__int64)a4);
      return (unsigned int)v20;
    }
    *((_QWORD *)this + 1) = v54.pData;
    v22 = (DXGDEVICE *)*((_QWORD *)a2 + 2);
    v52.phAllocations = (const D3DKMT_HANDLE *)&v55;
    v52.hDevice = 0;
    v52.NumAllocations = 1;
    DXGDEVICE::Unlock(v22, &v52, 0);
    v53.hAllocation = *(HANDLE *)(*((_QWORD *)a4 + 6) + 16LL);
    v24 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*((_QWORD *)a2 + 2) + 16LL), &v53, v23);
    if ( v24 < 0 )
    {
      v25 = v24;
      WdLogSingleEntry5(2LL, v24, (__int64)a2, *((unsigned int *)a4 + 4), (__int64)a4, v12);
      v51 = *((unsigned int *)a4 + 4);
      WdLogGlobalForLineNumber = 377;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for source 0x%I64x 0x%I64x 0x%I64x",
        v25,
        (__int64)a2,
        v51,
        (__int64)a4,
        v12);
      return -1073741811LL;
    }
    Format = v53.Format;
    *(_DWORD *)this = v12;
    if ( (int)Format > 32 )
    {
      if ( (_DWORD)Format != 33 )
      {
        if ( (_DWORD)Format == 41 )
        {
          *((_DWORD *)this + 4) = 1;
        }
        else
        {
          if ( (_DWORD)Format != 113 )
          {
            v27 = (_DWORD)Format == 119;
LABEL_23:
            if ( !v27 )
            {
              WdLogSingleEntry2(2LL, -1073741811LL, Format);
              WdLogGlobalForLineNumber = 415;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DOD Present : 0x%I64x is returned for invalid primary format 0x%I64x",
                -1073741811LL,
                v53.Format,
                0LL,
                0LL,
                0LL);
              return 3221225485LL;
            }
            goto LABEL_27;
          }
          *((_DWORD *)this + 4) = 8;
        }
LABEL_28:
        v28 = a5;
        goto LABEL_30;
      }
    }
    else if ( (_DWORD)Format != 32 )
    {
      if ( (_DWORD)Format == 20 )
      {
        *((_DWORD *)this + 4) = 3;
        goto LABEL_28;
      }
      if ( (_DWORD)Format != 21 && (_DWORD)Format != 22 )
      {
        if ( (_DWORD)Format != 23 )
        {
          v27 = (_DWORD)Format == 31;
          goto LABEL_23;
        }
        *((_DWORD *)this + 4) = 2;
        goto LABEL_28;
      }
    }
LABEL_27:
    *((_DWORD *)this + 4) = 4;
    goto LABEL_28;
  }
  *((_QWORD *)this + 1) = 0LL;
  v28 = 0;
LABEL_30:
  v29 = a9;
  *((_DWORD *)this + 5) = v28;
  *((_DWORD *)this + 6) = a6 & 1;
  pPresentRegions = v10->pPresentRegions;
  v55 = v10->Flags.Value & 4;
  if ( v55 )
  {
    if ( !pPresentRegions )
    {
      pDirtyRects = 0LL;
      DirtyRectCount = 0;
      goto LABEL_34;
    }
    DirtyRectCount = pPresentRegions->DirtyRectCount;
    pDirtyRects = pPresentRegions->pDirtyRects;
  }
  else
  {
    DirtyRectCount = v29->SubRectCnt;
    pDirtyRects = v29->pDstSubRects;
  }
  v33 = a7;
  if ( !a7 )
  {
    goto LABEL_35;
  }
  right = a7->right;
  left = a7->left;
  if ( a7->left >= right
    || (bottom = a7->bottom, top = a7->top, top >= bottom)
    || right > (int)v53.Width
    || bottom > (int)v53.Height
    || left < 0
    || top < 0 )
  {
LABEL_34:
    v33 = 0LL;
    goto LABEL_35;
  }
  v42 = 0;
  if ( DirtyRectCount )
  {
    while ( left < pDirtyRects[v42].left
         || right > pDirtyRects[v42].right
         || top < pDirtyRects[v42].top
         || bottom > pDirtyRects[v42].bottom )
    {
      if ( ++v42 >= DirtyRectCount )
      {
        goto LABEL_35;
      }
    }
    goto LABEL_34;
  }
LABEL_35:
  v34 = DirtyRectCount + 1;
  if ( !v33 )
  {
    v34 = DirtyRectCount;
  }
  if ( v55 )
  {
    if ( pPresentRegions && (v34 || pPresentRegions->MoveRectCount) )
    {
      *((_DWORD *)this + 10) = v34;
      if ( v34 )
      {
        v35 = CCachedData<tagRECT,16>::Get((__int64)this + 176, v34);
        *((_QWORD *)this + 6) = v35;
        if ( !v35 )
        {
          WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 10));
          WdLogGlobalForLineNumber = 512;
LABEL_44:
          v36 = *((unsigned int *)this + 10);
          v37 = L"PRESENTDODARG 0x%I64x: failed to allocate 0x%I64x dirty rects";
LABEL_45:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v37, (__int64)this, v36, 0LL, 0LL, 0LL);
          return 3221225495LL;
        }
        if ( pPresentRegions->DirtyRectCount )
        {
          memmove(v35, pDirtyRects, 16LL * pPresentRegions->DirtyRectCount);
        }
        if ( v33 )
        {
          *(struct tagRECT *)(*((_QWORD *)this + 6) + 16LL * pPresentRegions->DirtyRectCount) = *v33;
        }
      }
      else
      {
        *((_QWORD *)this + 6) = 0LL;
      }
      MoveRectCount = pPresentRegions->MoveRectCount;
      *((_DWORD *)this + 7) = MoveRectCount;
      if ( MoveRectCount )
      {
        v44 = CCachedData<_D3DKMT_MOVE_RECT,4>::Get((__int64)this + 64, MoveRectCount);
        v45 = *((unsigned int *)this + 7);
        *((_QWORD *)this + 4) = v44;
        if ( !v44 )
        {
          WdLogSingleEntry2(2LL, (__int64)this, (unsigned int)v45);
          v36 = *((unsigned int *)this + 7);
          v37 = L"PRESENTDODARG 0x%I64x: failed to allocate 0x%I64x move rects";
          WdLogGlobalForLineNumber = 539;
          goto LABEL_45;
        }
        memmove(v44, pPresentRegions->pMoveRects, 24 * v45);
      }
      else
      {
        *((_QWORD *)this + 4) = 0LL;
      }
    }
    else
    {
      *((_DWORD *)this + 10) = 1;
      *((_QWORD *)this + 6) = (char *)this + 176;
      *((_DWORD *)this + 44) = 0;
      *((_DWORD *)this + 45) = 0;
      v46 = *((_QWORD *)this + 6);
      if ( *((_BYTE *)a2 + 438) )
      {
        v47 = *((_QWORD *)a4 + 6);
        *(_DWORD *)(v46 + 8) = *(_DWORD *)(v47 + 72);
        Height = *(_DWORD *)(v47 + 76);
      }
      else
      {
        *(_DWORD *)(v46 + 8) = v53.Width;
        Height = v53.Height;
      }
      *(_DWORD *)(*((_QWORD *)this + 6) + 12LL) = Height;
      *((_DWORD *)this + 7) = 0;
      *((_QWORD *)this + 4) = 0LL;
    }
  }
  else
  {
    *((_DWORD *)this + 7) = 0;
    *((_QWORD *)this + 4) = 0LL;
    *((_DWORD *)this + 10) = v34;
    v49 = CCachedData<tagRECT,16>::Get((__int64)this + 176, v34);
    *((_QWORD *)this + 6) = v49;
    if ( !v49 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 10));
      WdLogGlobalForLineNumber = 593;
      goto LABEL_44;
    }
    memmove(v49, v29->pDstSubRects, 16LL * v29->SubRectCnt);
    if ( v33 )
    {
      *(struct tagRECT *)(*((_QWORD *)this + 6) + 16LL * v29->SubRectCnt) = *v33;
    }
  }
  return 0LL;
}
