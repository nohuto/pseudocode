/*
 * XREFs of MiLogReserveVaFailed
 * Callers:
 *     MiReserveUserMemoryInsertVad
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     PsGetSessionId
 */

char __fastcall MiLogReserveVaFailed(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _KPROCESS *Process; // rbx
  struct _LIST_ENTRY *Flink; // rax
  int v10; // ett
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  void *AutoBoostState2; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  __int128 v22; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp-70h] BYREF
  __int128 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  __int64 *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  void **p_AutoBoostState2; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int64 *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  __int64 *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  __int64 *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]

  v22 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw((char *)&Process[3].ActiveGroupsMask.Masks[1] + 4);
  LODWORD(Flink) = HIDWORD(Process[3].ActiveGroupsMask.Masks[1]);
  do
  {
    v10 = (int)Flink;
    LODWORD(Flink) = _InterlockedCompareExchange(
                       (volatile signed __int32 *)&Process[3].ActiveGroupsMask.Masks[1] + 1,
                       (unsigned int)Flink | 0x800,
                       (signed __int32)Flink);
  }
  while ( v10 != (_DWORD)Flink );
  if ( ((unsigned __int16)Flink & 0x800) == 0 )
  {
    LODWORD(v22) = Process[1].Header.WaitListHead.Flink;
    WORD2(v22) = PsGetSessionId((__int64)Process, 2048LL);
    WORD3(v22) = SharedUserData.BootId;
    Flink = Process[1].ThreadListHead.Flink;
    *((_QWORD *)&v22 + 1) = Flink;
    if ( **(_DWORD **)&qword_140E369A0 > 2u )
    {
      LOBYTE(Flink) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000002000LL);
      if ( (_BYTE)Flink )
      {
        v25 = 16LL;
        v24 = &v22;
        v15 = a2;
        v26 = &v15;
        v16 = *(_QWORD *)&Process[1].AutoBoostState.TreeCount;
        v28 = &v16;
        AutoBoostState2 = Process[1].AutoBoostState2;
        p_AutoBoostState2 = &AutoBoostState2;
        v18 = *(_QWORD *)&Process[1].PrimaryGroup;
        v32 = &v18;
        v34 = &v19;
        v36 = &v20;
        v21 = a5;
        v38 = &v21;
        v27 = 8LL;
        v29 = 8LL;
        v31 = 8LL;
        v33 = 8LL;
        v19 = a3;
        v35 = 8LL;
        v20 = a4;
        v37 = 8LL;
        v39 = 8LL;
        LOBYTE(Flink) = tlgWriteEx_EtwWriteEx(v11, (unsigned __int8 *)&byte_14005A947, v11, 1u, v13, v14, 0xAu, &v23);
      }
    }
  }
  return (char)Flink;
}
