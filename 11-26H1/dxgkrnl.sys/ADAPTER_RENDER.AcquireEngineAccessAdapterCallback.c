/*
 * XREFs of ?AcquireEngineAccessAdapterCallback@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall ADAPTER_RENDER::AcquireEngineAccessAdapterCallback(struct DXGADAPTER *a1, void *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v9; // ebx
  _BYTE v10[144]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = *((_QWORD *)a1 + 405);
  if ( !v2 )
  {
    return 0LL;
  }
  if ( *((_BYTE *)a1 + 209) )
  {
    return 0LL;
  }
  v5 = *((_DWORD *)a1 + 111);
  if ( (v5 & 4) != 0 || (v5 & 0x10) != 0 )
  {
    return 0LL;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 24), 0);
  *(_QWORD *)(v2 + 32) = KeGetCurrentThread();
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v10, a1, 0LL);
  v6 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v10, 0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = ADAPTER_RENDER::AcquireExclusiveEngineAccess(
           *((ADAPTER_RENDER **)a1 + 405),
           *(struct DXGPROCESS **)a2,
           (enum DXGK_ENGINE_TYPE)*((_DWORD *)a2 + 2),
           *((_BYTE *)a2 + 12));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v10);
    *(_QWORD *)(v2 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 24), 0);
    KeLeaveCriticalRegion();
    return v9;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a1, v6);
    WdLogGlobalForLineNumber = 5849;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v10);
    *(_QWORD *)(v2 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 24), 0);
    KeLeaveCriticalRegion();
    return v7;
  }
}
