/*
 * XREFs of sub_140755174
 * Callers:
 *     KiSystemServiceCopyEnd
 * Callees:
 *     KiTrackSystemCallEntry
 *     KiTrackSystemCallExit
 */

void __fastcall sub_140755174(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // r10
  __int64 v6; // rax
  _QWORD v7[6]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)(v4 - 96) = KiTrackSystemCallEntry(v5, (__int64)v7, 4, (__int64)&v8, a1, a2, a3, a4, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v7[4])(v7[0], v7[1], v7[2], v7[3]);
  KiTrackSystemCallExit(*(_QWORD *)(v4 - 96), v6);
  JUMPOUT(0x140754878LL);
}
