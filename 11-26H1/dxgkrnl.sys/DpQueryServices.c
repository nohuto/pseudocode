/*
 * XREFs of DpQueryServices
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpQueryServices(__int64 a1, int a2, unsigned __int16 *a3)
{
  __int64 v3; // r14
  __int64 v6; // rsi
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64); // rdx
  void (__fastcall *v10)(__int64); // rax
  __int64 (__fastcall *v11)(struct _DXGK_TIMED_OPERATION *, PVOID, KWAIT_REASON, KPROCESSOR_MODE, BOOLEAN, __int64 *); // rcx

  v3 = a2;
  if ( !a1 || !a3 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2206;
    return v7;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 || *(_DWORD *)(v6 + 16) != 1953656900 || (unsigned int)(*(_DWORD *)(v6 + 20) - 2) > 1 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2219;
    return v7;
  }
  if ( !KeGetCurrentIrql() )
  {
    v7 = 0;
    if ( (_DWORD)v3 )
    {
      if ( (_DWORD)v3 == 1 )
      {
        if ( a3[1] != 1 )
        {
          v7 = -1073741811;
          WdLogSingleEntry1(3LL, a3[1]);
          WdLogGlobalForLineNumber = 2309;
          return v7;
        }
        if ( *a3 != 56 )
        {
          v7 = -1073741811;
          WdLogSingleEntry1(3LL, *a3);
          WdLogGlobalForLineNumber = 2319;
          return v7;
        }
        *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
        *((_QWORD *)a3 + 4) = DpiDbgReportCreate;
        *((_QWORD *)a3 + 5) = DpiDbgReportSecondaryData;
        v11 = (__int64 (__fastcall *)(struct _DXGK_TIMED_OPERATION *, PVOID, KWAIT_REASON, KPROCESSOR_MODE, BOOLEAN, __int64 *))DpiDbgReportComplete;
      }
      else
      {
        if ( (_DWORD)v3 != 2 )
        {
          switch ( (_DWORD)v3 )
          {
            case 3:
              if ( a3[1] != 1 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, a3[1]);
                WdLogGlobalForLineNumber = 2391;
                return v7;
              }
              if ( *a3 != 72 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, *a3);
                WdLogGlobalForLineNumber = 2401;
                return v7;
              }
              v8 = *(_QWORD *)(v6 + 24);
              *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
              *((_QWORD *)a3 + 4) = DpOpenSpbResource;
              *((_QWORD *)a3 + 5) = DpCloseSpbResource;
              *((_QWORD *)a3 + 6) = &DpReadSpbResource;
              *((_QWORD *)a3 + 7) = &DpWriteSpbResource;
              *((_QWORD *)a3 + 8) = DpSpbResourceIoControl;
              goto LABEL_63;
            case 4:
              if ( !*(_BYTE *)(v6 + 1153) )
              {
                v7 = -1073741816;
                WdLogSingleEntry1(3LL, a1);
                WdLogGlobalForLineNumber = 2433;
                return v7;
              }
              if ( *a3 != 40 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, *a3);
                WdLogGlobalForLineNumber = 2444;
                return v7;
              }
              if ( a3[1] != 1 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, a3[1]);
                WdLogGlobalForLineNumber = 2454;
                return v7;
              }
              v8 = *(_QWORD *)(v6 + 24);
              *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
              *((_QWORD *)a3 + 4) = DpGetMSBDDDisplayInfoPlusEdid;
              goto LABEL_63;
            case 5:
              if ( a3[1] != 1 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, a3[1]);
                WdLogGlobalForLineNumber = 2482;
                return v7;
              }
              if ( *a3 != 48 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, *a3);
                WdLogGlobalForLineNumber = 2492;
                return v7;
              }
              v8 = *(_QWORD *)(v6 + 24);
              *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
              *((_QWORD *)a3 + 4) = &DpiEnumSystemFirmwareTables;
              v9 = (__int64 (__fastcall *)(__int64, __int64))DpiReadSystemFirmwareTable;
              break;
            case 6:
              if ( !*(_BYTE *)(v6 + 1158) )
              {
                v7 = -1073741816;
                WdLogSingleEntry1(3LL, a1);
                WdLogGlobalForLineNumber = 2521;
                return v7;
              }
              if ( *a3 != 80 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, *a3);
                WdLogGlobalForLineNumber = 2530;
                return v7;
              }
              v8 = *(_QWORD *)(v6 + 24);
              *((_QWORD *)a3 + 2) = WdpInterfaceReferenceNop;
              *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
              *((_QWORD *)a3 + 4) = &DpiIndirectCbSendMessage;
              *((_QWORD *)a3 + 5) = DpiIndirectCbForceDisplaySwitch;
              *((_QWORD *)a3 + 6) = DpiIndirectCbDisableRenderD3Requests;
              *((_QWORD *)a3 + 7) = DpiIndirectCbNotifyCursorSupportChange;
              *((_QWORD *)a3 + 8) = DpiIndirectCbOpmSetSrmList;
              *((_QWORD *)a3 + 9) = DpiIndirectCbOpmGetSrmListVersion;
              v10 = (void (__fastcall *)(__int64))WdpInterfaceReferenceNop;
LABEL_64:
              *((_QWORD *)a3 + 1) = v8;
              v10(v8);
              return v7;
            case 7:
              if ( *a3 != 48 )
              {
                v7 = -1073741811;
                WdLogSingleEntry1(3LL, *a3);
                WdLogGlobalForLineNumber = 2563;
                return v7;
              }
              v8 = *(_QWORD *)(v6 + 24);
              *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
              *((_QWORD *)a3 + 4) = DpiIsFeatureEnabled2;
              v9 = DpiQueryFeatureInterface;
              break;
            default:
              v7 = -1073741811;
              WdLogSingleEntry1(3LL, v3);
              WdLogGlobalForLineNumber = 2589;
              return v7;
          }
LABEL_62:
          *((_QWORD *)a3 + 5) = v9;
LABEL_63:
          v10 = (void (__fastcall *)(__int64))WdpInterfaceReferenceNop;
          *((_QWORD *)a3 + 2) = WdpInterfaceReferenceNop;
          goto LABEL_64;
        }
        if ( a3[1] != 1 )
        {
          v7 = -1073741811;
          WdLogSingleEntry1(3LL, a3[1]);
          WdLogGlobalForLineNumber = 2350;
          return v7;
        }
        if ( *a3 != 56 )
        {
          v7 = -1073741811;
          WdLogSingleEntry1(3LL, *a3);
          WdLogGlobalForLineNumber = 2360;
          return v7;
        }
        *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
        *((_QWORD *)a3 + 4) = TdrTimedOperationStart;
        *((_QWORD *)a3 + 5) = TdrTimedOperationDelay;
        v11 = TdrTimedOperationWaitForSingleObject;
      }
      *((_QWORD *)a3 + 6) = v11;
      *((_QWORD *)a3 + 2) = WdpInterfaceReferenceNop;
      *((_QWORD *)a3 + 1) = 0LL;
      ((void (__fastcall *)(_QWORD))WdpInterfaceReferenceNop)(0LL);
      return v7;
    }
    if ( a3[1] != 1 )
    {
      v7 = -1073741811;
      WdLogSingleEntry1(3LL, a3[1]);
      WdLogGlobalForLineNumber = 2255;
      return v7;
    }
    if ( *a3 != 56 )
    {
      v7 = -1073741811;
      WdLogSingleEntry1(3LL, *a3);
      WdLogGlobalForLineNumber = 2265;
      return v7;
    }
    if ( !*(_QWORD *)(v6 + 680) )
    {
      v7 = -1073741823;
      WdLogSingleEntry1(3LL, -1073741823LL);
      WdLogGlobalForLineNumber = 2275;
      return v7;
    }
    v8 = *(_QWORD *)(v6 + 24);
    *((_QWORD *)a3 + 3) = WdpInterfaceReferenceNop;
    *((_QWORD *)a3 + 6) = DpiAgpSetAgpCommand;
    *((_QWORD *)a3 + 4) = &DpiAgpAllocatePool;
    v9 = (__int64 (__fastcall *)(__int64, __int64))DpiAgpFreePool;
    goto LABEL_62;
  }
  v7 = -1073741811;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 28LL) >= 0x2003u )
  {
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2232;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 2238;
  return v7;
}
