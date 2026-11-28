/*
 * XREFs of ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180084354
 * Callers:
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z @ 0x18008503C (-ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CTracer::StartTracingImpl(_QWORD *a1, const OLECHAR *a2)
{
  char v4; // r8
  int v5; // ecx
  char v6; // r13
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rsi
  _QWORD *v11; // r12
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  OLECHAR *v16; // rdi
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rsi
  __int64 v27; // r14
  __int64 v28; // rsi
  int v29; // eax
  OLECHAR *v30; // rdi
  OLECHAR *v31; // rdi
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  unsigned __int64 v37; // r14
  int v38; // r13d
  __int64 v39; // rdi
  int v40; // eax
  __int64 v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rdi
  __int64 v44; // rdi
  __int64 v45; // rdi
  __int64 v47; // [rsp+30h] [rbp-40h] BYREF
  __int64 v48; // [rsp+38h] [rbp-38h] BYREF
  OLECHAR *v49; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v50[2]; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::Diagnostics::CTracer *v51; // [rsp+58h] [rbp-18h] BYREF
  char v52; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned __int64 v54; // [rsp+B0h] [rbp+40h] BYREF
  OLECHAR *v55; // [rsp+C8h] [rbp+58h] BYREF

  v50[1] = -2LL;
  v54 = (unsigned __int64)a1;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v51, &v54);
  v5 = *((_DWORD *)qword_1801436D0 + 125);
  v6 = 1;
  if ( v5 != 1 && v5 != 4 )
  {
    v7 = -2017128432;
    v8 = 2277838864LL;
    v9 = 227LL;
LABEL_90:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)v8);
    goto LABEL_91;
  }
  *((_BYTE *)a1 + 8) = v4;
  v10 = a1[5];
  v11 = a1 + 6;
  v12 = a1[6];
  if ( v12 )
  {
    *v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v10 + 120LL))(v10, a1 + 6, 1LL);
  v7 = v13;
  if ( v13 == -984076288 )
  {
    v14 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v13 = ((__int64 (__fastcall *)(_QWORD, GUID *, _QWORD, __int64, GUID *, _QWORD *))a1[4])(
            *a1,
            &GUID_b98b53f3_83ba_4837_8946_e886be8d4003,
            0LL,
            1LL,
            &GUID_bb5ed25c_a7a8_4cef_bffd_2d9c64cb457a,
            a1 + 6);
    v7 = v13;
    if ( v13 < 0 )
    {
      v9 = 249LL;
LABEL_89:
      v8 = (unsigned int)v13;
      goto LABEL_90;
    }
    v55 = 0LL;
    v15 = ((__int64 (__fastcall *)(_QWORD, GUID *, _QWORD, __int64, GUID *, OLECHAR **))a1[4])(
            *a1,
            &GUID_d66d26bf_6098_4b78_9d94_7bc219612ae4,
            0LL,
            1LL,
            &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
            &v55);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x105,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v15);
LABEL_50:
      v31 = v55;
      if ( !v55 )
        goto LABEL_91;
      v55 = 0LL;
      goto LABEL_52;
    }
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const OLECHAR **)a2;
    if ( a2 )
    {
      v16 = SysAllocString(a2);
      v49 = v16;
      if ( !v16 )
        ATL::AtlThrowImpl(-2147024882);
    }
    else
    {
      v16 = 0LL;
      v49 = 0LL;
    }
    v17 = (*(__int64 (__fastcall **)(OLECHAR *, OLECHAR *))(*(_QWORD *)v55 + 208LL))(v55, v16);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 264LL;
      goto LABEL_48;
    }
    LODWORD(v54) = 0;
    v20 = (*(__int64 (__fastcall **)(OLECHAR *, unsigned __int64 *))(*(_QWORD *)v55 + 224LL))(v55, &v54);
    v7 = v20;
    if ( v20 < 0 )
    {
      v18 = (unsigned int)v20;
      v19 = 269LL;
      goto LABEL_48;
    }
    if ( !Microsoft::Diagnostics::CTracer::ReserveTraceBuffer((unsigned int)v54) )
    {
      v7 = -2017128409;
      v18 = 2277838887LL;
      v19 = 277LL;
      goto LABEL_48;
    }
    a1[7] = (unsigned int)v54;
    v21 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64))(*(_QWORD *)*v11 + 56LL))(*v11, v55, 0xFFFFLL);
    v7 = v21;
    if ( v21 < 0 )
    {
      v18 = (unsigned int)v21;
      v19 = 280LL;
      goto LABEL_48;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[5] + 72LL))(a1[5], *v11);
    v7 = v22;
    if ( v22 < 0 && v22 != -984076287 )
      v6 = 0;
    if ( !v6 )
    {
      if ( v22 >= 0 )
      {
LABEL_49:
        SysFreeString(v16);
        goto LABEL_50;
      }
      v18 = (unsigned int)v22;
      v19 = 286LL;
LABEL_48:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v19,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)v18);
      goto LABEL_49;
    }
    if ( *((_BYTE *)a1 + 8) )
    {
      v48 = 0LL;
      v23 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[5])(
              a1[5],
              &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
              &v48);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 294LL;
        goto LABEL_37;
      }
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 56LL))(v48, *v11);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 295LL;
LABEL_37:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v24,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v23);
        v25 = v48;
        if ( v48 )
        {
          v48 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        goto LABEL_49;
      }
      v26 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    v27 = a1[5];
    v28 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v27 + 120LL))(v27, a1 + 6, 0xFFFFFFFFLL);
    v7 = v29;
    if ( v29 < 0 )
    {
      v18 = (unsigned int)v29;
      v19 = 301LL;
      goto LABEL_48;
    }
    SysFreeString(v16);
    v30 = v55;
    if ( v55 )
    {
      v55 = 0LL;
LABEL_80:
      (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v30 + 16LL))(v30);
    }
LABEL_81:
    v52 = 0;
    v7 = 0;
    goto LABEL_91;
  }
  if ( v13 < 0 )
  {
    v9 = 369LL;
    goto LABEL_89;
  }
  v32 = a1[7];
  AcquireSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
  Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining += v32;
  ReleaseSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
  a1[7] = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  v33 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, OLECHAR **))*v11)(
          *v11,
          &GUID_dbf29874_763e_492f_8d36_9ae8dbd89a1c,
          &v49);
  v7 = v33;
  if ( v33 >= 0 )
  {
    v36 = (*(__int64 (__fastcall **)(OLECHAR *, __int64 *))(*(_QWORD *)v49 + 80LL))(v49, &v48);
    v7 = v36;
    if ( v36 >= 0 )
    {
      v37 = 0LL;
      do
      {
        v47 = 0LL;
        LODWORD(v54) = 0;
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, unsigned __int64 *))(*(_QWORD *)v48 + 56LL))(
                v48,
                1LL,
                v50,
                &v54);
        if ( (_DWORD)v54 == 1 )
        {
          LODWORD(v55) = 0;
          v39 = v47;
          if ( v47 )
          {
            v47 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
          v40 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v50[0])(
                  v50[0],
                  &GUID_c732a38e_0699_4acc_9070_a0a43f568e34,
                  &v47);
          v7 = v40;
          if ( v40 < 0 )
          {
            v42 = 343LL;
LABEL_71:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v42,
              (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v40);
            v43 = v47;
            if ( v47 )
            {
              v47 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
            }
            goto LABEL_84;
          }
          v40 = (*(__int64 (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v47 + 224LL))(v47, &v55);
          v7 = v40;
          if ( v40 < 0 )
          {
            v42 = 344LL;
            goto LABEL_71;
          }
          v37 += (unsigned int)v55;
        }
        v41 = v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
      }
      while ( !v38 );
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x15D,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v38);
        v7 = v38;
        goto LABEL_84;
      }
      if ( !Microsoft::Diagnostics::CTracer::ReserveTraceBuffer(v37) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[5] + 88LL))(a1[5], *v11);
        v7 = -2017128409;
        v34 = 2277838887LL;
        v35 = 362LL;
        goto LABEL_83;
      }
      a1[7] = v37;
      v44 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      v30 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        goto LABEL_80;
      }
      goto LABEL_81;
    }
    v34 = (unsigned int)v36;
    v35 = 328LL;
  }
  else
  {
    v34 = (unsigned int)v33;
    v35 = 322LL;
  }
LABEL_83:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v35,
    (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
    (const char *)v34);
LABEL_84:
  v45 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v31 = v49;
  if ( v49 )
  {
    v49 = 0LL;
LABEL_52:
    (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v31 + 16LL))(v31);
  }
LABEL_91:
  if ( v52 )
    Microsoft::Diagnostics::CTracer::CancelTracing(v51);
  return v7;
}
