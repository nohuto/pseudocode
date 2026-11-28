/*
 * XREFs of ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010
 * Callers:
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18005F5B4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x180029564 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4TriggerPersistence@@@Z @ 0x18007268C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x180073894 (-AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@s.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18007392C (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180073CE0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Write(char *a1, char *a2, const GUID *a3, const GUID *a4)
{
  char **v4; // r13
  __int64 v7; // r12
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rdx
  __int64 v10; // rax
  __int64 result; // rax
  char *v12; // rbx
  char v13; // si
  const GUID *v14; // r8
  const GUID *v15; // r9
  const struct _TlgProvider_t *v16; // rdx
  __int64 v17; // rax
  char *v18; // rax
  __int64 v19; // rbx
  void **v20; // rsi
  void **v21; // rdi
  int v22; // eax
  const GUID *v23; // r8
  const GUID *v24; // r9
  unsigned int v25; // r15d
  char *v26; // rdi
  void *v27; // rcx
  void *v28; // rcx
  int pData; // [rsp+28h] [rbp-100h]
  char *v30; // [rsp+30h] [rbp-F8h] BYREF
  int v31; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-E8h] BYREF
  int v33; // [rsp+48h] [rbp-E0h] BYREF
  int v34; // [rsp+4Ch] [rbp-DCh] BYREF
  int v35; // [rsp+50h] [rbp-D8h] BYREF
  int v36; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v37; // [rsp+58h] [rbp-D0h] BYREF
  char v38; // [rsp+60h] [rbp-C8h]
  __int64 v39; // [rsp+68h] [rbp-C0h]
  _BYTE v40[32]; // [rsp+70h] [rbp-B8h] BYREF
  const struct _TlgProvider_t *v41; // [rsp+90h] [rbp-98h]
  __int64 v42; // [rsp+98h] [rbp-90h]
  char **v43; // [rsp+A0h] [rbp-88h]
  __int64 v44; // [rsp+A8h] [rbp-80h]
  int *v45; // [rsp+B0h] [rbp-78h]
  __int64 v46; // [rsp+B8h] [rbp-70h]
  int *v47; // [rsp+C0h] [rbp-68h]
  __int64 v48; // [rsp+C8h] [rbp-60h]
  char **v49; // [rsp+D0h] [rbp-58h]
  __int64 v50; // [rsp+D8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v39 = -2LL;
  v4 = (char **)a3;
  try
  {
    v7 = 0LL;
    if ( a2 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 6) + 41LL) && !*a2 )
      {
        if ( (unsigned int)dword_180143610 > 5 )
        {
          v8 = (const struct _TlgProvider_t *)(a2 + 8);
          if ( *((_QWORD *)a2 + 4) >= 0x10uLL )
            v8 = *(const struct _TlgProvider_t **)v8;
          v9 = (const struct _TlgProvider_t *)((char *)&psz.Data1 + 2);
          LODWORD(v10) = 0;
          if ( v8 )
          {
            v9 = v8;
            v10 = -1LL;
            do
              ++v10;
            while ( *((_BYTE *)v8 + v10) );
          }
          v41 = v9;
          v42 = (unsigned int)(v10 + 1);
          v33 = 0;
          v43 = (char **)&v33;
          v44 = 4LL;
          v31 = a2[1];
          v45 = &v31;
          v46 = 4LL;
          LODWORD(v32) = *a1;
          v47 = (int *)&v32;
          v48 = 4LL;
          LODWORD(v30) = a1[1];
          v49 = &v30;
          v50 = 4LL;
          TlgWrite(v8, &unk_1801123B0, a3, a4, 7u, (EVENT_DATA_DESCRIPTOR *)v40);
        }
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter((__int64)qword_180143758, 1, 0);
        return 2147942512LL;
      }
      v12 = a2 + 8;
      LOBYTE(a3) = *a2;
      v13 = Microsoft::Diagnostics::CAsimovEventBuffer::AddEvent(a1 + 64, a2 + 8, a3);
      if ( (unsigned int)dword_180143610 > 5 )
      {
        if ( *((_QWORD *)v12 + 3) >= 0x10uLL )
          v12 = *(char **)v12;
        v16 = (const struct _TlgProvider_t *)((char *)&psz.Data1 + 2);
        LODWORD(v17) = 0;
        if ( v12 )
        {
          v16 = (const struct _TlgProvider_t *)v12;
          v17 = -1LL;
          do
            ++v17;
          while ( v12[v17] );
        }
        v41 = v16;
        v42 = (unsigned int)(v17 + 1);
        LODWORD(v30) = *a2;
        v43 = &v30;
        v44 = 4LL;
        LODWORD(v32) = a2[1];
        v45 = (int *)&v32;
        v46 = 4LL;
        v31 = *a1;
        v47 = &v31;
        v48 = 4LL;
        v33 = a1[1];
        v49 = (char **)&v33;
        v50 = 4LL;
        TlgWrite((TraceLoggingHProvider)a1, &unk_180112338, v14, v15, 7u, (EVENT_DATA_DESCRIPTOR *)v40);
      }
      if ( v13 )
        return 0LL;
    }
    if ( *((_QWORD *)a1 + 11) == *((_QWORD *)a1 + 12) )
    {
      result = 0LL;
    }
    else
    {
      v30 = a1;
      wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v37, &v30);
      v18 = (char *)operator new(0x48uLL);
      v30 = v18;
      if ( v18 )
        v7 = Microsoft::Diagnostics::CAsimovEventBuffer::Commit(a1 + 64, v18);
      v19 = v7;
      v30 = (char *)v7;
      v35 = *(char *)(v7 + 64);
      v34 = *a1;
      v36 = a1[1];
      v20 = (void **)(v7 + 40);
      v21 = (void **)(v7 + 8);
      LOBYTE(pData) = *(_BYTE *)(v7 + 64);
      v22 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
              (Microsoft::Diagnostics::CRingBuffer *)a1,
              *(_DWORD *)(v7 + 68),
              pData);
      v25 = v22;
      if ( v22 == -2147024784 )
      {
        if ( (unsigned int)dword_180143610 > 5 )
        {
          v32 = *(_QWORD *)(v7 + 48) - *(_QWORD *)(v7 + 40);
          v41 = (const struct _TlgProvider_t *)&v32;
          v42 = 8LL;
          LODWORD(v30) = *(_DWORD *)(v7 + 68);
          v43 = &v30;
          v44 = 4LL;
          v45 = &v35;
          v46 = 4LL;
          v47 = &v34;
          v48 = 4LL;
          v49 = (char **)&v36;
          v50 = 4LL;
          TlgWrite((TraceLoggingHProvider)a1, &unk_1801122AC, v23, v24, 7u, (EVENT_DATA_DESCRIPTOR *)v40);
        }
        if ( v4 != &v30 )
        {
          v19 = 0LL;
          v26 = *v4;
          if ( (char *)v7 != *v4 )
          {
            if ( v26 )
            {
              v27 = (void *)*((_QWORD *)v26 + 5);
              if ( v27 )
              {
                operator delete(v27);
                *((_QWORD *)v26 + 5) = 0LL;
                *((_QWORD *)v26 + 6) = 0LL;
                *((_QWORD *)v26 + 7) = 0LL;
              }
              if ( *((_QWORD *)v26 + 4) >= 0x10uLL )
                operator delete(*((void **)v26 + 1));
              *((_QWORD *)v26 + 4) = 15LL;
              *((_QWORD *)v26 + 3) = 0LL;
              v26[8] = 0;
              operator delete(v26);
            }
            *v4 = (char *)v7;
          }
        }
        if ( v19 )
        {
          v28 = *(void **)(v19 + 40);
          if ( v28 )
          {
            operator delete(v28);
            *(_QWORD *)(v19 + 40) = 0LL;
            *(_QWORD *)(v19 + 48) = 0LL;
            *(_QWORD *)(v19 + 56) = 0LL;
          }
          if ( *(_QWORD *)(v19 + 32) >= 0x10uLL )
            operator delete(*(void **)(v19 + 8));
          *(_QWORD *)(v19 + 32) = 15LL;
          *(_QWORD *)(v19 + 24) = 0LL;
          *(_BYTE *)(v19 + 8) = 0;
          operator delete((void *)v19);
        }
        if ( v38 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v37 + 64));
        result = 2147942512LL;
      }
      else if ( v22 >= 0 )
      {
        if ( (unsigned int)dword_180143610 > 5 )
        {
          v32 = *(_QWORD *)(v7 + 48) - (_QWORD)*v20;
          v41 = (const struct _TlgProvider_t *)&v32;
          v42 = 8LL;
          LODWORD(v30) = *(_DWORD *)(v7 + 68);
          v43 = &v30;
          v44 = 4LL;
          v45 = &v35;
          v46 = 4LL;
          v47 = &v34;
          v48 = 4LL;
          v49 = (char **)&v36;
          v50 = 4LL;
          TlgWrite((TraceLoggingHProvider)a1, &unk_180112226, v23, v24, 7u, (EVENT_DATA_DESCRIPTOR *)v40);
        }
        if ( *v20 )
        {
          operator delete(*v20);
          *v20 = 0LL;
          *(_QWORD *)(v7 + 48) = 0LL;
          *(_QWORD *)(v7 + 56) = 0LL;
        }
        if ( *(_QWORD *)(v7 + 32) >= 0x10uLL )
          operator delete(*v21);
        *(_QWORD *)(v7 + 32) = 15LL;
        *(_QWORD *)(v7 + 24) = 0LL;
        *(_BYTE *)v21 = 0;
        operator delete((void *)v7);
        if ( v38 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v37 + 64));
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1DC,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
          (const char *)(unsigned int)v22);
        if ( *v20 )
        {
          operator delete(*v20);
          *v20 = 0LL;
          *(_QWORD *)(v7 + 48) = 0LL;
          *(_QWORD *)(v7 + 56) = 0LL;
        }
        if ( *(_QWORD *)(v7 + 32) >= 0x10uLL )
          operator delete(*v21);
        *(_QWORD *)(v7 + 32) = 15LL;
        *(_QWORD *)(v7 + 24) = 0LL;
        *(_BYTE *)v21 = 0;
        operator delete((void *)v7);
        if ( v38 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v37 + 64));
        result = v25;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v30) = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)(unsigned int)v30);
    return (unsigned int)v30;
  }
  return result;
}
