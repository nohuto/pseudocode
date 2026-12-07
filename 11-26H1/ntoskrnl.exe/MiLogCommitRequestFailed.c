/*
 * XREFs of MiLogCommitRequestFailed
 * Callers:
 *     MiCommitRequestFailed
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiGetProcessPartition
 *     PsGetSessionId
 */

char __fastcall MiLogCommitRequestFailed(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 ProcessPartition; // rax
  int v6; // ett
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+B0h] [rbp-50h] BYREF
  __int128 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  __int64 *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  __int64 *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  __int64 *v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  __int64 *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  __int64 *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]
  __int64 *v59; // [rsp+180h] [rbp+80h]
  __int64 v60; // [rsp+188h] [rbp+88h]
  __int64 *v61; // [rsp+190h] [rbp+90h]
  __int64 v62; // [rsp+198h] [rbp+98h]

  v23 = a4;
  v35 = 0LL;
  v24 = a3;
  _m_prefetchw((const void *)(a2 + 1532));
  LODWORD(ProcessPartition) = *(_DWORD *)(a2 + 1532);
  do
  {
    v6 = ProcessPartition;
    LODWORD(ProcessPartition) = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)(a2 + 1532),
                                  ProcessPartition | 0x400,
                                  ProcessPartition);
  }
  while ( v6 != (_DWORD)ProcessPartition );
  if ( (ProcessPartition & 0x400) == 0 )
  {
    LODWORD(v35) = *(_DWORD *)(a2 + 464);
    WORD2(v35) = PsGetSessionId(a2, 1024LL);
    WORD3(v35) = SharedUserData.BootId;
    *((_QWORD *)&v35 + 1) = *(_QWORD *)(a2 + 504);
    v7 = *(_QWORD *)(a2 + 760);
    v8 = *(_QWORD *)(a2 + 976);
    v9 = *(_QWORD *)(a2 + 984);
    v10 = *(_QWORD *)(v7 + 320);
    v11 = *(_QWORD *)(v7 + 256);
    v12 = *(_QWORD *)(a2 + 672);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 704);
    }
    else
    {
      v13 = 0LL;
    }
    ProcessPartition = MiGetProcessPartition(a2);
    v14 = *(_QWORD *)(ProcessPartition + 23448);
    v15 = *(_QWORD *)(ProcessPartition + 23104);
    if ( **(_DWORD **)&qword_140E369A0 > 2u )
    {
      LOBYTE(ProcessPartition) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000001000LL);
      if ( (_BYTE)ProcessPartition )
      {
        v32 = v17;
        v37 = &v35;
        v38 = 16LL;
        v39 = &v24;
        v41 = &v23;
        v43 = &v25;
        v45 = &v26;
        v47 = &v27;
        v49 = &v28;
        v51 = &v29;
        v53 = &v30;
        v55 = &v31;
        v57 = &v32;
        v59 = &v33;
        v61 = &v34;
        v40 = 8LL;
        v42 = 4LL;
        v25 = v10;
        v44 = 8LL;
        v26 = v11;
        v46 = 8LL;
        v27 = v8;
        v48 = 8LL;
        v28 = v9;
        v50 = 8LL;
        v29 = v19;
        v52 = 8LL;
        v30 = v13;
        v54 = 8LL;
        v31 = v18;
        v56 = 8LL;
        v58 = 8LL;
        v33 = v14;
        v60 = 8LL;
        v34 = v15;
        v62 = 8LL;
        LOBYTE(ProcessPartition) = tlgWriteEx_EtwWriteEx(
                                     v16,
                                     (unsigned __int8 *)&byte_14005C1B7,
                                     v16,
                                     1u,
                                     v21,
                                     v22,
                                     0xFu,
                                     &v36);
      }
    }
  }
  return ProcessPartition;
}
