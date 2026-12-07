/*
 * XREFs of ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 * Callers:
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0OUTPUTDUPL_MGR@@QEAA@PEAVADAPTER_DISPLAY@@I@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@OUTPUTDUPL_MGR@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateOutputDuplManager(
        int a1,
        struct ADAPTER_DISPLAY *a2,
        struct _LUID *a3,
        struct _LUID *a4,
        struct OUTPUTDUPL_MGR **a5)
{
  __int64 result; // rax
  _QWORD *v10; // rbp
  __int64 v11; // rdi
  __int64 v12; // rbx
  OUTPUTDUPL_MGR *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // r8

  if ( !a5 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 3901;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid parameter ppOutputDuplMgr = 0x%I64x.",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  *a5 = 0LL;
  if ( a4 && a3 )
  {
    v10 = operator new(0x88uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    if ( !v10 )
    {
      goto LABEL_7;
    }
    v11 = (__int64)*a3;
    v12 = (__int64)*a4;
    v10[2] = DXGGLOBAL::GetGlobal();
    *(_OWORD *)v10 = 0LL;
    OUTPUTDUPL_MGR::OUTPUTDUPL_MGR((OUTPUTDUPL_MGR *)(v10 + 3), 0LL, a1);
    v10[15] = v12;
    v13 = (OUTPUTDUPL_MGR *)(v10 + 3);
    v10[16] = v11;
    *((_BYTE *)v10 + 112) = 1;
    if ( v10 == (_QWORD *)-24LL )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v14 = operator new(0x60uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    v13 = (OUTPUTDUPL_MGR *)v14;
    if ( !v14 )
    {
LABEL_7:
      WdLogSingleEntry1(6LL, (__int64)a2);
      WdLogGlobalForLineNumber = 3918;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
        (__int64)a2,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *v14 = a2;
    *((_DWORD *)v14 + 2) = 0;
    v14[2] = 0LL;
    v14[3] = 0LL;
    v14[4] = 0LL;
    *((_DWORD *)v14 + 10) = 0;
    *((_DWORD *)v14 + 11) = 39;
    *((_DWORD *)v14 + 12) = 50;
    *((_DWORD *)v14 + 18) = 1;
    *((_DWORD *)v14 + 19) = a1;
    v14[10] = 0LL;
    *((_BYTE *)v14 + 88) = 0;
    v15 = v14 + 7;
    *((_QWORD *)v13 + 8) = v15;
    *v15 = v15;
  }
  result = OUTPUTDUPL_MGR::Initialize(v13);
  v16 = result;
  if ( (int)result >= 0 )
  {
    *a5 = v13;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 3925;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to initialize output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
      (__int64)a2,
      0LL,
      0LL,
      0LL,
      0LL);
    OUTPUTDUPL_MGR::`scalar deleting destructor'((OUTPUTDUPL_MGR **)v13, v17, v18);
    return v16;
  }
  return result;
}
