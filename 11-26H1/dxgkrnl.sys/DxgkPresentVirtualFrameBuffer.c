/*
 * XREFs of ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkPresentVirtualFrameBuffer(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const struct _D3DKMT_DISPLAYMODE *a4)
{
  unsigned int v5; // r14d
  unsigned int v6; // edi
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rbx
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct DXGDEVICE **v16; // rsi
  unsigned int v17; // edi
  struct DXGGLOBAL *Global; // rax
  __int64 v19; // rbx
  struct DXGGLOBAL *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r14
  struct DXGADAPTER *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  struct DXGCONTEXT *v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGHWQUEUE *v28; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v31[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v32[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v34[64]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v35; // [rsp+128h] [rbp+28h]
  char v36; // [rsp+130h] [rbp+30h]

  v5 = a2;
  v6 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 4055;
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v14,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v27[0] = 0LL;
  v28 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v31, v6, Current, v27, 0, 1);
  v16 = (struct DXGDEVICE **)v27[0];
  if ( v27[0] )
  {
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v27, v5, v10, &v28, 0, 1);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (struct DXGGLOBAL *)((char *)Global + 1616), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
    v19 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 187);
    v20 = DXGGLOBAL::GetGlobal();
    if ( !v19 && *((_DWORD *)v20 + 372) == 1 )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v27);
      v17 = -1073741823;
      goto LABEL_25;
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 401) != 4 )
    {
      v21 = (__int64)v16[2];
      v22 = *(_QWORD *)(v21 + 1896);
      if ( v22 == *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30, v16[2]);
        COREACCESS::COREACCESS((COREACCESS *)v33, *(struct DXGADAPTER *const *)(*(_QWORD *)(v21 + 16) + 16LL));
        v23 = *(struct DXGADAPTER **)(v21 + 1896);
        if ( !v23 )
        {
          v23 = *(struct DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL);
        }
        COREACCESS::COREACCESS((COREACCESS *)v34, v23);
        v24 = *(_QWORD *)(v21 + 1896);
        v35 = v21;
        if ( !v24 || !*(_QWORD *)(v24 + 3232) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1421;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(AccessType != DXGDEVICEACCESS_RENDERANDDISPLAY) || ((pDevice->GetDisplayAdapter(VidPnSourceId) != NULL) && "
             "pDevice->GetDisplayAdapter(VidPnSourceId)->IsDisplayAdapter())",
            1421LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v25 = *(_QWORD *)(v21 + 1896);
        if ( v25 == *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) || (v36 = 1, !v25) )
        {
          v36 = 0;
        }
        v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
        v17 = v26;
        if ( v26 < 0 )
        {
          WdLogSingleEntry2(4LL, v26, v21);
          WdLogGlobalForLineNumber = 4105;
          COREACCESS::~COREACCESS((COREACCESS *)v34);
          COREACCESS::~COREACCESS((COREACCESS *)v33);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
LABEL_24:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v27);
          goto LABEL_25;
        }
        if ( !*(_BYTE *)(v21 + 1952) )
        {
          VIDSCH_EXPORT::VidSchControlVSyncDevice(
            *(_QWORD *)(*(_QWORD *)(v22 + 3240) + 736LL),
            *(_QWORD *)(v21 + 800),
            3LL,
            1,
            0xFFFFFFFD);
          *(_BYTE *)(v21 + 1952) = 1;
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
      }
    }
    v17 = PresentCddShadowBuffer((struct DXGCONTEXT *)v16, v28, a3);
    goto LABEL_24;
  }
  v17 = 0;
LABEL_25:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v31);
  return v17;
}
