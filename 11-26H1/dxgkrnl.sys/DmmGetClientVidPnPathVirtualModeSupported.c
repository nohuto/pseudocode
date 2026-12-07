/*
 * XREFs of ?DmmGetClientVidPnPathVirtualModeSupported@@YAJQEAXIPEAE@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetClientVidPnPathVirtualModeSupported(_QWORD *a1, unsigned int a2, unsigned __int8 *a3)
{
  __int64 v3; // rbp
  __int64 result; // rax
  __int64 v7; // rax
  struct _KTHREAD **v8; // rsi
  const struct DMMVIDPNPRESENTPATH *PathFromTargetInClientVidPn; // rax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF

  v3 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 11079;
    return result;
  }
  *a3 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 11095;
    return 3223191554LL;
  }
  v7 = a1[404];
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 11106;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v8 = *(struct _KTHREAD ***)(v7 + 104);
  if ( v8 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v11, *(_QWORD *)(v7 + 104));
    PathFromTargetInClientVidPn = VIDPN_MGR::GetPathFromTargetInClientVidPn(v8, v3);
    if ( PathFromTargetInClientVidPn )
    {
      v10 = 0;
      *a3 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)PathFromTargetInClientVidPn + 12) + 96LL) + 407LL);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)a1, v3);
      WdLogGlobalForLineNumber = 11138;
      v10 = -1071774937;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v11 + 40));
    return v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 11120;
  }
  return result;
}
