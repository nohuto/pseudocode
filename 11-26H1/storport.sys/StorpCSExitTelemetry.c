/*
 * XREFs of StorpCSExitTelemetry
 * Callers:
 *     RaidPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall StorpCSExitTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rax
  int v14; // ecx
  unsigned __int64 v15; // rcx
  __int64 *i; // rdi
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // ecx
  unsigned __int64 v27; // rcx
  char v28; // [rsp+30h] [rbp-D0h] BYREF
  char v29; // [rsp+31h] [rbp-CFh] BYREF
  char v30; // [rsp+32h] [rbp-CEh] BYREF
  char v31; // [rsp+33h] [rbp-CDh] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v48[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  int *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  int *v53; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  __int64 *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  __int64 *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  __int64 *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  int *v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  int *v65; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]
  unsigned __int64 *v67; // [rsp+160h] [rbp+60h]
  __int64 v68; // [rsp+168h] [rbp+68h]
  __int64 *v69; // [rsp+170h] [rbp+70h]
  __int64 v70; // [rsp+178h] [rbp+78h]
  __int64 *v71; // [rsp+180h] [rbp+80h]
  __int64 v72; // [rsp+188h] [rbp+88h]
  __int64 *v73; // [rsp+190h] [rbp+90h]
  __int64 v74; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v75; // [rsp+1A0h] [rbp+A0h]
  __int64 v76; // [rsp+1A8h] [rbp+A8h]
  int *v77; // [rsp+1B0h] [rbp+B0h]
  __int64 v78; // [rsp+1B8h] [rbp+B8h]
  int *v79; // [rsp+1C0h] [rbp+C0h]
  __int64 v80; // [rsp+1C8h] [rbp+C8h]
  int *v81; // [rsp+1D0h] [rbp+D0h]
  __int64 v82; // [rsp+1D8h] [rbp+D8h]
  __int64 *v83; // [rsp+1E0h] [rbp+E0h]
  __int64 v84; // [rsp+1E8h] [rbp+E8h]
  __int64 *v85; // [rsp+1F0h] [rbp+F0h]
  __int64 v86; // [rsp+1F8h] [rbp+F8h]
  __int64 *v87; // [rsp+200h] [rbp+100h]
  __int64 v88; // [rsp+208h] [rbp+108h]
  unsigned __int64 *v89; // [rsp+210h] [rbp+110h]
  __int64 v90; // [rsp+218h] [rbp+118h]

  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v4 = *(_QWORD *)(a1 + 5288);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 5296) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4) / 0x2710uLL;
    }
    if ( *(_QWORD *)(a1 + 5024) )
    {
      v5 = *(_QWORD *)(a1 + 5312);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 5320) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5) / 0x2710uLL;
      }
      v6 = *(_QWORD *)(a1 + 5392);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 5400) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v6) / 0x2710uLL;
      }
      v7 = *(_QWORD *)(a1 + 5328);
      if ( v7 )
      {
        *(_QWORD *)(a1 + 5336) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7) / 0x2710uLL;
      }
      v8 = *(_QWORD *)(a1 + 5304);
      if ( v8 )
      {
        v8 -= *(_QWORD *)(a1 + 5280);
        v9 = v8 / 0x2710;
      }
      else
      {
        v9 = -1LL;
      }
      if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v8, 0x400000000000LL, a3, v9) )
      {
        v50 = 16LL;
        v49 = a1 + 5128;
        v32 = *(_DWORD *)(a1 + 56);
        v51 = &v32;
        v13 = *(_QWORD *)(v12 + 8);
        v52 = 4LL;
        v54 = 4LL;
        v56 = 8LL;
        v14 = *(_DWORD *)(v13 + 12);
        v53 = &v33;
        v33 = v14;
        v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5280);
        v58 = 8LL;
        v55 = &v39;
        v40 = *(_QWORD *)(a1 + 5296);
        v57 = &v40;
        v41 = *(_QWORD *)(a1 + 5336);
        v59 = &v41;
        v42 = *(_QWORD *)(a1 + 5320);
        v61 = &v42;
        v34 = *(_DWORD *)(a1 + 5364);
        v63 = &v34;
        v35 = *(_DWORD *)(a1 + 5368);
        v65 = &v35;
        v36 = *(_DWORD *)(a1 + 5372);
        v67 = (unsigned __int64 *)&v36;
        v37 = *(_DWORD *)(a1 + 5376);
        v69 = (__int64 *)&v37;
        v71 = &v43;
        v44 = *(_QWORD *)(a1 + 5344);
        v73 = &v44;
        v45 = *(_QWORD *)(a1 + 5352);
        v75 = &v45;
        v38 = *(_DWORD *)(a1 + 5360);
        v77 = &v38;
        v39 = v15 / 0x2710;
        v60 = 8LL;
        v62 = 8LL;
        v64 = 4LL;
        v66 = 4LL;
        v68 = 4LL;
        v70 = 4LL;
        v43 = v11;
        v72 = 8LL;
        v74 = 8LL;
        v76 = 8LL;
        v78 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_1401675B9, v10, v11, 0x11u, v48);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
    {
      if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 8)) )
      {
        v18 = i[259];
        if ( v18 )
        {
          i[260] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v18) / 0x2710uLL;
        }
        v19 = i[261];
        if ( v19 )
        {
          i[262] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v19) / 0x2710uLL;
        }
        v20 = i[269];
        if ( v20 )
        {
          i[270] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v20) / 0x2710uLL;
        }
        v21 = i[258];
        if ( v21 )
        {
          v21 -= *(_QWORD *)(a1 + 5280);
          v22 = v21 / 0x2710;
        }
        else
        {
          v22 = -1LL;
        }
        if ( (unsigned int)dword_140177178 > 5 )
        {
          if ( tlgKeywordOn(v21, 0x400000000000LL, v17, v22) )
          {
            v24 = i[226];
            v49 = a1 + 5128;
            v50 = 16LL;
            v51 = (int *)(i + 255);
            v38 = *(_DWORD *)(a1 + 56);
            v53 = &v38;
            v28 = *((_BYTE *)i + 40);
            v55 = (unsigned __int64 *)&v28;
            v29 = *((_BYTE *)i + 41);
            v57 = (__int64 *)&v29;
            v30 = *((_BYTE *)i + 42);
            v59 = (__int64 *)&v30;
            v25 = *(_QWORD *)(v24 + 8);
            v52 = 16LL;
            v54 = 4LL;
            v56 = 1LL;
            v26 = *(_DWORD *)(v25 + 12);
            v61 = (__int64 *)&v37;
            v36 = *(_DWORD *)(v24 + 24);
            v63 = &v36;
            LOBYTE(v25) = (*(_DWORD *)(v24 + 32) & 0x800) != 0;
            v37 = v26;
            v31 = v25;
            v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5280);
            v65 = (int *)&v31;
            v58 = 1LL;
            v67 = &v45;
            v44 = *(_QWORD *)(a1 + 5296);
            v69 = &v44;
            v43 = i[260];
            v71 = &v43;
            v42 = i[262];
            v73 = &v42;
            v35 = *((_DWORD *)i + 531);
            v75 = (unsigned __int64 *)&v35;
            v34 = *((_DWORD *)i + 532);
            v77 = &v34;
            LODWORD(v25) = *((_DWORD *)i + 533);
            v60 = 1LL;
            v62 = 4LL;
            v64 = 4LL;
            v66 = 1LL;
            v45 = v27 / 0x2710;
            v68 = 8LL;
            v70 = 8LL;
            v72 = 8LL;
            v74 = 8LL;
            v76 = 4LL;
            v78 = 4LL;
            v33 = v25;
            v80 = 4LL;
            v79 = &v33;
            v32 = *((_DWORD *)i + 534);
            v81 = &v32;
            v83 = &v41;
            v40 = i[263];
            v85 = &v40;
            v46 = i[264];
            v87 = &v46;
            LODWORD(v39) = *((_DWORD *)i + 530);
            v89 = &v39;
            v82 = 4LL;
            v41 = v23;
            v84 = 8LL;
            v86 = 8LL;
            v88 = 8LL;
            v90 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(v27, (unsigned __int8 *)dword_140166AF4, 1LL, v23, 0x17u, v48);
          }
        }
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)i[225]);
      }
      *(__int64 *)((char *)i + 2124) = 0LL;
      *(__int64 *)((char *)i + 2132) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)(a1 + 5364) = 0LL;
    *(_QWORD *)(a1 + 5372) = 0LL;
    *(_QWORD *)(a1 + 5280) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
