/*
 * XREFs of ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?InitForPagingProcess@VIDMM_DEVICE@@QEAAJXZ
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGING_PROCESS::InitPagingProcess(VIDMM_PAGING_PROCESS *this, struct VIDMM_GLOBAL *a2)
{
  VIDMM_PROCESS *v2; // rax
  __int64 v5; // rsi
  VIDMM_DEVICE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // r9
  int v13; // eax
  void *KmdProcessHandle; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx

  v2 = g_pVidMmSystemProcess;
  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = v2;
  LODWORD(v5) = -1073741823;
  v6 = (VIDMM_DEVICE *)operator new(0x190uLL, 0x38306956u, POOL_FLAG_PAGED);
  if ( v6 )
  {
    v6 = VIDMM_DEVICE::VIDMM_DEVICE(v6, a2, 0LL);
  }
  *((_QWORD *)this + 1) = v6;
  if ( !v6 )
  {
    _InterlockedIncrement(&dword_14008C934);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9945;
    DxgkLogInternalTriageEvent(
      v7,
      262145LL,
      v8,
      (__int64)L"Couldn't allocate memory for VidMmDevice.",
      9945LL,
      0LL,
      0LL,
      0LL);
LABEL_12:
    VIDMM_PAGING_PROCESS::DestroyPagingProcess(this);
    return (unsigned int)v5;
  }
  if ( !*((_BYTE *)a2 + 41084) )
  {
    v9 = VIDMM_PROCESS::OpenAdapter((struct _KTHREAD **)g_pVidMmSystemProcess, a2);
    v5 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(1LL, v9);
      v12 = L"Failed to open adapter on Paging Process. Status=0x%.8x";
      WdLogGlobalForLineNumber = 9954;
LABEL_11:
      DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)v12, v5, 0LL, 0LL, 0LL);
      goto LABEL_12;
    }
    *((_BYTE *)a2 + 41084) = 1;
  }
  v13 = VIDMM_DEVICE::InitForPagingProcess(*((VIDMM_DEVICE **)this + 1));
  v5 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(1LL, v13);
    v12 = L"pVidMmDevice->Init failed. Status=0x%.8x";
    WdLogGlobalForLineNumber = 9968;
    goto LABEL_11;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 2) + 41080LL) & 0x10) != 0 )
  {
    KmdProcessHandle = DXGPROCESS::GetKmdProcessHandle(
                         *(DXGPROCESS **)(*(_QWORD *)this + 72LL),
                         *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL));
    v16 = 0LL;
    for ( *((_QWORD *)this + 3) = KmdProcessHandle;
          (unsigned int)v16 < *((_DWORD *)a2 + 1738);
          v16 = (unsigned int)(v16 + 1) )
    {
      v17 = *((_QWORD *)this + v16 + 4);
      if ( v17 )
      {
        *(_QWORD *)(v17 + 112) = *((_QWORD *)this + 1);
      }
    }
  }
  return 0LL;
}
