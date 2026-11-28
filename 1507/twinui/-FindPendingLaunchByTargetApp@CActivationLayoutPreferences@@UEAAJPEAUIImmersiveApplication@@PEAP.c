/*
 * XREFs of ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180050590
 * Callers:
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x180050230 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 * Callees:
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800508B0 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1801DE5C0 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 */

__int64 __fastcall CActivationLayoutPreferences::FindPendingLaunchByTargetApp(
        CActivationLayoutPreferences *this,
        struct IImmersiveApplication *a2,
        struct PENDING_APP_LAUNCH **a3)
{
  int v6; // edi
  int PendingLaunchByTargetId; // eax
  PENDING_APP_INFO *v8; // rbx
  __int64 v10; // rcx
  struct PENDING_APP_LAUNCH *v11; // rax
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF
  PENDING_APP_INFO *v13; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0LL;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, pv);
  if ( v6 < 0 )
    goto LABEL_5;
  v13 = 0LL;
  PendingLaunchByTargetId = CActivationLayoutPreferences::FindPendingLaunchByTargetId(
                              this,
                              (const unsigned __int16 *)pv[0],
                              &v13);
  v8 = v13;
  v6 = PendingLaunchByTargetId;
  if ( PendingLaunchByTargetId >= 0 )
  {
    v10 = *((_QWORD *)v13 + 8);
    if ( v10 )
    {
      if ( (unsigned int)SHIsSameObject(v10, a2) )
      {
        v6 = 0;
LABEL_13:
        v11 = v8;
        v8 = 0LL;
        *a3 = v11;
        goto LABEL_3;
      }
      v6 = -2147023728;
    }
    if ( v6 < 0 )
      goto LABEL_3;
    goto LABEL_13;
  }
LABEL_3:
  if ( v8 )
  {
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)((char *)v8 + 40));
    PENDING_APP_INFO::~PENDING_APP_INFO(v8);
    operator delete(v8);
  }
LABEL_5:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v6;
}
