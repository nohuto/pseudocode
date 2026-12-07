/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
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
        _BYTE *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  KIRQL v8; // si
  __int64 *v9; // rax
  const __m128i *v10; // rdi
  __m128i *Pool2; // rax
  ULONG TimeIncrement; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int ImageTuple; // eax
  __int64 v16; // r11
  __int64 v17; // r12
  int v18; // r15d
  unsigned int v19; // ebx
  char *v20; // rdi
  __int64 v21; // r13
  char *v22; // r8
  unsigned int v23; // r10d
  char *v24; // rdx
  char *v25; // rax
  char *v26; // r8
  unsigned int v27; // r10d
  char *v28; // rdx
  KIRQL v29; // al
  char *v30; // rax
  unsigned __int32 v31; // esi
  const GUID *v32; // r8
  const GUID *v33; // r8
  __int64 *v34; // rax
  __int64 v35; // [rsp+40h] [rbp-C0h]
  unsigned __int32 v36; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int32 v37; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int32 v38; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int32 v39; // [rsp+5Ch] [rbp-A4h] BYREF
  int CurrentIrql; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v41; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v43; // [rsp+6Ch] [rbp-94h] BYREF
  int v44; // [rsp+70h] [rbp-90h] BYREF
  __int32 v45; // [rsp+74h] [rbp-8Ch]
  unsigned int v46; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v47; // [rsp+7Ch] [rbp-84h] BYREF
  int v48; // [rsp+80h] [rbp-80h]
  unsigned int v49; // [rsp+84h] [rbp-7Ch]
  __int64 v50; // [rsp+88h] [rbp-78h]
  _BYTE *v51; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v52[2]; // [rsp+A0h] [rbp-60h] BYREF
  int *v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  int *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  int *v57; // [rsp+E0h] [rbp-20h]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  unsigned __int32 *v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  _BYTE v61[16]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int32 *v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]
  unsigned __int32 *v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  unsigned __int32 *p_CurrentIrql; // [rsp+130h] [rbp+30h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  _BYTE v68[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]
  int *v71; // [rsp+160h] [rbp+60h]
  __int64 v72; // [rsp+168h] [rbp+68h]
  char v73[16]; // [rsp+170h] [rbp+70h] BYREF

  v50 = a6;
  v49 = a4;
  v48 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v9 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v9 = (__int64 *)*v9;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v9 )
      {
        break;
      }
      v10 = (const __m128i *)(v9 - 4);
      if ( *(v9 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__m128i *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v10 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_53;
    }
    Pool2->m128i_i64[0] = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[1].m128i_i64[0] = 0LL;
    v10[1].m128i_i32[2] = 0;
    v10->m128i_i64[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                     * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
                      + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                              * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
                      - 60001;
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    v10[2].m128i_i64[1] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    v10[2].m128i_i64[0] = v13;
    *(_QWORD *)(v13 + 8) = v10 + 2;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)v10[2].m128i_i64;
LABEL_10:
    v10[1].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(v10 + 1), (__m128i)_xmm).m128i_u64[0];
    v14 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v46 = 0;
    v36 = 0;
    if ( (unsigned __int64)(v14 / 10000 - v10->m128i_i64[1]) <= 0xEA60 )
    {
LABEL_53:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    ImageTuple = GetImageTuple(v14, &v46, &v36);
    v17 = v36;
    v18 = ImageTuple;
    if ( ImageTuple
      && a1 >= 0x140000000LL
      && 0x140000000LL + (unsigned __int64)v36 > 0x140000000LL
      && a1 <= 0x140000000LL + (unsigned __int64)v36 )
    {
      v19 = a1 - 0x40000000;
    }
    else
    {
      v19 = 0;
    }
    v45 = v10[1].m128i_i32[0];
    v36 = v10[1].m128i_u32[1];
    v44 = v10[1].m128i_i32[2];
    v10->m128i_i64[1] = v16;
    KeReleaseSpinLock(&g_AssertSpinLock, v8);
    v20 = "<unknown>";
    if ( !a3 )
    {
      a3 = (_BYTE *)g_ModuleName;
    }
    v51 = a3;
    v21 = v46;
    if ( v48 )
    {
      if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
      {
        v46 = v23;
        v53 = (int *)&v46;
        v24 = "<unknown>";
        v54 = 4LL;
        v55 = (int *)&v47;
        v47 = v19;
        v56 = 4LL;
        v57 = (int *)&v43;
        v58 = 4LL;
        v43 = v18 != 0 ? v21 : 0;
        v60 = 4LL;
        v59 = &v37;
        v37 = v18 != 0 ? v17 : 0;
        if ( v22 )
        {
          v24 = v22;
        }
        tlgCreate1Sz_char((__int64)v61, v24);
        v62 = &v38;
        v39 = v36;
        v64 = &v39;
        v38 = v45;
        v63 = 4LL;
        v65 = 4LL;
        CurrentIrql = KeGetCurrentIrql();
        p_CurrentIrql = (unsigned __int32 *)&CurrentIrql;
        v67 = 4LL;
        tlgCreate1Sz_char((__int64)v68, v51);
        v69 = (int *)&v41;
        v42 = a5;
        v71 = (int *)&v42;
        v25 = (char *)v50;
        v41 = v49;
        v70 = 4LL;
        if ( !v50 )
        {
          v25 = "<unknown>";
        }
        v72 = 4LL;
        tlgCreate1Sz_char((__int64)v73, v25);
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140259078, byte_1401FD561, 0LL, 0LL, 0xEu, v52);
      }
    }
    else if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
    {
      v42 = v27;
      v53 = (int *)&v42;
      v28 = "<unknown>";
      v54 = 4LL;
      v55 = (int *)&v41;
      v41 = v19;
      v56 = 4LL;
      v57 = &CurrentIrql;
      v58 = 4LL;
      CurrentIrql = v18 != 0 ? v21 : 0;
      v60 = 4LL;
      v59 = &v39;
      v39 = v18 != 0 ? v17 : 0;
      if ( v26 )
      {
        v28 = v26;
      }
      tlgCreate1Sz_char((__int64)v61, v28);
      v62 = &v38;
      v37 = v36;
      v64 = &v37;
      v38 = v45;
      v63 = 4LL;
      v65 = 4LL;
      v29 = KeGetCurrentIrql();
      v67 = 4LL;
      v43 = v29;
      p_CurrentIrql = &v43;
      v30 = (char *)v50;
      if ( !v50 )
      {
        v30 = "<unknown>";
      }
      tlgCreate1Sz_char((__int64)v68, v30);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140259078, byte_1401FD44E, 0LL, 0LL, 0xBu, v52);
    }
    if ( dword_140259040 && !v44 && !KeGetCurrentIrql() )
    {
      LODWORD(v35) = 0;
      v31 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v19, g_ModuleName, v21, v17, 0LL, 0LL, v35);
      if ( v48 )
      {
        if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
        {
          v44 = 10;
          v53 = &v44;
          v55 = (int *)&v42;
          v54 = 4LL;
          v42 = v19;
          v57 = (int *)&v41;
          v56 = 4LL;
          v41 = v18 != 0 ? v21 : 0;
          v58 = 4LL;
          v60 = 4LL;
          CurrentIrql = v18 != 0 ? v17 : 0;
          v59 = (unsigned __int32 *)&CurrentIrql;
          if ( g_ModuleName )
          {
            v20 = (char *)g_ModuleName;
          }
          tlgCreate1Sz_char((__int64)v61, v20);
          v39 = v45;
          v62 = &v39;
          v38 = v36;
          v64 = &v38;
          p_CurrentIrql = &v37;
          v63 = 4LL;
          v65 = 4LL;
          v37 = v31;
          v67 = 4LL;
          tlgCreate1Sz_char((__int64)v68, v51);
          v43 = v49;
          v69 = (int *)&v43;
          v47 = a5;
          v71 = (int *)&v47;
          v70 = 4LL;
          v72 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140259078, byte_1401FD4BB, v32, 0LL, 0xDu, v52);
        }
      }
      else if ( (unsigned int)dword_140259078 > 5 && tlgKeywordOn((__int64)&dword_140259078, 0x400000000000LL) )
      {
        v44 = 10;
        v53 = &v44;
        v55 = (int *)&v42;
        v54 = 4LL;
        v42 = v19;
        v57 = (int *)&v41;
        v56 = 4LL;
        v41 = v18 != 0 ? v21 : 0;
        v58 = 4LL;
        v60 = 4LL;
        CurrentIrql = v18 != 0 ? v17 : 0;
        v59 = (unsigned __int32 *)&CurrentIrql;
        if ( g_ModuleName )
        {
          v20 = (char *)g_ModuleName;
        }
        tlgCreate1Sz_char((__int64)v61, v20);
        v39 = v45;
        v62 = &v39;
        v38 = v36;
        v64 = &v38;
        p_CurrentIrql = &v37;
        v63 = 4LL;
        v65 = 4LL;
        v37 = v31;
        v67 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140259078, byte_1401FD60B, v33, 0LL, 0xAu, v52);
      }
      if ( !v31 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v34 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v34 = (__int64 *)*v34;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v34 )
          {
            goto LABEL_53;
          }
          if ( *(v34 - 4) == a1 )
          {
            ++*((_DWORD *)v34 - 2);
            goto LABEL_53;
          }
        }
      }
    }
  }
}
