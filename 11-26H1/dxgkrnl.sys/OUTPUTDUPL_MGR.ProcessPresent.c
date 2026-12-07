/*
 * XREFs of ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogPresentParams@OUTPUTDUPL_MGR@@AEAAJU_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@PEAU_D3DKMT_PRESENT_RGNS@@IPEAVAUTOEXPANDALLOCATION@@@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?ProcessPresent@OUTPUTDUPL_CONTEXT@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@PEAVAUTOEXPANDALLOCATION@@PEAPEAV2@@Z
 *     ?ReserveDmaBuffersForBlts@DXGCONTEXT@@QEAAJPEAVCOREDEVICEACCESS@@IPEAPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?UnreserveDmaBuffersForBlts@DXGCONTEXT@@QEAAJXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::ProcessPresent(
        OUTPUTDUPL_MGR *this,
        struct DXGCONTEXT *a2,
        struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS a3,
        int a4,
        unsigned int a5,
        struct _D3DKMT_PRESENT_RGNS *a6,
        const struct DXGK_PRESENT_PARAMS *a7,
        unsigned int a8,
        struct DXGCONTEXT **a9,
        struct COREDEVICEACCESS *a10)
{
  struct DXGFASTMUTEX *v13; // rdi
  int v14; // esi
  unsigned int v15; // edi
  struct DXGFASTMUTEX *v16; // r14
  OUTPUTDUPL_CONTEXT **v17; // r13
  int v18; // eax
  OUTPUTDUPL_MGR *v19; // rcx
  unsigned int v20; // r10d
  OUTPUTDUPL_CONTEXT *v21; // r10
  OUTPUTDUPL_MGR *v22; // rcx
  int v23; // eax
  const wchar_t *v24; // r9
  int v26; // [rsp+50h] [rbp-138h]
  int v27; // [rsp+54h] [rbp-134h]
  _QWORD v30[2]; // [rsp+70h] [rbp-118h] BYREF
  struct _D3DKMT_PRESENT_RGNS *v31; // [rsp+80h] [rbp-108h]
  struct DXGCONTEXT **v32; // [rsp+88h] [rbp-100h]
  struct DXGK_PRESENT_PARAMS *v33; // [rsp+90h] [rbp-F8h]
  _BYTE v34[24]; // [rsp+98h] [rbp-F0h] BYREF
  struct VIDMM_DMA_BUFFER *v35[16]; // [rsp+B0h] [rbp-D8h] BYREF

  v31 = a6;
  v33 = a7;
  v32 = a9;
  memset(v35, 0, sizeof(v35));
  v13 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a8);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, v13, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
  LODWORD(v13) = *((_DWORD *)v13 + 16);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  v14 = DXGCONTEXT::ReserveDmaBuffersForBlts(a2, a10, (unsigned int)v13, v35);
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 1080;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire DMA buffer for context = 0x%I64x",
      (__int64)a2,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v14;
  }
  v15 = 0;
  v16 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a8);
  v30[0] = v16;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v34, v16, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v34);
  v17 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v16 + 6);
  v18 = 1;
  v19 = this;
  v20 = 0;
  v26 = 1;
  v27 = 0;
  while ( v20 < *((_DWORD *)v19 + 2) )
  {
    v21 = *v17;
    if ( *v17 && *((_DWORD *)v21 + 79) )
    {
      if ( v18 )
      {
        if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(v19) )
        {
          v14 = OUTPUTDUPL_MGR::LogPresentParams(v22, a3, v31, a8, *(struct AUTOEXPANDALLOCATION **)(v30[0] + 56LL));
          if ( v14 < 0 )
          {
            WdLogSingleEntry1(2LL, (__int64)a2);
            v24 = L"Failed to log diag packet 0x%I64x";
            WdLogGlobalForLineNumber = 1104;
LABEL_18:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, (__int64)a2, 0LL, 0LL, 0LL, 0LL);
            break;
          }
          v21 = *v17;
        }
        v26 = 0;
      }
      v23 = OUTPUTDUPL_CONTEXT::ProcessPresent(
              v21,
              a2,
              a3.Value,
              a4,
              a5,
              v31,
              v33,
              *(struct AUTOEXPANDALLOCATION **)(v30[0] + 56LL),
              v32);
      v14 = v23;
      if ( v23 != -1071775486 )
      {
        if ( v23 < 0 )
        {
          v15 = v23;
          WdLogSingleEntry1(2LL, (__int64)a2);
          v24 = L"Process present failed for context 0x%I64x";
          WdLogGlobalForLineNumber = 1133;
          goto LABEL_18;
        }
        if ( v23 == 259 )
        {
LABEL_15:
          v15 = 259;
        }
        v18 = v26;
        v19 = this;
        goto LABEL_5;
      }
      v14 = 259;
      *((_DWORD *)*v17 + 70) = 1;
      goto LABEL_15;
    }
LABEL_5:
    v20 = ++v27;
    ++v17;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v34);
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2LL, a8);
    WdLogGlobalForLineNumber = 1151;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"As we failed to process the present we will mark all the contexts on VidPnSource 0x%I64x for destroy",
      a8,
      0LL,
      0LL,
      0LL,
      0LL);
    OUTPUTDUPL_MGR::MoveContextToPendingDestroyList((__int64)this, a8, 0LL, 0, 0, 7);
    if ( v15 != v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1154;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RetStatus == Status", 1154LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( v15 != -1073741130 )
    {
      v15 = 259;
    }
  }
  DXGCONTEXT::UnreserveDmaBuffersForBlts(a2);
  return v15;
}
