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

void __fastcall StorpCSExitTelemetry(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int64 v12; // rcx
  __int64 *i; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // ecx
  unsigned __int64 v22; // rcx
  char v23; // [rsp+30h] [rbp-D0h] BYREF
  char v24; // [rsp+31h] [rbp-CFh] BYREF
  char v25; // [rsp+32h] [rbp-CEh] BYREF
  char v26; // [rsp+33h] [rbp-CDh] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v43[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  __int64 *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  __int64 *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  __int64 *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  int *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  int *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  unsigned __int64 *v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  __int64 *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  __int64 *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]
  __int64 *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v70; // [rsp+1A0h] [rbp+A0h]
  __int64 v71; // [rsp+1A8h] [rbp+A8h]
  int *v72; // [rsp+1B0h] [rbp+B0h]
  __int64 v73; // [rsp+1B8h] [rbp+B8h]
  int *v74; // [rsp+1C0h] [rbp+C0h]
  __int64 v75; // [rsp+1C8h] [rbp+C8h]
  int *v76; // [rsp+1D0h] [rbp+D0h]
  __int64 v77; // [rsp+1D8h] [rbp+D8h]
  __int64 *v78; // [rsp+1E0h] [rbp+E0h]
  __int64 v79; // [rsp+1E8h] [rbp+E8h]
  __int64 *v80; // [rsp+1F0h] [rbp+F0h]
  __int64 v81; // [rsp+1F8h] [rbp+F8h]
  __int64 *v82; // [rsp+200h] [rbp+100h]
  __int64 v83; // [rsp+208h] [rbp+108h]
  unsigned __int64 *v84; // [rsp+210h] [rbp+110h]
  __int64 v85; // [rsp+218h] [rbp+118h]

  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v2 = *(_QWORD *)(a1 + 5288);
    if ( v2 )
    {
      *(_QWORD *)(a1 + 5296) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v2) / 0x2710uLL;
    }
    if ( *(_QWORD *)(a1 + 5024) )
    {
      v3 = *(_QWORD *)(a1 + 5312);
      if ( v3 )
      {
        *(_QWORD *)(a1 + 5320) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v3) / 0x2710uLL;
      }
      v4 = *(_QWORD *)(a1 + 5392);
      if ( v4 )
      {
        *(_QWORD *)(a1 + 5400) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v4) / 0x2710uLL;
      }
      v5 = *(_QWORD *)(a1 + 5328);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 5336) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5) / 0x2710uLL;
      }
      v6 = *(_QWORD *)(a1 + 5304);
      if ( v6 )
      {
        v6 -= *(_QWORD *)(a1 + 5280);
      }
      if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v6, 0x400000000000LL) )
      {
        v45 = 16LL;
        v44 = a1 + 5128;
        v27 = *(_DWORD *)(a1 + 56);
        v46 = &v27;
        v10 = *(_QWORD *)(v9 + 8);
        v47 = 4LL;
        v49 = 4LL;
        v51 = 8LL;
        v11 = *(_DWORD *)(v10 + 12);
        v48 = &v28;
        v28 = v11;
        v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5280);
        v53 = 8LL;
        v50 = &v34;
        v35 = *(_QWORD *)(a1 + 5296);
        v52 = &v35;
        v36 = *(_QWORD *)(a1 + 5336);
        v54 = &v36;
        v37 = *(_QWORD *)(a1 + 5320);
        v56 = &v37;
        v29 = *(_DWORD *)(a1 + 5364);
        v58 = &v29;
        v30 = *(_DWORD *)(a1 + 5368);
        v60 = &v30;
        v31 = *(_DWORD *)(a1 + 5372);
        v62 = (unsigned __int64 *)&v31;
        v32 = *(_DWORD *)(a1 + 5376);
        v64 = (__int64 *)&v32;
        v66 = &v38;
        v39 = *(_QWORD *)(a1 + 5344);
        v68 = &v39;
        v40 = *(_QWORD *)(a1 + 5352);
        v70 = &v40;
        v33 = *(_DWORD *)(a1 + 5360);
        v72 = &v33;
        v34 = v12 / 0x2710;
        v55 = 8LL;
        v57 = 8LL;
        v59 = 4LL;
        v61 = 4LL;
        v63 = 4LL;
        v65 = 4LL;
        v38 = v8;
        v67 = 8LL;
        v69 = 8LL;
        v71 = 8LL;
        v73 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_1401675B9, v7, v8, 0x11u, v43);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
    {
      if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 8)) )
      {
        v14 = i[259];
        if ( v14 )
        {
          i[260] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v14) / 0x2710uLL;
        }
        v15 = i[261];
        if ( v15 )
        {
          i[262] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v15) / 0x2710uLL;
        }
        v16 = i[269];
        if ( v16 )
        {
          i[270] += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v16) / 0x2710uLL;
        }
        v17 = i[258];
        if ( v17 )
        {
          v17 -= *(_QWORD *)(a1 + 5280);
        }
        if ( (unsigned int)dword_140177178 > 5 )
        {
          if ( tlgKeywordOn(v17, 0x400000000000LL) )
          {
            v19 = i[226];
            v44 = a1 + 5128;
            v45 = 16LL;
            v46 = (int *)(i + 255);
            v33 = *(_DWORD *)(a1 + 56);
            v48 = &v33;
            v23 = *((_BYTE *)i + 40);
            v50 = (unsigned __int64 *)&v23;
            v24 = *((_BYTE *)i + 41);
            v52 = (__int64 *)&v24;
            v25 = *((_BYTE *)i + 42);
            v54 = (__int64 *)&v25;
            v20 = *(_QWORD *)(v19 + 8);
            v47 = 16LL;
            v49 = 4LL;
            v51 = 1LL;
            v21 = *(_DWORD *)(v20 + 12);
            v56 = (__int64 *)&v32;
            v31 = *(_DWORD *)(v19 + 24);
            v58 = &v31;
            LOBYTE(v20) = (*(_DWORD *)(v19 + 32) & 0x800) != 0;
            v32 = v21;
            v26 = v20;
            v22 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5280);
            v60 = (int *)&v26;
            v53 = 1LL;
            v62 = &v40;
            v39 = *(_QWORD *)(a1 + 5296);
            v64 = &v39;
            v38 = i[260];
            v66 = &v38;
            v37 = i[262];
            v68 = &v37;
            v30 = *((_DWORD *)i + 531);
            v70 = (unsigned __int64 *)&v30;
            v29 = *((_DWORD *)i + 532);
            v72 = &v29;
            LODWORD(v20) = *((_DWORD *)i + 533);
            v55 = 1LL;
            v57 = 4LL;
            v59 = 4LL;
            v61 = 1LL;
            v40 = v22 / 0x2710;
            v63 = 8LL;
            v65 = 8LL;
            v67 = 8LL;
            v69 = 8LL;
            v71 = 4LL;
            v73 = 4LL;
            v28 = v20;
            v75 = 4LL;
            v74 = &v28;
            v27 = *((_DWORD *)i + 534);
            v76 = &v27;
            v78 = &v36;
            v35 = i[263];
            v80 = &v35;
            v41 = i[264];
            v82 = &v41;
            LODWORD(v34) = *((_DWORD *)i + 530);
            v84 = &v34;
            v77 = 4LL;
            v36 = v18;
            v79 = 8LL;
            v81 = 8LL;
            v83 = 8LL;
            v85 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(v22, (unsigned __int8 *)dword_140166AF4, 1LL, v18, 0x17u, v43);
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
