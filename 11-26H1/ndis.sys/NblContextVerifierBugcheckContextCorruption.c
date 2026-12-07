/*
 * XREFs of NblContextVerifierBugcheckContextCorruption
 * Callers:
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFReturnNetBufferLists
 *     NdisFSendNetBufferListsComplete
 *     NdisMSendNetBufferListsComplete
 *     NdisReturnNetBufferLists
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

void __fastcall __noreturn NblContextVerifierBugcheckContextCorruption(ULONG_PTR a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // r10
  ULONG_PTR BugCheckParameter4[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0LL;
  switch ( *(_BYTE *)a3 )
  {
    case 5:
      v3 = *(_QWORD *)(a3 + 32);
      break;
    case 0x11:
      v3 = a3;
      break;
    case 0x12:
      v3 = *(_QWORD *)(a3 + 16);
      break;
  }
  BugCheckParameter4[2] = a2;
  BugCheckParameter4[1] = a1;
  BugCheckParameter4[0] = 40LL;
  BugCheckParameter4[3] = a3;
  BugCheckParameter4[4] = v3;
  ndisBugCheckEx(0x32uLL, 0x81uLL, a3, (ULONG_PTR)BugCheckParameter4);
}
