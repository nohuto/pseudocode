/*
 * XREFs of IopLogDeviceResetComplete
 * Callers:
 *     PiProcessDeviceResetAction
 *     PnpFinalizeDeviceRemovalForReset
 * Callees:
 *     McTemplateK0hzr0qqhzr4_EtwWriteTransfer
 *     PnpTraceDeviceRemovalForResetComplete
 */

void __fastcall IopLogDeviceResetComplete(__int64 a1, char a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-58h]
  _QWORD v8[7]; // [rsp+50h] [rbp-38h] BYREF

  v8[0] = 0x20000LL;
  v8[1] = &word_140B9AE10;
  v2 = v8;
  if ( a1 != -40 )
  {
    v2 = (_QWORD *)(a1 + 40);
  }
  PnpTraceDeviceRemovalForResetComplete();
  if ( (byte_140EF466C & 8) != 0 )
  {
    McTemplateK0hzr0qqhzr4_EtwWriteTransfer(v5, v4, v6, *(_WORD *)v2 >> 1, v2[1], a2, v7, 0, (__int64)&word_140B9AE10);
  }
}
