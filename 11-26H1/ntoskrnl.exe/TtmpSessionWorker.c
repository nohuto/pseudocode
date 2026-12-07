/*
 * XREFs of TtmpSessionWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogSessionDeactivate
 *     TtmiLogSessionWorkerPass
 *     TtmiLogSessionWorkerStart
 *     TtmiLogSessionWorkerStop
 *     TtmiSessionDeviceListWorker
 *     TtmiSessionTerminalListWorker
 *     TtmpAcquireSessionLock
 *     TtmpActivateSessionWorker
 *     TtmpDereferenceSessionMaybeLast
 *     TtmpInitiateModernStandbyTransition
 *     TtmpSessionPowerControl
 */

void __fastcall TtmpSessionWorker(unsigned int *a1)
{
  unsigned int v2; // r14d
  unsigned int v3; // esi
  unsigned int v4; // ebx
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // r8d
  char v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v11 = 0;
  TtmpAcquireSessionLock();
  v2 = *a1;
  TtmiLogSessionWorkerStart(*a1);
  v3 = 0;
  a1[1] = a1[1] & 0xFFFFFFFC | 2;
  v4 = a1[56];
  *((_QWORD *)a1 + 29) = KeGetCurrentThread();
  v5 = 1;
  for ( a1[56] = 0; ; a1[56] = 0 )
  {
    v6 = v4 & 7;
    if ( !v6 )
    {
      break;
    }
    TtmiLogSessionWorkerPass(v2, v6, v5);
    if ( (v6 & 2) != 0 )
    {
      TtmiSessionTerminalListWorker(a1, &v11, &v12);
      v6 = (v6 & 0xFFFFFFF9 | ((unsigned __int8)v6 | (unsigned __int8)(4 * v11)) & 4) ^ ((v6 & 0xF9 | ((unsigned __int8)v6 | (unsigned __int8)(4 * v11)) & 4 | v12) ^ (v6 & 0xF9 | ((unsigned __int8)v6 | (unsigned __int8)(4 * v11)) & 4)) & 1;
    }
    if ( (unsigned __int8)(v6 >> 2) )
    {
      if ( (a1[1] & 0x10) != 0 )
      {
        v3 = TtmpActivateSessionWorker((__int64)a1);
        if ( v3 != 259 )
        {
          v7 = a1[1];
          if ( (v7 & 0x1000) != 0 )
          {
            a1[1] = v7 & 0xFFFFEFFF;
LABEL_10:
            TtmiSessionDeviceListWorker((__int64)a1);
            goto LABEL_11;
          }
        }
      }
    }
    if ( (v6 & 1) != 0 )
    {
      goto LABEL_10;
    }
LABEL_11:
    if ( (unsigned __int8)(v6 >> 2) )
    {
      v8 = a1[1];
      if ( (v8 & 0x20) != 0 )
      {
        if ( (v8 & 4) != 0 )
        {
          goto LABEL_14;
        }
        if ( (v8 & 0x180) == 0 )
        {
          if ( (v8 & 8) != 0 )
          {
            a1[1] = v8 & 0xFFFFFFF7;
            TtmiLogSessionDeactivate();
          }
          v9 = a1[1];
          if ( (v9 & 0x400) != 0 )
          {
            if ( (v9 & 0x200) == 0 )
            {
              TtmpInitiateModernStandbyTransition((__int64)a1, 1, a1[4]);
              v9 = a1[1] | 0x200;
            }
            a1[1] = v9 & 0xFFFFFFDF;
LABEL_14:
            v3 = 0;
            goto LABEL_22;
          }
          if ( (v9 & 0x40) == 0 )
          {
            v10 = a1[4];
            a1[1] = v9 | 0x40;
            TtmpSessionPowerControl((__int64)a1, 0, v10);
          }
        }
        v3 = 259;
      }
    }
LABEL_22:
    v4 = a1[56];
    ++v5;
  }
  a1[1] &= ~2u;
  *((_QWORD *)a1 + 29) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)a1);
  TtmiLogSessionWorkerStop(v2, v3);
}
