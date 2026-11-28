/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x14013221C
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x14010AF30 (_tlgCreate1Sz_char.c)
 *     GetImageTuple @ 0x1401BC1CC (GetImageTuple.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        _BYTE *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // si
  __int64 *v9; // rax
  const __m128i *v10; // rdi
  __m128i *Pool2; // rax
  __int64 v12; // rbx
  ULONG TimeIncrement; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r11
  __int64 v19; // r12
  int v20; // r15d
  unsigned int v21; // ebx
  char *v22; // rdi
  __int64 v23; // r13
  char *v24; // r8
  unsigned int v25; // r10d
  char *v26; // rdx
  char *v27; // rax
  char *v28; // r8
  unsigned int v29; // r10d
  char *v30; // rdx
  KIRQL v31; // al
  char *v32; // rax
  unsigned __int32 v33; // esi
  const GUID *v34; // r8
  const GUID *v35; // r8
  __int64 *v36; // rax
  unsigned __int32 v37; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int32 v38; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int32 v39; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int32 v40; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v44; // [rsp+6Ch] [rbp-94h] BYREF
  int v45; // [rsp+70h] [rbp-90h] BYREF
  __int32 v46; // [rsp+74h] [rbp-8Ch]
  unsigned int v47; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h]
  unsigned int v50; // [rsp+84h] [rbp-7Ch]
  __int64 v51; // [rsp+88h] [rbp-78h]
  _BYTE *v52; // [rsp+90h] [rbp-70h]
  _BYTE v53[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  int *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  int *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  unsigned __int32 *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  _BYTE v62[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int32 *v63; // [rsp+110h] [rbp+10h]
  __int64 v64; // [rsp+118h] [rbp+18h]
  unsigned __int32 *v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  unsigned __int32 *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  _BYTE v69[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  int *v72; // [rsp+160h] [rbp+60h]
  __int64 v73; // [rsp+168h] [rbp+68h]
  char v74[16]; // [rsp+170h] [rbp+70h] BYREF

  v51 = a6;
  v50 = a4;
  v49 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
        break;
      v10 = (const __m128i *)(v9 - 4);
      if ( *(v9 - 4) == a1 )
        goto LABEL_10;
    }
    Pool2 = (__m128i *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v10 = Pool2;
    if ( !Pool2 )
      goto LABEL_53;
    v12 = MEMORY[0xFFFFF78000000320];
    Pool2->m128i_i64[0] = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[1].m128i_i64[0] = 0LL;
    v10[1].m128i_i32[2] = 0;
    v10->m128i_i64[1] = ((__int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                      + ((unsigned __int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                      - 60001;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    v10[2].m128i_i64[1] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    v10[2].m128i_i64[0] = v14;
    *(_QWORD *)(v14 + 8) = v10 + 2;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)v10[2].m128i_i64;
LABEL_10:
    v10[1].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(v10 + 1), (__m128i)_xmm).m128i_u64[0];
    v15 = MEMORY[0xFFFFF78000000320];
    v16 = v15 * KeQueryTimeIncrement();
    v47 = 0;
    v37 = 0;
    if ( (unsigned __int64)(v16 / 10000 - v10->m128i_i64[1]) <= 0xEA60 )
    {
LABEL_53:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v16, &v47, &v37);
    v19 = v37;
    v20 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v37 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v37 )
    {
      v21 = a1 - 0x40000000;
    }
    else
    {
      v21 = 0;
    }
    v46 = v10[1].m128i_i32[0];
    v37 = v10[1].m128i_u32[1];
    v45 = v10[1].m128i_i32[2];
    v10->m128i_i64[1] = v18;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v22 = "<unknown>";
    if ( !a3 )
      a3 = (_BYTE *)g_ModuleName;
    v52 = a3;
    v23 = v47;
    if ( v49 )
    {
      if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
      {
        v47 = v25;
        v54 = (int *)&v47;
        v26 = "<unknown>";
        v55 = 4LL;
        v56 = (int *)&v48;
        v48 = v21;
        v57 = 4LL;
        v58 = (int *)&v44;
        v59 = 4LL;
        v44 = v20 != 0 ? v23 : 0;
        v61 = 4LL;
        v60 = &v38;
        v38 = v20 != 0 ? v19 : 0;
        if ( v24 )
          v26 = v24;
        tlgCreate1Sz_char((__int64)v62, v26);
        v63 = &v39;
        v40 = v37;
        v65 = &v40;
        v39 = v46;
        v64 = 4LL;
        v66 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = (unsigned __int32 *)&CurrentIrql;
        v68 = 4LL;
        tlgCreate1Sz_char((__int64)v69, v52);
        v70 = (int *)&v42;
        v43 = a5;
        v72 = (int *)&v43;
        v27 = (char *)v51;
        v42 = v50;
        v71 = 4LL;
        if ( !v51 )
          v27 = "<unknown>";
        v73 = 4LL;
        tlgCreate1Sz_char((__int64)v74, v27);
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140259078,
          byte_1401FD561,
          0LL,
          0LL,
          0xEu,
          (PEVENT_DATA_DESCRIPTOR)v53);
      }
    }
    else if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
    {
      v43 = v29;
      v54 = (int *)&v43;
      v30 = "<unknown>";
      v55 = 4LL;
      v56 = (int *)&v42;
      v42 = v21;
      v57 = 4LL;
      v58 = &CurrentIrql;
      v59 = 4LL;
      CurrentIrql = v20 != 0 ? v23 : 0;
      v61 = 4LL;
      v60 = &v40;
      v40 = v20 != 0 ? v19 : 0;
      if ( v28 )
        v30 = v28;
      tlgCreate1Sz_char((__int64)v62, v30);
      v63 = &v39;
      v38 = v37;
      v65 = &v38;
      v39 = v46;
      v64 = 4LL;
      v66 = 4LL;
      v31 = KeGetCurrentIrql();
      v68 = 4LL;
      v44 = v31;
      p_CurrentIrql = &v44;
      v32 = (char *)v51;
      if ( !v51 )
        v32 = "<unknown>";
      tlgCreate1Sz_char((__int64)v69, v32);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140259078,
        byte_1401FD44E,
        0LL,
        0LL,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)v53);
    }
    if ( dword_140259040 && !v45 && !KeGetCurrentIrql() )
    {
      v33 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v21, g_ModuleName, v23, v19, 0LL, 0LL, 0);
      if ( v49 )
      {
        if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
        {
          v45 = 10;
          v54 = &v45;
          v56 = (int *)&v43;
          v55 = 4LL;
          v43 = v21;
          v58 = (int *)&v42;
          v57 = 4LL;
          v42 = v20 != 0 ? v23 : 0;
          v59 = 4LL;
          v61 = 4LL;
          CurrentIrql = v20 != 0 ? v19 : 0;
          v60 = (unsigned __int32 *)&CurrentIrql;
          if ( g_ModuleName )
            v22 = (char *)g_ModuleName;
          tlgCreate1Sz_char((__int64)v62, v22);
          v40 = v46;
          v63 = &v40;
          v39 = v37;
          v65 = &v39;
          p_CurrentIrql = &v38;
          v64 = 4LL;
          v66 = 4LL;
          v38 = v33;
          v68 = 4LL;
          tlgCreate1Sz_char((__int64)v69, v52);
          v44 = v50;
          v70 = (int *)&v44;
          v48 = a5;
          v72 = (int *)&v48;
          v71 = 4LL;
          v73 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140259078,
            byte_1401FD4BB,
            v34,
            0LL,
            0xDu,
            (PEVENT_DATA_DESCRIPTOR)v53);
        }
      }
      else if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
      {
        v45 = 10;
        v54 = &v45;
        v56 = (int *)&v43;
        v55 = 4LL;
        v43 = v21;
        v58 = (int *)&v42;
        v57 = 4LL;
        v42 = v20 != 0 ? v23 : 0;
        v59 = 4LL;
        v61 = 4LL;
        CurrentIrql = v20 != 0 ? v19 : 0;
        v60 = (unsigned __int32 *)&CurrentIrql;
        if ( g_ModuleName )
          v22 = (char *)g_ModuleName;
        tlgCreate1Sz_char((__int64)v62, v22);
        v40 = v46;
        v63 = &v40;
        v39 = v37;
        v65 = &v39;
        p_CurrentIrql = &v38;
        v64 = 4LL;
        v66 = 4LL;
        v38 = v33;
        v68 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140259078,
          byte_1401FD60B,
          v35,
          0LL,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v53);
      }
      if ( !v33 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v36 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v36 = (__int64 *)*v36;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v36 )
            goto LABEL_53;
          if ( *(v36 - 4) == a1 )
          {
            ++*((_DWORD *)v36 - 2);
            goto LABEL_53;
          }
        }
      }
    }
  }
}
