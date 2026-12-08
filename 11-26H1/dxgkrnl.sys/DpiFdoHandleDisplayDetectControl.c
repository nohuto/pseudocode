/*
 * XREFs of DpiFdoHandleDisplayDetectControl
 * Callers:
 *     DpiDxgkDdiDisplayDetectControl
 * Callees:
 *     ?DmmSetTargetForceableState@@YAJQEAXIE@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiFdoInitializeConnectionChangePackage
 *     DpiFdoQueueConnectionChangePackage
 *     DpIndicateConnectorChange
 *     DpiPdoIsChildConnected
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkQueryConnectionChanges
 */

__int64 __fastcall DpiFdoHandleDisplayDetectControl(__int64 a1, unsigned int *a2)
{
  int v2; // ebx
  unsigned __int64 v4; // rdx
  int v5; // esi
  __int64 *v7; // r12
  char v8; // cl
  __int64 v9; // rax
  _QWORD *v10; // rdx
  int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  _QWORD *v15; // rax
  int IsChildConnected; // eax
  int ConnectionChanges; // eax
  int v18; // eax
  __int64 v19; // r8
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int *v22; // [rsp+40h] [rbp-30h]
  _QWORD *v23; // [rsp+48h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  char v25; // [rsp+B8h] [rbp+48h]
  char v26; // [rsp+C0h] [rbp+50h] BYREF
  bool v27; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  v4 = *a2;
  v26 = 0;
  v5 = v4 & 0xF000000;
  v27 = 0;
  if ( (((v4 & 0xF000000) - 50331648) & 0xFEFFFFFF) != 0 )
  {
    if ( ((v5 - 0x1000000) & 0xFEFFFFFF) != 0 )
    {
      v2 = -1073741811;
      WdLogSingleEntry2(2LL, (v4 >> 24) & 0xF, -1073741811LL);
      WdLogGlobalForLineNumber = 19158;
      return (unsigned int)v2;
    }
    v7 = (__int64 *)(a1 + 24);
    if ( v5 != 0x2000000 )
    {
      IsChildConnected = DpiPdoIsChildConnected(
                           *v7,
                           v4 & 0xFFFFFF,
                           *((_BYTE *)a2 + 21),
                           (v4 & 0x10000000) != 0,
                           &v26,
                           &v27);
      v2 = IsChildConnected;
      if ( IsChildConnected >= 0 )
      {
        if ( (IsChildConnected == 1075708975 || IsChildConnected == 1075708988)
          && (int)DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)*v7, 0) >= 0 )
        {
          v18 = DmmSetTargetForceableState(*(DXGADAPTER **)(a1 + 4032), *a2 & 0xFFFFFF, v2 == 1075708975);
          if ( v18 < 0 )
          {
            WdLogSingleEntry3(2LL, v18, v2 == 1075708975, 0LL);
            WdLogGlobalForLineNumber = 19044;
          }
          DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)*v7, 0, v19);
        }
        if ( !v27 && (!v26 || !*((_BYTE *)a2 + 20)) || v2 == 1075708975 )
        {
          return (unsigned int)v2;
        }
        v20 = DpiFdoInitializeConnectionChangePackage(
                a2 + 1,
                *a2 & 0xFFFFFF,
                v26 != 0 ? 10 : 8,
                -2,
                *((_BYTE *)a2 + 20),
                0,
                0,
                1);
        if ( v20 )
        {
          v21 = DpiFdoQueueConnectionChangePackage(a1, v20, 0);
          if ( v21 >= 0 )
          {
            goto LABEL_34;
          }
          v2 = v21;
        }
        else
        {
          v2 = -1073741670;
        }
        WdLogSingleEntry1(2LL, v2);
        WdLogGlobalForLineNumber = 19092;
      }
      else
      {
        WdLogSingleEntry1(2LL, IsChildConnected);
        WdLogGlobalForLineNumber = 19023;
      }
LABEL_20:
      _InterlockedAnd((volatile signed __int32 *)(a1 + 3780), 0xFFFFFFFE);
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 152), BusRelations);
      return (unsigned int)v2;
    }
    v8 = 0;
    v9 = a1 + 3600;
    v10 = *(_QWORD **)(a1 + 3600);
    v25 = 0;
    while ( v10 != (_QWORD *)v9 )
    {
      v23 = (_QWORD *)*v10;
      v22 = (unsigned int *)(v10 - 1);
      v13 = DpiPdoIsChildConnected(
              *(_QWORD *)(a1 + 24),
              *((_DWORD *)v10 - 2),
              *((_BYTE *)a2 + 21),
              (*a2 & 0x10000000) != 0,
              &v26,
              &v27);
      v2 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 18934;
        goto LABEL_20;
      }
      v10 = v23;
      if ( v13 == 1075708988 || v13 == 1075708975 )
      {
        if ( (int)DpiAcquireCoreSyncAccessSafe(*(PDEVICE_OBJECT *)(a1 + 24), 0) >= 0 )
        {
          v11 = DmmSetTargetForceableState(*(DXGADAPTER **)(a1 + 4032), *v22, v2 == 1075708975);
          if ( v11 < 0 )
          {
            WdLogSingleEntry3(2LL, v11, v2 == 1075708975, 0LL);
            WdLogGlobalForLineNumber = 18955;
          }
          DpiReleaseCoreSyncAccessSafe(*(PDEVICE_OBJECT *)(a1 + 24), 0, v12);
        }
        v8 = v25;
        v9 = a1 + 3600;
        v10 = v23;
        if ( v2 == 1075708975 )
        {
          continue;
        }
      }
      if ( v27 || (v9 = a1 + 3600, v26) && (v9 = a1 + 3600, *((_BYTE *)a2 + 20)) )
      {
        v15 = DpiFdoInitializeConnectionChangePackage(a2 + 1, *v22, v26 != 0 ? 10 : 8, -2, *((_BYTE *)a2 + 20), 0, 0, 1);
        if ( !v15 )
        {
          v2 = -1073741670;
LABEL_40:
          WdLogSingleEntry1(2LL, v2);
          WdLogGlobalForLineNumber = 19002;
          goto LABEL_20;
        }
        v2 = DpiFdoQueueConnectionChangePackage(a1, v15, 0);
        if ( v2 < 0 )
        {
          goto LABEL_40;
        }
        v10 = v23;
        v9 = a1 + 3600;
        v8 = 1;
        v25 = 1;
      }
      else
      {
        v8 = v25;
      }
    }
    if ( v2 < 0 )
    {
      goto LABEL_20;
    }
    if ( v8 )
    {
LABEL_34:
      if ( *((_BYTE *)a2 + 22) )
      {
        ConnectionChanges = DxgkQueryConnectionChanges(
                              (struct _DEVICE_OBJECT *)*v7,
                              0,
                              *((_BYTE *)a2 + 20),
                              *((_BYTE *)a2 + 21),
                              0,
                              0);
        v2 = ConnectionChanges;
        if ( ConnectionChanges >= 0 )
        {
          return (unsigned int)v2;
        }
        WdLogSingleEntry1(2LL, ConnectionChanges);
        WdLogGlobalForLineNumber = 19128;
      }
      else
      {
        v2 = DpiFdoQueueConnectionChangePackage(a1, 0LL, 1);
        if ( v2 >= 0 )
        {
          return (unsigned int)v2;
        }
      }
      goto LABEL_20;
    }
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 3624), &LockHandle);
    if ( v5 == 50331648 && *(_QWORD *)(a1 + 3632) != a1 + 3632 )
    {
      v2 = DpIndicateConnectorChange(*(PDEVICE_OBJECT *)(a1 + 24));
    }
    *(_BYTE *)(a1 + 3648) = v5 == 50331648;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return (unsigned int)v2;
}
