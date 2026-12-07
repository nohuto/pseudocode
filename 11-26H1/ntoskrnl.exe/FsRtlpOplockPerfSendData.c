/*
 * XREFs of FsRtlpOplockPerfSendData
 * Callers:
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockCleanup
 *     FsRtlUninitializeOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpOplockIsSubjectToTimeout
 *     FsRtlpOplockPerfBucketize
 *     FsRtlpOplockPerfCleanupData
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockPerfSummarizeData
 */

void __fastcall FsRtlpOplockPerfSendData(__int64 a1)
{
  _QWORD *v2; // rcx
  signed __int64 v3; // rax
  __int64 v4; // rcx
  bool v5; // dl
  __int64 v6; // r8
  __int16 v7; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v8; // [rsp+34h] [rbp-CCh] BYREF
  int v9; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  __int64 *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int64 *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  __int64 *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  __int64 *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  __int64 *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  __int64 *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  __int64 *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  __int64 *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  __int16 *v41; // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  __int64 *v43; // [rsp+160h] [rbp+60h]
  __int64 v44; // [rsp+168h] [rbp+68h]
  __int16 *v45; // [rsp+170h] [rbp+70h]
  __int64 v46; // [rsp+178h] [rbp+78h]
  __int64 v47; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+18Ch] [rbp+8Ch]
  int *v50; // [rsp+190h] [rbp+90h]
  __int64 v51; // [rsp+198h] [rbp+98h]
  __int64 v52; // [rsp+1A0h] [rbp+A0h]
  int v53; // [rsp+1A8h] [rbp+A8h]
  int v54; // [rsp+1ACh] [rbp+ACh]
  struct _EVENT_DATA_DESCRIPTOR v55; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 *v56; // [rsp+1D0h] [rbp+D0h]
  __int64 v57; // [rsp+1D8h] [rbp+D8h]
  int *v58; // [rsp+1E0h] [rbp+E0h]
  __int64 v59; // [rsp+1E8h] [rbp+E8h]
  __int64 *v60; // [rsp+1F0h] [rbp+F0h]
  __int64 v61; // [rsp+1F8h] [rbp+F8h]

  if ( *(_QWORD *)a1 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      if ( (unsigned int)dword_140E06B20 > 5 && tlgKeywordOn((__int64)&dword_140E06B20, 0x400000000000LL) )
      {
        v10 = 1LL;
        v56 = &v10;
        v57 = 8LL;
        v58 = &v9;
        v9 = v6;
        v60 = &v11;
        v59 = 4LL;
        v11 = 0x1000000LL;
        v61 = 8LL;
        tlgWriteAgg((__int64)&dword_140E06B20, (unsigned __int8 *)&byte_140046883, v6, 5u, (unsigned __int8 *)&v55);
      }
    }
    else if ( FsRtlpOplockIsSubjectToTimeout(a1) )
    {
      v3 = FsRtlpOplockPerfBucketize(v2);
      v4 = g_OplockPerfData;
      if ( v3 >= *(_QWORD *)(g_OplockPerfData + 24) )
      {
        v5 = _InterlockedIncrement((volatile signed __int32 *)(g_OplockPerfData + 32)) == 1;
        if ( v5 && FsRtlpOplockPerfPrepareToSendData(v4) )
        {
          FsRtlpOplockPerfSummarizeData();
          if ( (unsigned int)dword_140E06B20 > 5 && tlgKeywordOn((__int64)&dword_140E06B20, 0x200000000000LL) )
          {
            v21 = &v11;
            v8 = word_140E66070;
            v23 = &v10;
            v12 = qword_140E660B8;
            v25 = &v12;
            v13 = qword_140E66078;
            v27 = &v13;
            v14 = qword_140E66080;
            v29 = &v14;
            v15 = qword_140E66088;
            v31 = &v15;
            v16 = qword_140E660A0;
            v33 = &v16;
            v17 = qword_140E660A8;
            v35 = &v17;
            v18 = qword_140E66090;
            v37 = &v18;
            v19 = qword_140E66098;
            v39 = &v19;
            v7 = 16;
            v41 = &v7;
            v43 = qword_140E65FA0;
            v45 = &v8;
            v47 = xmmword_140E66050;
            v48 = 8 * (unsigned __int16)word_140E66070;
            v50 = &v9;
            v52 = *((_QWORD *)&xmmword_140E66050 + 1);
            v53 = 8 * (unsigned __int16)word_140E66072;
            v11 = 0x1000000LL;
            v22 = 8LL;
            LODWORD(v10) = 2;
            v24 = 4LL;
            v26 = 8LL;
            v28 = 8LL;
            v30 = 8LL;
            v32 = 8LL;
            v34 = 8LL;
            v36 = 8LL;
            v38 = 8LL;
            v40 = 8LL;
            v42 = 2LL;
            v44 = 128LL;
            v46 = 2LL;
            v49 = 0;
            LOWORD(v9) = word_140E66072;
            v51 = 2LL;
            v54 = 0;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06B20,
              (unsigned __int8 *)byte_1400468D9,
              0LL,
              0LL,
              0x12u,
              &v20);
          }
          FsRtlpOplockPerfCleanupData();
          _InterlockedExchange64((volatile __int64 *)(g_OplockPerfData + 16), 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(g_OplockPerfData + 32));
      }
    }
  }
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
}
