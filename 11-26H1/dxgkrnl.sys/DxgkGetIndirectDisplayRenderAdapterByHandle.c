/*
 * XREFs of DxgkGetIndirectDisplayRenderAdapterByHandle
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetIndirectDisplayRenderAdapterByHandle(unsigned int a1, _QWORD *a2, _QWORD *a3)
{
  struct DXGADAPTER *v6; // rbx
  ADAPTER_DISPLAY *v8; // rcx
  __int64 v9; // rbx
  struct DXGADAPTER *v10[2]; // [rsp+50h] [rbp-19h] BYREF
  DXGADAPTER *v11[2]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v13[64]; // [rsp+80h] [rbp+17h] BYREF

  v10[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v10, a1);
  v6 = v10[0];
  if ( !v10[0] )
  {
    WdLogSingleEntry2(3LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 12254;
LABEL_3:
    DXGADAPTER_REFERENCE::Assign(v10, 0LL);
    return 3221225711LL;
  }
  if ( (*((_DWORD *)v10[0] + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v10[0], -1073741811LL);
    WdLogGlobalForLineNumber = 12266;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_3;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13, v10[0], 1);
  if ( *((_DWORD *)v6 + 50) != 1 || *((_BYTE *)v6 + 3129) )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, -1073741130LL);
    WdLogGlobalForLineNumber = 12278;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    DXGADAPTER_REFERENCE::Assign(v10, 0LL);
    return 3221226166LL;
  }
  else
  {
    v8 = (ADAPTER_DISPLAY *)*((_QWORD *)v6 + 404);
    v11[0] = 0LL;
    ADAPTER_DISPLAY::GetPairedRenderAdapter(v8, v11, 0LL);
    if ( v11[0] )
    {
      *a2 = *(_QWORD *)((char *)v11[0] + 412);
    }
    else
    {
      *a2 = 0LL;
    }
    v9 = *((_QWORD *)v6 + 404);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(v9 + 200), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    *a3 = *(_QWORD *)(v9 + 280);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
    DXGADAPTER_REFERENCE::Assign(v11, 0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
    DXGADAPTER_REFERENCE::Assign(v10, 0LL);
    return 0LL;
  }
}
