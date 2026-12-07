/*
 * XREFs of ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 */

void __fastcall DXGKEYEDMUTEX::SignalAbandoned(DXGKEYEDMUTEX *this, __int64 a2)
{
  __int64 v2; // rbx
  struct DXGPROCESS *Current; // rax
  struct DXGKEYEDMUTEX *v4; // [rsp+30h] [rbp+8h] BYREF
  DXGKEYEDMUTEX *v5; // [rsp+48h] [rbp+20h] BYREF

  v2 = (unsigned int)a2;
  v4 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v5, v2, Current, &v4);
  if ( v4 )
  {
    DXGKEYEDMUTEX::SignalAbandonedInternal(v4, v2, 0);
  }
  else
  {
    WdLogSingleEntry2(3LL, v2, -1073741811LL);
    WdLogGlobalForLineNumber = 4592;
  }
  if ( v5 )
  {
    DXGKEYEDMUTEX::ReleaseReference(v5);
  }
}
