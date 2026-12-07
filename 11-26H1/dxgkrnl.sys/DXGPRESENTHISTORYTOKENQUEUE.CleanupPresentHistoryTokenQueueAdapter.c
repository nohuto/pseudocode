/*
 * XREFs of ?CleanupPresentHistoryTokenQueueAdapter@DXGPRESENTHISTORYTOKENQUEUE@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     ?CleanupPresentHistoryTokenQueueSession@DXGPRESENTHISTORYTOKENQUEUE@@SAXXZ
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?CleanupPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueAdapter(struct DXGADAPTER *a1, void *a2)
{
  struct _KTHREAD **v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v6; // [rsp+28h] [rbp-50h]
  struct DXGADAPTER *v7; // [rsp+30h] [rbp-48h]
  char v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]

  v7 = a1;
  v8 = 0;
  v9 = 0LL;
  if ( a1 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
    v6 = -1LL;
  }
  COREACCESS::AcquireShared((COREACCESS *)v5, 0LL);
  v3 = (struct _KTHREAD **)*((_QWORD *)a1 + 405);
  if ( v3 )
  {
    ADAPTER_RENDER::CleanupPresentHistoryTokenQueue(v3);
  }
  COREACCESS::~COREACCESS((COREACCESS *)v5);
  return 0LL;
}
