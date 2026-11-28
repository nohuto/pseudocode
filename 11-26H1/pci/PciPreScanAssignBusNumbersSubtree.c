/*
 * XREFs of PciPreScanAssignBusNumbersSubtree @ 0x1400877C4
 * Callers:
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciPreScanTraverseSubtree @ 0x1400A8CB0 (PciPreScanTraverseSubtree.c)
 */

char __fastcall PciPreScanAssignBusNumbersSubtree(__int64 a1, int a2, unsigned __int8 a3, int a4)
{
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+30h] [rbp-49h] BYREF
  int v11; // [rsp+34h] [rbp-45h] BYREF
  int v12; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+44h] [rbp-35h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-29h] BYREF
  int *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  int *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  int *v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  int *v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  int *v25; // [rsp+B0h] [rbp+37h]
  __int64 v26; // [rsp+B8h] [rbp+3Fh]

  *(_DWORD *)(a1 + 84) = a2;
  *(_DWORD *)(a1 + 80) = a3;
  v10 = 0;
  result = PciPreScanTraverseSubtree(a1, (unsigned int)PciPreScanAssignBridgeBusNumbers, (unsigned int)&v10, a4, 0);
  if ( v10 && (unsigned int)dword_1400592B8 > 5 )
  {
    result = tlgKeywordOn();
    if ( result )
    {
      v11 = a2;
      v17 = &v11;
      v12 = *(unsigned __int8 *)(a1 + 63);
      v19 = &v12;
      v21 = &v13;
      v14 = *(unsigned __int8 *)(a1 + 97);
      v23 = &v14;
      v15 = *(unsigned __int8 *)(a1 + 99);
      v25 = &v15;
      v18 = 4LL;
      v20 = 4LL;
      v13 = v7;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_14004F6BD, v8, v9, 7u, &v16);
    }
  }
  return result;
}
