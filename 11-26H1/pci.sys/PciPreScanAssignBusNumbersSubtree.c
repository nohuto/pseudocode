/*
 * XREFs of PciPreScanAssignBusNumbersSubtree
 * Callers:
 *     PciPreScanBus
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciPreScanTraverseSubtree
 */

void __fastcall PciPreScanAssignBusNumbersSubtree(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  int v11; // [rsp+38h] [rbp-41h] BYREF
  int v12; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v13; // [rsp+40h] [rbp-39h] BYREF
  int v14; // [rsp+44h] [rbp-35h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-29h] BYREF
  int *v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  int *v18; // [rsp+80h] [rbp+7h]
  __int64 v19; // [rsp+88h] [rbp+Fh]
  int *v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  int *v22; // [rsp+A0h] [rbp+27h]
  __int64 v23; // [rsp+A8h] [rbp+2Fh]
  int *v24; // [rsp+B0h] [rbp+37h]
  __int64 v25; // [rsp+B8h] [rbp+3Fh]

  *(_DWORD *)(a1 + 84) = a2;
  *(_DWORD *)(a1 + 80) = a3;
  v9 = 0;
  PciPreScanTraverseSubtree(
    (_QWORD *)a1,
    (void (__fastcall *)(_QWORD *, __int64, __int64))PciPreScanAssignBridgeBusNumbers,
    (__int64)&v9,
    a4,
    0);
  if ( v9 && (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v10 = a2;
    v16 = &v10;
    v11 = *(unsigned __int8 *)(a1 + 63);
    v18 = &v11;
    v20 = &v12;
    v13 = *(unsigned __int8 *)(a1 + 97);
    v22 = &v13;
    v14 = *(unsigned __int8 *)(a1 + 99);
    v24 = &v14;
    v17 = 4LL;
    v19 = 4LL;
    v12 = v6;
    v21 = 4LL;
    v23 = 4LL;
    v25 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_14004F6BD, v7, v8, 7u, &v15);
  }
}
