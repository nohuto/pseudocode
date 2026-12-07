/*
 * XREFs of SshSessionManagerTraceDirtyTransition
 * Callers:
 *     PopDiagTraceDirtyTransition
 * Callees:
 *     SshpSessionManagerSendControlEvent
 */

__int64 __fastcall SshSessionManagerTraceDirtyTransition(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  bool v4; // zf
  char v5; // al
  BOOL v7; // [rsp+20h] [rbp-E0h] BYREF
  BOOL v8; // [rsp+24h] [rbp-DCh] BYREF
  _QWORD v9[38]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+170h] [rbp+70h] BYREF
  char v11; // [rsp+178h] [rbp+78h] BYREF
  int v12; // [rsp+180h] [rbp+80h] BYREF
  BOOL v13; // [rsp+188h] [rbp+88h] BYREF

  v10 = a1;
  v9[0] = &unk_140E67850;
  v9[2] = &unk_140E67858;
  v9[4] = &unk_140E67860;
  v9[6] = &unk_140E67868;
  v9[8] = &unk_140E67870;
  v13 = 0;
  v8 = 0;
  v11 = 0;
  v7 = 0;
  LOBYTE(v10) = 0;
  v12 = 0;
  v12 = *(unsigned __int8 *)(unk_140E67880 + 8LL) >> 4;
  v4 = (*(_BYTE *)(unk_140E67880 + 8LL) & 2) == 0;
  v9[10] = &v12;
  v9[14] = &unk_140E678A4;
  v9[16] = &unk_140E67890;
  v9[1] = 4LL;
  v13 = !v4;
  v9[18] = &v13;
  v9[20] = unk_140E67880 + 12LL;
  v9[22] = unk_140E67888 + 24LL;
  v5 = *(_BYTE *)(unk_140E67880 + 14LL) & 0xF;
  v9[3] = 8LL;
  LOBYTE(v10) = v5;
  v4 = (*(_BYTE *)(unk_140E67880 + 14LL) & 0x20) == 0;
  v9[24] = &v10;
  v9[5] = 8LL;
  v7 = !v4;
  v4 = (*(_BYTE *)(unk_140E67888 + 1LL) & 0x10) == 0;
  v9[26] = &v7;
  v9[7] = 8LL;
  v8 = !v4;
  v9[28] = &v8;
  v9[30] = unk_140E67888 + 3LL;
  v9[32] = unk_140E67888 + 4LL;
  v11 = *(_BYTE *)(unk_140E67880 + 11LL) >> 6;
  v9[9] = 8LL;
  v9[11] = 4LL;
  v9[12] = unk_140E67880;
  v9[13] = 8LL;
  v9[15] = 4LL;
  v9[17] = 1LL;
  v9[19] = 4LL;
  v9[21] = 4LL;
  v9[23] = 8LL;
  v9[25] = 1LL;
  v9[27] = 4LL;
  v9[29] = 4LL;
  v9[31] = 1LL;
  v9[33] = 1LL;
  v9[34] = &v11;
  v9[35] = 1LL;
  v9[36] = &unk_140E678A0;
  v9[37] = 4LL;
  return SshpSessionManagerSendControlEvent(
           (__int64)SLEEPSTUDY_EVT_DIRTY_TRANSITION_CONTROL_EVENT,
           0x13u,
           (__int64)v9,
           a4);
}
