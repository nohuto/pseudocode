/*
 * XREFs of ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 * Callers:
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IterateOutputDuplMgrsForRender(
        struct DXGDEVICE *a1,
        __int64 (__fastcall *a2)(__int64, void *),
        void *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  struct DXGGLOBAL *Global; // rsi
  struct _KTHREAD **v10; // rdx
  _QWORD **v11; // rsi
  _QWORD *i; // rbx
  struct _KTHREAD **v14; // [rsp+50h] [rbp-58h] BYREF
  char v15; // [rsp+58h] [rbp-50h]
  _QWORD v16[9]; // [rsp+60h] [rbp-48h] BYREF

  v3 = *((_QWORD *)a1 + 237);
  if ( !v3 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
    if ( !v3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 11533;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter", 11533LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v6 = *(_QWORD *)(v3 + 3232);
  if ( !v6 || (v7 = *(_QWORD *)(v6 + 120)) == 0 || (v8 = a2(v7, a3), v8 >= 0) )
  {
    v16[0] = *(_QWORD *)(v3 + 412);
    v16[1] = a2;
    v16[2] = a3;
    Global = DXGGLOBAL::GetGlobal();
    v15 = 0;
    v10 = (struct _KTHREAD **)((char *)Global + 1536);
    v14 = (struct _KTHREAD **)((char *)Global + 1536);
    if ( Global == (struct DXGGLOBAL *)-1536LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v10 = v14;
    }
    if ( v10[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v14);
    v11 = (_QWORD **)((char *)Global + 1584);
    for ( i = *v11; i != v11 && i; i = (_QWORD *)*i )
    {
      v8 = lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_((__int64)i, (__int64)v16);
      if ( v8 < 0 )
      {
        goto LABEL_14;
      }
    }
    v8 = 0;
LABEL_14:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v14);
  }
  return (unsigned int)v8;
}
