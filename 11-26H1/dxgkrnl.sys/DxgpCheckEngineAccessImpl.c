/*
 * XREFs of DxgpCheckEngineAccessImpl
 * Callers:
 *     NtDxgkCheckEngineAccess
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CheckEngineAccess@ADAPTER_RENDER@@QEAA?AW4_D3DKMT_ENGINE_ACCESS@@PEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall DxgpCheckEngineAccessImpl(unsigned int *a1, __int64 a2)
{
  struct DXGADAPTER *v3; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v5; // r14
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r15
  const wchar_t *v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  struct DXGADAPTER *v16; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v18[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v19[144]; // [rsp+80h] [rbp-80h] BYREF

  v3 = 0LL;
  v18[0] = 0LL;
  v16 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  v5 = (__int64)Current;
  if ( !Current )
  {
    v6 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 6154;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v17, *a1, Current, &v16, 1);
  v3 = v16;
  if ( v16 )
  {
    if ( (unsigned int)Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline()
      && (*((_DWORD *)v3 + 111) & 0x100) != 0 )
    {
      ADAPTER_DISPLAY::GetPairedRenderAdapter(*((ADAPTER_DISPLAY **)v3 + 404), v18, 0LL);
      v3 = v18[0];
    }
    if ( *((_QWORD *)v3 + 405) )
    {
      if ( *((_BYTE *)v3 + 209) )
      {
        v6 = 0;
        a1[2] = 0;
      }
      else
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v19, v3, 0LL);
        v11 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v19, 0LL);
        v6 = v11;
        if ( v11 >= 0 )
        {
          a1[2] = ADAPTER_RENDER::CheckEngineAccess(*((_QWORD *)v3 + 405), v5, a1[1]);
        }
        else
        {
          WdLogSingleEntry2(3LL, (__int64)v3, v11);
          WdLogGlobalForLineNumber = 6194;
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v19);
      }
      goto LABEL_17;
    }
    v9 = -1073741823LL;
    v6 = -1073741823;
    WdLogSingleEntry2(2LL, *a1, -1073741823LL);
    v10 = L"hAdapter (0x%x) is not a render adapter, returning 0x%x";
    WdLogGlobalForLineNumber = 6182;
  }
  else
  {
    v9 = -1073741811LL;
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, *a1, -1073741811LL);
    v10 = L"Invalid hAdapter (0x%x) specified, returning 0x%x";
    WdLogGlobalForLineNumber = 6165;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, *a1, v9, 0LL, 0LL, 0LL);
LABEL_17:
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v17);
LABEL_18:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v15) = v6;
    LODWORD(v14) = a1[2];
    LODWORD(v13) = a1[1];
    McTemplateK0ppqqq_EtwWriteTransfer(v7, &EventCheckEngineAccess, v8, v3, v5, v13, v14, v15);
  }
  DXGADAPTER_REFERENCE::Assign(v18, 0LL);
  return v6;
}
