/*
 * XREFs of ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callers:
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     ?GetAdapterLuid@OUTPUTDUPL_MGR@@QEAA?AU_LUID@@XZ
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Initialize@DDAMetaData@@QEAAHII@Z
 *     ?Initialize@DXGDXGIKEYEDMUTEX@@QEAAJPEAX@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::Initialize(OUTPUTDUPL_CONTEXT *this, const struct _D3DKMT_CREATE_OUTPUTDUPL *a2)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v6; // rax
  const wchar_t *v7; // r9
  OUTPUTDUPL_SESSION_MGR *v8; // rbx
  struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *v9; // r8
  __int64 *AdapterLuid; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v15; // ebp
  char *v16; // rax
  DXGDXGIKEYEDMUTEX *v17; // rbx
  int v18; // ebx
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  const wchar_t *v22; // r9
  struct DXGPROCESS *Current; // rax
  __int64 v24; // r8
  unsigned int i; // r14d
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  _DWORD *v29; // rbx
  struct DXGPROCESS *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbp
  _QWORD *v33; // rax
  _QWORD *v34; // rbx
  __int64 VidPnSourceId; // [rsp+28h] [rbp-80h]
  __int128 v36; // [rsp+50h] [rbp-58h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp+18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1234LL;
    v7 = L"DXGSESSIONDATA is NULL";
LABEL_50:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v8 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1241LL;
    v7 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_50;
  }
  *((_DWORD *)this + 4) = a2->VidPnSourceId;
  v9 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( *((_DWORD *)this + 81) && !*((_DWORD *)this + 82) )
  {
    AdapterLuid = (__int64 *)OUTPUTDUPL_MGR::GetAdapterLuid(*((ADAPTER_DISPLAY ***)this + 37), &v38);
    v9 = (struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *)&v36;
    v11 = *AdapterLuid;
    LODWORD(v37) = *((_DWORD *)this + 4);
    *(_QWORD *)&v36 = *((_QWORD *)this + 4);
    *((_QWORD *)&v36 + 1) = v11;
  }
  if ( !(unsigned int)OUTPUTDUPL_SESSION_MGR::AddRef(v8, *((struct _EPROCESS **)this + 3), v9) )
  {
    return 3221225643LL;
  }
  *((_DWORD *)this + 76) = 1;
  v15 = 0;
  *((_DWORD *)this + 10) = a2->KeyedMutexCount;
  while ( v15 < *((_DWORD *)this + 10) )
  {
    v16 = (char *)operator new(0x90uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v17 = (DXGDXGIKEYEDMUTEX *)v16;
    if ( v16 )
    {
      *(_QWORD *)v16 = 0LL;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 11) = 0LL;
      *((_DWORD *)v16 + 24) = 0;
      *((_QWORD *)v16 + 13) = 0LL;
      *((_QWORD *)v16 + 14) = 0LL;
      *((_QWORD *)v16 + 15) = 0LL;
      *((_DWORD *)v16 + 32) = 0;
      memset(v16 + 16, 0, 0x48uLL);
    }
    else
    {
      v17 = 0LL;
    }
    *((_QWORD *)this + v15 + 6) = v17;
    if ( !v17 )
    {
      WdLogSingleEntry1(6LL, a2->VidPnSourceId);
      v22 = L"Failed to create Dxgi Keyed Mutex list for VidPn source 0x%I64x.";
      WdLogGlobalForLineNumber = 1278;
LABEL_23:
      DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v22, a2->VidPnSourceId, 0LL, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
    v18 = DXGDXGIKEYEDMUTEX::Initialize(v17, a2->KeyedMutexs[v15].hSharedSurfaceNt);
    if ( v18 < 0 )
    {
      WdLogSingleEntry0(2LL);
      v20 = 1285LL;
      v21 = L"Failed to open surface NT handle for consumer process.";
      goto LABEL_21;
    }
    v18 = DXGDXGIKEYEDMUTEX::OpenLocalMutex(*((_QWORD *)this + v15 + 6), 1, v19);
    if ( v18 < 0 )
    {
      WdLogSingleEntry0(2LL);
      v20 = 1292LL;
      v21 = L"Failed to open local keyed mutex for consumer process.";
LABEL_21:
      WdLogGlobalForLineNumber = v20;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, 0LL, 0LL, 0LL, 0LL);
      return (unsigned int)v18;
    }
    ++v15;
  }
  Current = DXGPROCESS::GetCurrent(v13, v12);
  if ( !Current || !*((_QWORD *)Current + 11) )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1301LL;
    v7 = L"Could not get Win32k functions!!";
    goto LABEL_50;
  }
  for ( i = 0; i < 2; ++i )
  {
    v26 = operator new(0x50uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v29 = v26;
    if ( v26 )
    {
      v26[5] = 128;
      *((_QWORD *)v26 + 4) = 0LL;
      v26[10] = 64;
      *((_QWORD *)v26 + 6) = 0LL;
      v30 = DXGPROCESS::GetCurrent(v28, v27);
      if ( v30 )
      {
        v31 = *((_QWORD *)v30 + 11);
      }
      else
      {
        v31 = 0LL;
      }
      *((_QWORD *)v29 + 7) = v31;
      *((_QWORD *)v29 + 8) = 0LL;
      *((_QWORD *)v29 + 9) = 0LL;
      *(_QWORD *)v29 = 0LL;
      *((_QWORD *)v29 + 1) = 0LL;
      v29[4] = 0;
      v29[6] = 0;
      v29[11] = 0;
    }
    else
    {
      v29 = 0LL;
    }
    v32 = 96LL * i;
    *(_QWORD *)((char *)this + v32 + 80) = v29;
    if ( !v29 )
    {
      WdLogSingleEntry1(6LL, a2->VidPnSourceId);
      v22 = L"Failed to allocate DDAMeta for VidPn source 0x%I64x.";
      WdLogGlobalForLineNumber = 1312;
      goto LABEL_23;
    }
    if ( !(unsigned int)DDAMetaData::Initialize((DDAMetaData *)v29) )
    {
      WdLogSingleEntry1(6LL, a2->VidPnSourceId);
      v22 = L"Failed to Initialize DDAMeta for VidPn source 0x%I64x.";
      WdLogGlobalForLineNumber = 1317;
      goto LABEL_23;
    }
    v33 = operator new(0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v34 = v33;
    if ( v33 )
    {
      *v33 = 0LL;
      v33[1] = 0LL;
      AUTOEXPANDALLOCATION::GetBuffer((AUTOEXPANDALLOCATION *)v33, 0x4000u, 0);
    }
    else
    {
      v34 = 0LL;
    }
    *(_QWORD *)((char *)this + v32 + 160) = v34;
    if ( !v34 || !*v34 )
    {
      WdLogSingleEntry2(6LL, 0x4000LL, a2->VidPnSourceId);
      VidPnSourceId = a2->VidPnSourceId;
      WdLogGlobalForLineNumber = 1325;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate 0x%I64x bytes for new pointer shape on source 0x%I64x at initialization",
        0x4000LL,
        VidPnSourceId,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pxqt_EtwWriteTransfer(
      a2->hAdapter,
      &EventOutputDuplicationCreate,
      v24,
      this,
      a2->hAdapter,
      a2->VidPnSourceId,
      a2->KeyedMutexCount);
  }
  return 0LL;
}
