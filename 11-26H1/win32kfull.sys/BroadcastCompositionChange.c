/*
 * XREFs of ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     xxxSendMessageBSM
 */

void __fastcall BroadcastCompositionChange(const struct tagDESKTOP *a1, __int64 a2)
{
  _BYTE v3[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+38h] [rbp-40h]
  _DWORD v5[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v6; // [rsp+48h] [rbp-30h]
  __int128 v7; // [rsp+58h] [rbp-20h]

  v5[0] = 8;
  v5[1] = 178;
  v6 = 0LL;
  v7 = 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v3, a2);
  xxxSendMessageBSM(
    *(struct tagWND **)(*((_QWORD *)a1 + 1) + 24LL),
    0x31Eu,
    0LL,
    0LL,
    (struct tagBROADCASTSYSTEMMSGPARAMS *)v5,
    1);
  if ( v3[0] )
  {
    --*(_DWORD *)(v4 + 28);
  }
}
