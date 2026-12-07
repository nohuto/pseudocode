/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY0@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?CleanupRoutine@?$HmgShareLockResult@VBRUSH@@@@QEAAXXZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     bDynamicModeChange
 *     GreDCSelectBrush
 *     GreDCSelectPen
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeleteBrush
 *     HmgDecrementShareReferenceCount
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY0(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ **a2)
{
  struct HOBJ__ *v3; // rsi
  int v4; // edi
  _DWORD *v5; // rax
  unsigned int *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  __int16 v8; // [rsp+34h] [rbp-14h]
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+38h] [rbp-10h]

  if ( a2 )
  {
    v3 = *a2;
    if ( (unsigned __int16)HmgDecrementShareReferenceCount((__int64)a1, (int *)a2) == 1 )
    {
      v4 = 0;
      v6 = 0LL;
      v7 = 0;
      v8 = 0;
      v9 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v6, v3, 16);
      if ( v7 )
      {
        v5 = *(_DWORD **)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v9 + 1) + 96LL))(
                            *((_QWORD *)v9 + 1),
                            *v6)
                        + 48);
        if ( v5 )
        {
          v4 = *v5 & 2;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
      }
      if ( v4 )
      {
        bDeleteBrush(v3, 0, 0);
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
    }
  }
}
