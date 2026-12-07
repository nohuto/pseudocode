/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     GetImageTuple
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const char *a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // r15
  __int64 **v9; // rdx
  __int64 *v10; // rcx
  __int64 *v11; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r11
  unsigned int v19; // r12d
  int v20; // r14d
  unsigned int v21; // ebx
  const char *v22; // rdi
  int v23; // r13d
  const char *v24; // r9
  int v25; // r11d
  const char *v26; // rdx
  const char *v27; // rax
  const char *v28; // r9
  unsigned int v29; // r11d
  const char *v30; // rdx
  KIRQL v31; // al
  const char *v32; // rax
  int v33; // r15d
  const GUID *v34; // r9
  const GUID *v35; // r9
  __int64 **v36; // rcx
  __int64 *v37; // rax
  unsigned int v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+74h] [rbp-8Ch]
  int v48; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v49; // [rsp+7Ch] [rbp-84h] BYREF
  int v50; // [rsp+80h] [rbp-80h]
  int v51; // [rsp+84h] [rbp-7Ch]
  __int64 v52; // [rsp+88h] [rbp-78h]
  const char *v53; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v54[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  int *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  int *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  int *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  _BYTE v63[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  int *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  int *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  _BYTE v70[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v71; // [rsp+150h] [rbp+50h]
  __int64 v72; // [rsp+158h] [rbp+58h]
  int *v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+168h] [rbp+68h]
  char v75[16]; // [rsp+170h] [rbp+70h] BYREF

  v52 = a6;
  v51 = a4;
  v50 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v10 = *v9;
      v9 = (__int64 **)v10;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v10 )
      {
        break;
      }
      v11 = v10 - 4;
      if ( *(v10 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v11 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_53;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                          * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                   * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v14 = v11 + 4;
    v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    v11[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v15 + 8) = v14;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v11 + 4);
LABEL_10:
    ++*((_DWORD *)v11 + 4);
    ++*((_DWORD *)v11 + 5);
    v16 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v48 = 0;
    v38 = 0;
    if ( (unsigned __int64)(v16 / 10000 - v11[1]) <= 0xEA60 )
    {
LABEL_53:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v16, &v48, &v38);
    v19 = v38;
    v20 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v38 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v38 )
    {
      v21 = a1 - 0x40000000;
    }
    else
    {
      v21 = 0;
    }
    v47 = *((_DWORD *)v11 + 4);
    v38 = *((_DWORD *)v11 + 5);
    v46 = *((_DWORD *)v11 + 6);
    v11[1] = v18;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v22 = "<unknown>";
    if ( !a3 )
    {
      a3 = (const char *)g_ModuleName;
    }
    v53 = a3;
    v23 = v48;
    if ( v50 )
    {
      if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
      {
        v48 = v25;
        v55 = &v48;
        v26 = "<unknown>";
        v56 = 4LL;
        v57 = (int *)&v49;
        v49 = v21;
        v58 = 4LL;
        v59 = &v45;
        v60 = 4LL;
        v45 = v20 != 0 ? v23 : 0;
        v62 = 4LL;
        v61 = &v39;
        v39 = v20 != 0 ? v19 : 0;
        if ( v24 )
        {
          v26 = v24;
        }
        tlgCreate1Sz_char((__int64)v63, v26);
        v64 = (int *)&v40;
        v41 = v38;
        v66 = &v41;
        v40 = v47;
        v65 = 4LL;
        v67 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = &CurrentIrql;
        v69 = 4LL;
        tlgCreate1Sz_char((__int64)v70, v53);
        v71 = &v43;
        v44 = a5;
        v73 = (int *)&v44;
        v27 = (const char *)v52;
        v43 = v51;
        v72 = 4LL;
        if ( !v52 )
        {
          v27 = "<unknown>";
        }
        v74 = 4LL;
        tlgCreate1Sz_char((__int64)v75, v27);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_140076668, 0LL, 0LL, 0xEu, v54);
      }
    }
    else if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
    {
      v44 = v29;
      v55 = (int *)&v44;
      v30 = "<unknown>";
      v56 = 4LL;
      v57 = &v43;
      v43 = v21;
      v58 = 4LL;
      v59 = &CurrentIrql;
      v60 = 4LL;
      CurrentIrql = v20 != 0 ? v23 : 0;
      v62 = 4LL;
      v61 = &v41;
      v41 = v20 != 0 ? v19 : 0;
      if ( v28 )
      {
        v30 = v28;
      }
      tlgCreate1Sz_char((__int64)v63, v30);
      v64 = (int *)&v40;
      v39 = v38;
      v66 = &v39;
      v40 = v47;
      v65 = 4LL;
      v67 = 4LL;
      v31 = KeGetCurrentIrql();
      v69 = 4LL;
      v45 = v31;
      p_CurrentIrql = &v45;
      v32 = (const char *)v52;
      if ( !v52 )
      {
        v32 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v70, v32);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_140076712, 0LL, 0LL, 0xBu, v54);
    }
    if ( dword_1400B7078 && !v46 && !KeGetCurrentIrql() )
    {
      v33 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v21);
      if ( v50 )
      {
        if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
        {
          v46 = 10;
          v55 = &v46;
          v57 = (int *)&v44;
          v56 = 4LL;
          v44 = v21;
          v59 = &v43;
          v58 = 4LL;
          v43 = v20 != 0 ? v23 : 0;
          v60 = 4LL;
          v62 = 4LL;
          CurrentIrql = v20 != 0 ? v19 : 0;
          v61 = &CurrentIrql;
          if ( g_ModuleName )
          {
            v22 = (const char *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v63, v22);
          v41 = v47;
          v64 = &v41;
          v40 = v38;
          v66 = (int *)&v40;
          p_CurrentIrql = &v39;
          v65 = 4LL;
          v67 = 4LL;
          v39 = v33;
          v69 = 4LL;
          tlgCreate1Sz_char((__int64)v70, v53);
          v45 = v51;
          v71 = &v45;
          v49 = a5;
          v73 = (int *)&v49;
          v72 = 4LL;
          v74 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_14007677F, 0LL, v34, 0xDu, v54, 0LL, 0LL, 0);
        }
      }
      else if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
      {
        v46 = 10;
        v55 = &v46;
        v57 = (int *)&v44;
        v56 = 4LL;
        v44 = v21;
        v59 = &v43;
        v58 = 4LL;
        v43 = v20 != 0 ? v23 : 0;
        v60 = 4LL;
        v62 = 4LL;
        CurrentIrql = v20 != 0 ? v19 : 0;
        v61 = &CurrentIrql;
        if ( g_ModuleName )
        {
          v22 = (const char *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v63, v22);
        v41 = v47;
        v64 = &v41;
        v40 = v38;
        v66 = (int *)&v40;
        p_CurrentIrql = &v39;
        v65 = 4LL;
        v67 = 4LL;
        v39 = v33;
        v69 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400B7040, byte_140076825, 0LL, v35, 0xAu, v54, 0LL, 0LL, 0);
      }
      if ( !v33 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v36 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v37 = *v36;
          v36 = (__int64 **)v37;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v37 )
          {
            goto LABEL_53;
          }
          if ( *(v37 - 4) == a1 )
          {
            ++*((_DWORD *)v37 - 2);
            goto LABEL_53;
          }
        }
      }
    }
  }
}
