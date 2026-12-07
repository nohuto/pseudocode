/*
 * XREFs of ?SubmitBltForRegions@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@IIPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callers:
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 * Callees:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqppqq_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::SubmitBltForRegions(
        OUTPUTDUPL_CONTEXT *this,
        struct _OUTPUTDUPL_UPDATE_INFO *a2,
        __int64 a3,
        unsigned int a4,
        struct _D3DKMT_PRESENT_RGNS *a5)
{
  struct _D3DKMT_PRESENT_RGNS *v5; // rbx
  __int64 v7; // r12
  __int64 v9; // r13
  UINT MoveRectCount; // eax
  UINT DirtyRectCount; // ebp
  UINT v12; // esi
  struct tagRECT *pDirtyRects; // r14
  __int64 v14; // rax
  DXGCONTEXT **v15; // r10
  struct DXGHWQUEUE **v16; // rax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  struct tagRECT *Buffer; // rax
  struct tagRECT *i; // rdx
  __int64 v22; // rax
  __int64 *v23; // rax
  struct _D3DKMT_PRESENT_RGNS *v24; // rcx
  struct DXGCONTEXT **v25; // [rsp+20h] [rbp-78h]
  struct tagRECT *v26; // [rsp+38h] [rbp-60h]
  struct COREDEVICEACCESS *v27; // [rsp+40h] [rbp-58h]

  v5 = a5;
  v7 = a4;
  v9 = (unsigned int)a3;
  if ( !a5 )
  {
    return 0LL;
  }
  MoveRectCount = a5->MoveRectCount;
  DirtyRectCount = a5->DirtyRectCount;
  v12 = MoveRectCount + a5->DirtyRectCount;
  if ( MoveRectCount )
  {
    Buffer = (struct tagRECT *)AUTOEXPANDALLOCATION::GetBuffer(*((AUTOEXPANDALLOCATION **)a2 + 6), 16 * v12, 0);
    pDirtyRects = Buffer;
    if ( !Buffer )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1881;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to expand temp buffer for submitting presents.",
        1881LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    memmove(Buffer, v5->pDirtyRects, 16 * DirtyRectCount);
    a3 = 0LL;
    for ( i = &pDirtyRects[v5->DirtyRectCount]; (unsigned int)a3 < v5->MoveRectCount; ++i )
    {
      v22 = (unsigned int)a3;
      a3 = (unsigned int)(a3 + 1);
      *i = v5->pMoveRects[v22].DestRect;
    }
  }
  else
  {
    pDirtyRects = (struct tagRECT *)a5->pDirtyRects;
  }
  v14 = *((_QWORD *)a2 + 7);
  v15 = (DXGCONTEXT **)((char *)a2 + 8);
  a5 = 0LL;
  if ( v14 )
  {
    v16 = *(struct DXGHWQUEUE ***)(v14 + 1504);
  }
  else if ( (*((_DWORD *)*v15 + 98) & 0x10) != 0 )
  {
    v23 = (__int64 *)((char *)*v15 + 400);
    v24 = 0LL;
    v17 = *v23;
    if ( (__int64 *)*v23 != v23 )
    {
      v24 = (struct _D3DKMT_PRESENT_RGNS *)*v23;
    }
    a5 = v24;
    if ( *((_DWORD *)a2 + 8) )
    {
      v18 = -1073741811;
      goto LABEL_7;
    }
    v16 = (struct DXGHWQUEUE **)&a5;
  }
  else
  {
    v16 = 0LL;
  }
  v18 = DXGCONTEXT::Blt(
          *v15,
          v9,
          v7,
          *((_DWORD *)a2 + 8),
          *((struct DXGCONTEXT ***)a2 + 8),
          0LL,
          v12,
          pDirtyRects,
          0LL,
          v16);
LABEL_7:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v27) = v18;
    LODWORD(v26) = v12;
    LODWORD(v25) = *((_DWORD *)this + 11);
    McTemplateK0pqppqq_EtwWriteTransfer((unsigned int)v25, v17, a3, this, v25, v9, v7, v26, v27);
  }
  return v18;
}
