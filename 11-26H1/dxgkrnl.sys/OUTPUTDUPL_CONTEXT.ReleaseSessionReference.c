/*
 * XREFs of ?ReleaseSessionReference@OUTPUTDUPL_CONTEXT@@AEAAXPEAVDXGSESSIONDATA@@@Z
 * Callers:
 *     ??1OUTPUTDUPL_CONTEXT@@QEAA@XZ
 *     ?MarkForPendingDestroy@OUTPUTDUPL_CONTEXT@@QEAAXXZ
 * Callees:
 *     ?GetAdapterLuid@OUTPUTDUPL_MGR@@QEAA?AU_LUID@@XZ
 *     ?Release@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_CONTEXT::ReleaseSessionReference(OUTPUTDUPL_CONTEXT *this, struct DXGSESSIONDATA *a2)
{
  __int64 v3; // rax
  const wchar_t *v4; // r9
  OUTPUTDUPL_SESSION_MGR *v5; // rdi
  struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *v6; // r8
  __int64 *AdapterLuid; // rax
  __int64 v8; // rdx
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(2LL);
    v3 = 2564LL;
    v4 = L"DXGSESSIONDATA is NULL";
LABEL_5:
    WdLogGlobalForLineNumber = v3;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v4, v3, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v5 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)a2 + 1);
  if ( !v5 )
  {
    WdLogSingleEntry0(2LL);
    v3 = 2571LL;
    v4 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_5;
  }
  v6 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( *((_DWORD *)this + 81) )
  {
    if ( !*((_DWORD *)this + 82) )
    {
      AdapterLuid = (__int64 *)OUTPUTDUPL_MGR::GetAdapterLuid(*((ADAPTER_DISPLAY ***)this + 37), &v11);
      v6 = (struct _D3DKMT_OUTPUTDUPL_ACTIVE_CTX *)&v9;
      v8 = *AdapterLuid;
      LODWORD(v10) = *((_DWORD *)this + 4);
      *(_QWORD *)&v9 = *((_QWORD *)this + 4);
      *((_QWORD *)&v9 + 1) = v8;
    }
  }
  OUTPUTDUPL_SESSION_MGR::Release(v5, *((struct _EPROCESS **)this + 3), v6);
}
