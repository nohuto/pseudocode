/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TakeTelemetryAssertsLock
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  __int64 **v2; // rcx
  __int64 *v3; // rax
  __int64 *v4; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  signed __int64 v9; // rdx
  __int16 v10; // cx
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  unsigned __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // r12d
  int v16; // r13d
  _FAST_MUTEX *v17; // rcx
  int v18; // edi
  KIRQL CurrentIrql; // al
  int v20; // edi
  const GUID *v21; // r8
  ULONG v22; // r10d
  __int64 **v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // [rsp+48h] [rbp-C0h]
  int v26; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v28; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+64h] [rbp-A4h] BYREF
  int v30; // [rsp+68h] [rbp-A0h] BYREF
  int v31; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v32; // [rsp+70h] [rbp-98h] BYREF
  int v33; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v35; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v36; // [rsp+80h] [rbp-88h] BYREF
  int v37; // [rsp+84h] [rbp-84h] BYREF
  int v38; // [rsp+88h] [rbp-80h] BYREF
  int v39; // [rsp+8Ch] [rbp-7Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+98h] [rbp-70h] BYREF
  int *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  int *v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  int *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  int *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  char v49[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  int *v52; // [rsp+118h] [rbp+10h]
  __int64 v53; // [rsp+120h] [rbp+18h]
  int *v54; // [rsp+128h] [rbp+20h]
  __int64 v55; // [rsp+130h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+138h] [rbp+30h] BYREF
  int *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  int *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  int *v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  int *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  char v65[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v66; // [rsp+1A8h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  int *v68; // [rsp+1B8h] [rbp+B0h]
  __int64 v69; // [rsp+1C0h] [rbp+B8h]
  int *v70; // [rsp+1C8h] [rbp+C0h]
  __int64 v71; // [rsp+1D0h] [rbp+C8h]
  char v72[16]; // [rsp+1D8h] [rbp+D0h] BYREF

  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) && !(unsigned int)TakeTelemetryAssertsLock() )
  {
    v2 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v3 = *v2;
      v2 = (__int64 **)v3;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v3 )
      {
        break;
      }
      v4 = v3 - 4;
      if ( *(v3 - 4) == a1 )
      {
        goto LABEL_11;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v4 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_36;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    v4[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v7 = v4 + 4;
    v8 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v7 = g_MicrosoftTelemetryAssertsTriggeredList;
    v4[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v8 + 8) = v7;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v4 + 4);
LABEL_11:
    ++*((_DWORD *)v4 + 4);
    ++*((_DWORD *)v4 + 5);
    v9 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v9 - v4[1]) <= 0xEA60 )
    {
LABEL_36:
      ExReleaseFastMutex(g_AssertFastMutex);
      return;
    }
    v10 = *(_WORD *)(MEMORY[0x14000003C] + 0x140000018LL);
    if ( v10 == 267 || v10 == 523 )
    {
      v11 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000008LL);
      v12 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000050LL);
    }
    else
    {
      v11 = 0;
      v12 = 0;
    }
    if ( a1 < 0x140000000LL || (v13 = 0x140000000LL + v12, v13 <= 0x140000000LL) || a1 > v13 )
    {
      v14 = 0;
    }
    else
    {
      v14 = a1 - 0x40000000;
    }
    v15 = *((_DWORD *)v4 + 4);
    v16 = *((_DWORD *)v4 + 5);
    v17 = g_AssertFastMutex;
    v4[1] = v9;
    v18 = *((_DWORD *)v4 + 6);
    ExReleaseFastMutex(v17);
    if ( (unsigned int)dword_14009A040 > 5 && tlgKeywordOn((__int64)&dword_14009A040, 0x400000000000LL) )
    {
      v26 = 10;
      v57 = &v26;
      v58 = 4LL;
      v59 = (int *)&v27;
      v27 = v14;
      v61 = (int *)&v28;
      v63 = (int *)&v29;
      v60 = 4LL;
      v28 = v11;
      v62 = 4LL;
      v29 = v12;
      v64 = 4LL;
      tlgCreate1Sz_char((__int64)v65, "<unknown>");
      v30 = v15;
      v66 = &v30;
      v68 = &v31;
      v67 = 4LL;
      v31 = v16;
      v69 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      v71 = 4LL;
      v32 = CurrentIrql;
      v70 = &v32;
      tlgCreate1Sz_char((__int64)v72, "<unknown>");
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14009A040, byte_1400804A8, 0LL, 0LL, 0xBu, &v56);
    }
    if ( dword_14009A078 && !v18 && !KeGetCurrentIrql() )
    {
      LODWORD(v25) = 0;
      v20 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v14, 0LL, v11, v12, 0LL, 0LL, v25);
      if ( (unsigned int)dword_14009A040 > 5 && tlgKeywordOn((__int64)&dword_14009A040, 0x400000000000LL) )
      {
        v42 = 4LL;
        v41 = &v33;
        v33 = 10;
        v43 = (int *)&v34;
        v34 = v14;
        v45 = (int *)&v35;
        v44 = 4LL;
        v47 = (int *)&v36;
        v35 = v11;
        v46 = 4LL;
        v36 = v12;
        v48 = 4LL;
        tlgCreate1Sz_char((__int64)v49, "<unknown>");
        v37 = v15;
        v50 = &v37;
        v51 = 4LL;
        v52 = &v38;
        v38 = v16;
        v54 = &v39;
        v53 = 4LL;
        v39 = v20;
        v55 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14009A040, byte_140080515, v21, 0LL, v22, &v40);
      }
      if ( !v20 && !(unsigned int)TakeTelemetryAssertsLock() )
      {
        v23 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v24 = *v23;
          v23 = (__int64 **)v24;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v24 )
          {
            goto LABEL_36;
          }
          if ( *(v24 - 4) == a1 )
          {
            ++*((_DWORD *)v24 - 2);
            goto LABEL_36;
          }
        }
      }
    }
  }
}
