/*
 * XREFs of ?DmmAppendCcdConnectedSetForAdapter@@YAJQEAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall DmmAppendCcdConnectedSetForAdapter(DXGADAPTER *a1, struct _UNICODE_STRING *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int MaximumLength; // r8d
  unsigned int Length; // eax
  unsigned __int64 v15; // r13
  struct HDXGMONITOR__ *v16; // rcx
  int CCDMonitorID; // eax
  unsigned int v18; // r14d
  __int16 v19; // ax
  __int64 result; // rax
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp+18h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+78h] [rbp+20h]

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7695;
  }
  v4 = *((_QWORD *)a1 + 404);
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(v4 + 104);
  if ( v5 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v21, v5);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 120) + 72LL));
    v6 = *(_QWORD *)(v5 + 120);
    v7 = -1073741789;
    v8 = 0LL;
    v9 = v6 + 24;
    v10 = *(_QWORD *)(v6 + 24);
    if ( v10 != v6 + 24 )
    {
      v8 = v10 - 8;
    }
    while ( v8 )
    {
      if ( !*(_DWORD *)(v8 + 92) )
      {
        v11 = *(_QWORD *)(v8 + 112);
        if ( v11 )
        {
          MaximumLength = a2->MaximumLength;
          Length = a2->Length;
          if ( (unsigned __int16)Length >= (unsigned __int16)MaximumLength )
          {
            goto LABEL_27;
          }
          v15 = (a2->MaximumLength - (unsigned __int64)a2->Length) >> 1;
          v16 = *(struct HDXGMONITOR__ **)(v8 + 112);
          psz = &a2->Buffer[(unsigned __int64)a2->Length >> 1];
          CCDMonitorID = MonitorGetCCDMonitorID(
                           v16,
                           (MaximumLength - (unsigned __int64)Length) >> 1,
                           (unsigned __int16 *)psz);
          v18 = CCDMonitorID;
          if ( CCDMonitorID == -2147483643 || CCDMonitorID == -1073741789 )
          {
            goto LABEL_27;
          }
          if ( CCDMonitorID < 0 )
          {
            WdLogSingleEntry2(3LL, v11, CCDMonitorID);
            WdLogGlobalForLineNumber = 7777;
            if ( v6 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v6 + 64));
            }
            v7 = v18;
            goto LABEL_29;
          }
          pcchLength = 0LL;
          if ( psz
            && (unsigned int)v15 <= 0x7FFFFFFF
            && RtlStringLengthWorkerW(psz, (unsigned int)v15, &pcchLength) >= 0 )
          {
            v19 = pcchLength;
          }
          else
          {
            v19 = 0;
          }
          a2->Length += 2 * v19;
          if ( a2->Length >= a2->MaximumLength )
          {
LABEL_27:
            if ( v6 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v6 + 64));
            }
LABEL_29:
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v21 + 40));
            return v7;
          }
          v9 = v6 + 24;
          a2->Buffer[(unsigned __int64)a2->Length >> 1] = 94;
          a2->Length += 2;
        }
      }
      v12 = *(_QWORD *)(v8 + 8);
      v8 = v12 - 8;
      if ( v12 == v9 )
      {
        v8 = 0LL;
      }
    }
    if ( v6 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v6 + 64));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v21 + 40));
    return 0LL;
  }
  WdLogSingleEntry1(2LL, (__int64)a1);
  result = 3223192373LL;
  WdLogGlobalForLineNumber = 7716;
  return result;
}
