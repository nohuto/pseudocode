/*
 * XREFs of ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18008BBC0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180067F90 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetFromHandle(HDPA *this, HMONITOR a2, struct IImmersiveMonitor **a3)
{
  unsigned int v6; // ebx
  __int64 pData; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  HMONITOR v10; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *((_BYTE *)this + 280) )
  {
    *a3 = 0LL;
    pData = 0LL;
    v9 = 0;
    v10 = a2;
    DPA_EnumCallback(this[17], (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(pData + 16))(
             *(_QWORD *)(pData + 16),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a3);
    else
      v6 = -2147023728;
  }
  else
  {
    v6 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return v6;
}
