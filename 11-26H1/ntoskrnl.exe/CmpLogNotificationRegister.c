/*
 * XREFs of CmpLogNotificationRegister
 * Callers:
 *     CmpNotifyChangeKey
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall CmpLogNotificationRegister(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-20h] BYREF
  char v7; // [rsp+50h] [rbp-10h]
  char v8; // [rsp+51h] [rbp-Fh]
  char v9; // [rsp+52h] [rbp-Eh]
  int v10; // [rsp+53h] [rbp-Dh]
  char v11; // [rsp+57h] [rbp-9h]

  v9 = a5;
  v6[0] = a1;
  v6[1] = a2;
  v7 = a3;
  v8 = a4;
  v10 = 0;
  v11 = 0;
  v5[0] = v6;
  v5[1] = 19LL;
  EtwTraceKernelEvent((__int64)v5, 1u, 0x42000000u, 2352, 0x601902u);
}
