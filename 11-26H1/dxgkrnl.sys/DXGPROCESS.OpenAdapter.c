/*
 * XREFs of ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callers:
 *     ?FinalizeInitialization@ADAPTER_RENDER@@QEAAJXZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::OpenAdapter(DXGPROCESS *this, struct ADAPTER_RENDER *a2, char a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  int v8; // esi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  struct ADAPTER_RENDER **v12; // rcx
  int v13; // eax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
  *((_QWORD *)a2 + 10) = KeGetCurrentThread();
  v6 = *(unsigned int *)(*((_QWORD *)a2 + 2) + 240LL);
  v7 = *(_QWORD **)(*((_QWORD *)this + 6) + 8 * v6);
  if ( !v7 )
  {
    v10 = operator new(0xC8uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v7 = v10;
    if ( !v10 )
    {
      v8 = -1073741801;
      goto LABEL_3;
    }
    v10[1] = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[5] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    v10[9] = 0LL;
    v10[10] = 0LL;
    *((_DWORD *)v10 + 26) = 0;
    *((_WORD *)v10 + 54) = 0;
    v10[14] = 0LL;
    v10[15] = 0LL;
    *((_DWORD *)v10 + 32) = 0;
    *((_DWORD *)v10 + 33) = 1;
    v11 = v10 + 17;
    v7[18] = v11;
    *v11 = v11;
    v7[8] = this;
    v7[10] = a2;
    if ( *((struct _KTHREAD **)a2 + 10) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4695;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_OpenAdapterLock.IsExclusiveOwner()",
        4695LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v12 = (struct ADAPTER_RENDER **)*((_QWORD *)a2 + 38);
    if ( *v12 != (struct ADAPTER_RENDER *)((char *)a2 + 296) )
    {
      __fastfail(3u);
    }
    v7[12] = v12;
    v7[11] = (char *)a2 + 296;
    *v12 = (struct ADAPTER_RENDER *)(v7 + 11);
    *((_QWORD *)a2 + 38) = v7 + 11;
    ++*((_DWORD *)a2 + 78);
    *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6) = v7;
  }
  ++*((_DWORD *)v7 + 14);
  v8 = 0;
  if ( a3 )
  {
    v13 = DXGPROCESS_RENDER_ADAPTER_INFO::Initialize((DXGPROCESS_RENDER_ADAPTER_INFO *)v7, (unsigned __int64)this, a2);
    v8 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(3LL, v13);
      WdLogGlobalForLineNumber = 2867;
    }
  }
LABEL_3:
  *((_QWORD *)a2 + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 9, 0);
  KeLeaveCriticalRegion();
  if ( v8 < 0 )
  {
    DXGPROCESS::CloseAdapter(this, a2);
  }
  return (unsigned int)v8;
}
