/*
 * XREFs of ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 * Callers:
 *     ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 *     DxgkPresent
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Get@?$CCachedData@U_D3DKMT_MOVE_RECT@@$03@@QEAAPEAU_D3DKMT_MOVE_RECT@@K@Z
 *     ?Get@?$CCachedData@UtagRECT@@$0BA@@@QEAAPEAUtagRECT@@K@Z
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGPRESENT::CopyPresentArgs(DXGPRESENT *this, struct DXGCONTEXT *a2, struct _D3DKMT_PRESENT *a3)
{
  __int64 v6; // rdx
  D3DKMT_PRESENT_RGNS *pPresentRegions; // rcx
  __int64 SubRectCnt; // rax
  unsigned __int64 v9; // r15
  int v10; // r14d
  __int64 v11; // rcx
  RECT *v12; // r14
  RECT *pSrcSubRects; // rdx
  D3DKMT_PRESENT_RGNS *v14; // r12
  unsigned __int64 v16; // r15
  __int64 v17; // rdx
  unsigned int v18; // r14d
  PVOID v19; // r13
  volatile void *v20; // rdx
  __int64 v21; // r9
  SIZE_T v22; // rax
  struct _D3DKMT_MOVE_RECT *v23; // [rsp+50h] [rbp-48h]
  struct _D3DKMT_MOVE_RECT *v24; // [rsp+50h] [rbp-48h]
  unsigned __int64 v25; // [rsp+58h] [rbp-40h]
  char v26; // [rsp+B8h] [rbp+20h]

  LOBYTE(v6) = PsGetCurrentThreadPreviousMode();
  v26 = v6;
  if ( (a3->Flags.Value & 0x400000) != 0 )
  {
    pPresentRegions = a3->pPresentRegions;
    if ( (_BYTE)v6 == 1 )
    {
      RtlCopyFromUser((char *)this + 448, a3->pPresentRegions, 0x20uLL);
    }
    else
    {
      *((_OWORD *)this + 28) = *(_OWORD *)&pPresentRegions->DirtyRectCount;
      *((_OWORD *)this + 29) = *(_OWORD *)&pPresentRegions->MoveRectCount;
    }
  }
  if ( a3->pSrcSubRects )
  {
    SubRectCnt = a3->SubRectCnt;
    v25 = SubRectCnt;
    v9 = 16LL * (unsigned int)SubRectCnt;
    if ( v9 > 0xFFFFFFFF )
    {
      LODWORD(v9) = -1;
      v11 = -1073741675LL;
      v10 = -1073741675;
    }
    else
    {
      v10 = 0;
      v11 = 0LL;
    }
    v23 = (struct _D3DKMT_MOVE_RECT *)v11;
    if ( v10 < 0 )
    {
      WdLogSingleEntry4(2LL, v11, (__int64)a2, SubRectCnt, 16LL);
      WdLogGlobalForLineNumber = 11715;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x from 0x%I64x due to multiplication overflow 0x%I64d x 0x%I64d",
        (__int64)v23,
        (__int64)a2,
        a3->SubRectCnt,
        16LL,
        0LL);
      return (unsigned int)v10;
    }
    if ( (unsigned int)SubRectCnt > 0x10 )
    {
      v12 = (RECT *)*((_QWORD *)this + 92);
      if ( (unsigned int)SubRectCnt > *((_DWORD *)this + 186) )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 92));
        v22 = 16 * v25;
        if ( !is_mul_ok(v25, 0x10uLL) )
        {
          v22 = -1LL;
        }
        v12 = (RECT *)operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
        *((_QWORD *)this + 92) = v12;
        *((_DWORD *)this + 186) = v12 != 0LL ? v25 : 0;
      }
    }
    else
    {
      v12 = (RECT *)((char *)this + 480);
    }
    if ( !v12 )
    {
      WdLogSingleEntry3(6LL, -1073741801LL, (__int64)a2, a3->SubRectCnt);
      WdLogGlobalForLineNumber = 11725;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x from 0x%I64x SubRectCnt = 0x%I64d",
        -1073741801LL,
        (__int64)a2,
        a3->SubRectCnt,
        0LL,
        0LL);
      return 3221225495LL;
    }
    pSrcSubRects = (RECT *)a3->pSrcSubRects;
    if ( v26 == 1 )
    {
      RtlCopyFromUser(v12, pSrcSubRects, (unsigned int)v9);
    }
    else
    {
      memmove(v12, pSrcSubRects, (unsigned int)v9);
    }
    a3->pSrcSubRects = v12;
  }
  if ( (a3->Flags.Value & 0x400000) == 0 )
  {
    v14 = 0LL;
LABEL_18:
    a3->pPresentRegions = v14;
    return 0LL;
  }
  v14 = (D3DKMT_PRESENT_RGNS *)((char *)this + 448);
  v16 = 16LL * *((unsigned int *)this + 112);
  if ( v16 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, v6);
    WdLogGlobalForLineNumber = 11756;
    return 3221225621LL;
  }
  v17 = *((unsigned int *)this + 116);
  v18 = 24 * v17;
  if ( (unsigned __int64)(24 * v17) > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11764;
    return 3221225621LL;
  }
  if ( v18 + (unsigned int)v16 < v18 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11772;
    return 3221225621LL;
  }
  if ( !(v18 + (_DWORD)v16) )
  {
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
    goto LABEL_18;
  }
  v24 = (struct _D3DKMT_MOVE_RECT *)CCachedData<_D3DKMT_MOVE_RECT,4>::Get((__int64)this + 752, v17);
  v19 = CCachedData<tagRECT,16>::Get((__int64)this + 864, v14->DirtyRectCount);
  if ( v24 && v19 )
  {
    if ( v14->DirtyRectCount )
    {
      v20 = (volatile void *)*((_QWORD *)this + 57);
      if ( v26 == 1 )
      {
        RtlCopyFromUser(v19, v20, (unsigned int)v16);
      }
      else
      {
        memmove(v19, (const void *)v20, (unsigned int)v16);
      }
      *((_QWORD *)this + 57) = v19;
    }
    else
    {
      *((_QWORD *)this + 57) = 0LL;
    }
    if ( *((_DWORD *)this + 116) )
    {
      if ( v26 == 1 )
      {
        ProbeForRead(*((volatile void **)this + 59), v18, 1u);
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(
        *((_DWORD *)this + 116),
        *((const struct _D3DKMT_MOVE_RECT **)this + 59),
        v24);
      *((_QWORD *)this + 59) = v21;
    }
    else
    {
      *((_QWORD *)this + 59) = 0LL;
    }
    goto LABEL_18;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 11785;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to alloc buffer for kernel copy of meta data.",
    11785LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return -1073741801LL;
}
