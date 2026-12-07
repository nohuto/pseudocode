/*
 * XREFs of RtlNlsInitState
 * Callers:
 *     InitBootProcessor
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     memset_0
 */

void *__fastcall RtlNlsInitState(__int64 a1)
{
  _WORD *v1; // rbx
  void *result; // rax

  *(_QWORD *)(a1 + 1160) = 0LL;
  v1 = (_WORD *)(a1 + 1032);
  memset_0((void *)(a1 + 1032), 0, 0x40uLL);
  *(_DWORD *)(a1 + 1034) = 4128772;
  *(_DWORD *)(a1 + 1038) = 4194301;
  *v1 = -535;
  *(_WORD *)(a1 + 1042) = 63;
  *(_QWORD *)(a1 + 1168) = 0LL;
  memset_0((void *)(a1 + 1096), 0, 0x40uLL);
  result = &NlsEmptyLeadByteInfoTable;
  *(_WORD *)(a1 + 1096) = -535;
  *(_QWORD *)(a1 + 1176) = &NlsEmptyLeadByteInfoTable;
  *(_QWORD *)(a1 + 1184) = &NlsEmptyLeadByteInfoTable;
  *(_DWORD *)(a1 + 1098) = 4128772;
  *(_DWORD *)(a1 + 1102) = 4194301;
  *(_WORD *)(a1 + 1106) = 63;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_QWORD *)(a1 + 1200) = 0LL;
  *(_QWORD *)(a1 + 1208) = 0LL;
  return result;
}
