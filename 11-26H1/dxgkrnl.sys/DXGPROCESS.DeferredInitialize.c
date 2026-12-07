/*
 * XREFs of ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 * Callers:
 *     ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?ResetVirtualMachine@DXGPROCESSVMWP@@QEAAXXZ
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidSchRegisterAsDwm@VIDSCH_EXPORT@@QEAAJPEAVDXGPROCESS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::DeferredInitialize(DXGPROCESS *this, unsigned int a2)
{
  __int64 v2; // rdi
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // r14
  __int64 v6; // rax
  struct DXGGLOBAL *v7; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  struct DXGGLOBAL *v10; // rax
  const wchar_t *v12; // r9
  struct DXGGLOBAL *v13; // rax
  VIDSCH_EXPORT *v14; // rcx

  v2 = a2;
  if ( a2 >= 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1924;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGMMSVersion < MAX_DXGMMS_VERSION",
      1924LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v2 + 16) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1929;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pNonPagedData->m_pVidSchProcess[DXGMMSVersion] == NULL",
      1929LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  if ( (unsigned int)v2 >= 2 )
  {
    v5 = 0LL;
  }
  else
  {
    _mm_lfence();
    v5 = *((_QWORD *)Global + v2 + 35);
  }
  v6 = (*(__int64 (__fastcall **)(DXGPROCESS *))(*(_QWORD *)(v5 + 8) + 88LL))(this);
  *(_QWORD *)(*((_QWORD *)this + 8) + 8LL * (unsigned int)(*(_DWORD *)v5 - 1) + 16) = v6;
  if ( !v6 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v12 = L"DXGPROCESS (0x%I64x) failed to allocate m_pVidSchProcess";
    WdLogGlobalForLineNumber = 1933;
    goto LABEL_18;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1940;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pNonPagedData->m_pVidMmProcess[DXGMMSVersion] == NULL",
      1940LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = DXGGLOBAL::GetGlobal();
  if ( (unsigned int)v2 >= 2 )
  {
    v8 = 0LL;
  }
  else
  {
    _mm_lfence();
    v8 = *((_QWORD *)v7 + v2 + 33);
  }
  v9 = (*(__int64 (__fastcall **)(DXGPROCESS *))(*(_QWORD *)(v8 + 8) + 344LL))(this);
  *(_QWORD *)(*((_QWORD *)this + 8) + 8LL * (unsigned int)(*(_DWORD *)v8 - 1)) = v9;
  if ( !v9 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v12 = L"DXGPROCESS (0x%I64x) failed to allocate m_pVidMmProcess";
    WdLogGlobalForLineNumber = 1944;
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v12, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v10 = DXGGLOBAL::GetGlobal();
  if ( (unsigned int)v2 >= 2 || !*((_QWORD *)v10 + v2 + 35) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1952;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGGLOBAL::GetGlobal()->GetVidSchExport(DXGMMSVersion) != NULL",
      1952LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    *(_BYTE *)(*((_QWORD *)this + 8) + 138LL) = 1;
    v13 = DXGGLOBAL::GetGlobal();
    if ( (unsigned int)v2 >= 2 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = (VIDSCH_EXPORT *)*((_QWORD *)v13 + v2 + 35);
    }
    VIDSCH_EXPORT::VidSchRegisterAsDwm(v14, this);
  }
  return 0LL;
}
