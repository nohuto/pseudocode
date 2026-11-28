/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x14003B6E4
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x14005A020 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     GetImageTuple @ 0x140059F08 (GetImageTuple.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const CHAR *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // r15
  __int64 **v9; // rdx
  __int64 *v10; // rcx
  __int64 *v11; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v13; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  int ImageTuple; // eax
  __int64 v20; // r11
  __int64 v21; // r12
  int v22; // r14d
  unsigned int v23; // ebx
  const CHAR *v24; // rdi
  __int64 v25; // r13
  const CHAR *v26; // r9
  unsigned int v27; // r11d
  const CHAR *v28; // rdx
  const CHAR *v29; // rax
  const CHAR *v30; // r9
  unsigned int v31; // r11d
  const CHAR *v32; // rdx
  KIRQL v33; // al
  const CHAR *v34; // rax
  unsigned int v35; // r15d
  const GUID *v36; // r9
  const GUID *v37; // r9
  __int64 **v38; // rcx
  __int64 *v39; // rax
  unsigned int v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v42; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v43; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v45; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v46; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v47; // [rsp+6Ch] [rbp-94h] BYREF
  int v48; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v49; // [rsp+74h] [rbp-8Ch]
  unsigned int v50; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v51; // [rsp+7Ch] [rbp-84h] BYREF
  int v52; // [rsp+80h] [rbp-80h]
  unsigned int v53; // [rsp+84h] [rbp-7Ch]
  __int64 v54; // [rsp+88h] [rbp-78h]
  const CHAR *v55; // [rsp+90h] [rbp-70h]
  _BYTE v56[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  int *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  int *v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  int *v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  _BYTE v65[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  int *v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  int *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  _BYTE v72[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  int *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  char v77[16]; // [rsp+170h] [rbp+70h] BYREF

  v54 = a6;
  v53 = a4;
  v52 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v10 = *v9;
      v9 = (__int64 **)v10;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v10 )
        break;
      v11 = v10 - 4;
      if ( *(v10 - 4) == a1 )
        goto LABEL_10;
    }
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v11 = (__int64 *)Pool2;
    if ( !Pool2 )
      goto LABEL_53;
    v13 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[1] = ((__int64)((unsigned __int128)(v13 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v13 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v15 = v11 + 4;
    v16 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    v11[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v16 + 8) = v15;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v11 + 4);
LABEL_10:
    ++*((_DWORD *)v11 + 4);
    ++*((_DWORD *)v11 + 5);
    v17 = MEMORY[0xFFFFF78000000320];
    v18 = v17 * KeQueryTimeIncrement();
    v50 = 0;
    v40 = 0;
    if ( (unsigned __int64)(v18 / 10000 - v11[1]) <= 0xEA60 )
    {
LABEL_53:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v18, &v50, &v40);
    v21 = v40;
    v22 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v40 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v40 )
    {
      v23 = a1 - 0x40000000;
    }
    else
    {
      v23 = 0;
    }
    v49 = *((_DWORD *)v11 + 4);
    v40 = *((_DWORD *)v11 + 5);
    v48 = *((_DWORD *)v11 + 6);
    v11[1] = v20;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v24 = "<unknown>";
    if ( !a3 )
      a3 = (const CHAR *)g_ModuleName;
    v55 = a3;
    v25 = v50;
    if ( v52 )
    {
      if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
      {
        v50 = v27;
        v57 = (int *)&v50;
        v28 = "<unknown>";
        v58 = 4LL;
        v59 = (int *)&v51;
        v51 = v23;
        v60 = 4LL;
        v61 = (int *)&v47;
        v62 = 4LL;
        v47 = v22 != 0 ? v25 : 0;
        v64 = 4LL;
        v63 = (int *)&v41;
        v41 = v22 != 0 ? v21 : 0;
        if ( v26 )
          v28 = v26;
        tlgCreate1Sz_char((__int64)v65, v28);
        v66 = (int *)&v42;
        v43 = v40;
        v68 = (int *)&v43;
        v42 = v49;
        v67 = 4LL;
        v69 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = &CurrentIrql;
        v71 = 4LL;
        tlgCreate1Sz_char((__int64)v72, v55);
        v73 = (int *)&v45;
        v46 = a5;
        v75 = (int *)&v46;
        v29 = (const CHAR *)v54;
        v45 = v53;
        v74 = 4LL;
        if ( !v54 )
          v29 = "<unknown>";
        v76 = 4LL;
        tlgCreate1Sz_char((__int64)v77, v29);
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400B7040,
          byte_140076668,
          0LL,
          0LL,
          0xEu,
          (PEVENT_DATA_DESCRIPTOR)v56);
      }
    }
    else if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
    {
      v46 = v31;
      v57 = (int *)&v46;
      v32 = "<unknown>";
      v58 = 4LL;
      v59 = (int *)&v45;
      v45 = v23;
      v60 = 4LL;
      v61 = &CurrentIrql;
      v62 = 4LL;
      CurrentIrql = v22 != 0 ? v25 : 0;
      v64 = 4LL;
      v63 = (int *)&v43;
      v43 = v22 != 0 ? v21 : 0;
      if ( v30 )
        v32 = v30;
      tlgCreate1Sz_char((__int64)v65, v32);
      v66 = (int *)&v42;
      v41 = v40;
      v68 = (int *)&v41;
      v42 = v49;
      v67 = 4LL;
      v69 = 4LL;
      v33 = KeGetCurrentIrql();
      v71 = 4LL;
      v47 = v33;
      p_CurrentIrql = (int *)&v47;
      v34 = (const CHAR *)v54;
      if ( !v54 )
        v34 = "<unknown>";
      tlgCreate1Sz_char((__int64)v72, v34);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400B7040,
        byte_140076712,
        0LL,
        0LL,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)v56);
    }
    if ( dword_1400B7078 && !v48 && !KeGetCurrentIrql() )
    {
      v35 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v23, g_ModuleName, v25, v21, 0LL, 0LL, 0);
      if ( v52 )
      {
        if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
        {
          v48 = 10;
          v57 = &v48;
          v59 = (int *)&v46;
          v58 = 4LL;
          v46 = v23;
          v61 = (int *)&v45;
          v60 = 4LL;
          v45 = v22 != 0 ? v25 : 0;
          v62 = 4LL;
          v64 = 4LL;
          CurrentIrql = v22 != 0 ? v21 : 0;
          v63 = &CurrentIrql;
          if ( g_ModuleName )
            v24 = (const CHAR *)g_ModuleName;
          tlgCreate1Sz_char((__int64)v65, v24);
          v43 = v49;
          v66 = (int *)&v43;
          v42 = v40;
          v68 = (int *)&v42;
          p_CurrentIrql = (int *)&v41;
          v67 = 4LL;
          v69 = 4LL;
          v41 = v35;
          v71 = 4LL;
          tlgCreate1Sz_char((__int64)v72, v55);
          v47 = v53;
          v73 = (int *)&v47;
          v51 = a5;
          v75 = (int *)&v51;
          v74 = 4LL;
          v76 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1400B7040,
            byte_14007677F,
            0LL,
            v36,
            0xDu,
            (PEVENT_DATA_DESCRIPTOR)v56);
        }
      }
      else if ( (unsigned int)dword_1400B7040 > 5 && tlgKeywordOn((__int64)&dword_1400B7040, 0x400000000000LL) )
      {
        v48 = 10;
        v57 = &v48;
        v59 = (int *)&v46;
        v58 = 4LL;
        v46 = v23;
        v61 = (int *)&v45;
        v60 = 4LL;
        v45 = v22 != 0 ? v25 : 0;
        v62 = 4LL;
        v64 = 4LL;
        CurrentIrql = v22 != 0 ? v21 : 0;
        v63 = &CurrentIrql;
        if ( g_ModuleName )
          v24 = (const CHAR *)g_ModuleName;
        tlgCreate1Sz_char((__int64)v65, v24);
        v43 = v49;
        v66 = (int *)&v43;
        v42 = v40;
        v68 = (int *)&v42;
        p_CurrentIrql = (int *)&v41;
        v67 = 4LL;
        v69 = 4LL;
        v41 = v35;
        v71 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1400B7040,
          byte_140076825,
          0LL,
          v37,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v56);
      }
      if ( !v35 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v38 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v39 = *v38;
          v38 = (__int64 **)v39;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v39 )
            goto LABEL_53;
          if ( *(v39 - 4) == a1 )
          {
            ++*((_DWORD *)v39 - 2);
            goto LABEL_53;
          }
        }
      }
    }
  }
}
