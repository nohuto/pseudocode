/*
 * XREFs of ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     xxxSendMessageBSM
 */

void __fastcall BroadcastCompositionChange(const struct tagDESKTOP *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v5[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h]
  _DWORD v7[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v8; // [rsp+48h] [rbp-30h]
  __int128 v9; // [rsp+58h] [rbp-20h]

  v7[0] = 8;
  v7[1] = 178;
  v8 = 0LL;
  v9 = 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v5, a2, a3, a4);
  xxxSendMessageBSM(
    *(struct tagWND **)(*((_QWORD *)a1 + 1) + 24LL),
    0x31Eu,
    0LL,
    0LL,
    (struct tagBROADCASTSYSTEMMSGPARAMS *)v7,
    1);
  if ( v5[0] )
  {
    --*(_DWORD *)(v6 + 28);
  }
}
