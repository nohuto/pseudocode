/*
 * XREFs of ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1800728C4
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B930 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Hide::Stop(SingleViewExperienceTelemetry::Hide *this, int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  __int64 v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  int v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  int v25; // [rsp+50h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+84h] [rbp-84h]
  void *v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+90h] [rbp-78h]
  int v33; // [rsp+94h] [rbp-74h]
  int *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  int *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  _BYTE v40[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  _BYTE v43[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  _BYTE v46[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  _BYTE v49[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  _BYTE v52[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  _BYTE v55[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v56[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  _BYTE v59[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v60[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v61; // [rsp+1C8h] [rbp+C0h]
  __int64 v62; // [rsp+1D0h] [rbp+C8h]
  int v63; // [rsp+210h] [rbp+108h] BYREF

  v63 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  if ( v5 )
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
    v11 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v11 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 40), 0x200000000000uLL) )
    {
      v12 = (const CHAR *)*((_QWORD *)v5 + 6);
      v20 = v5[1];
      v41 = &v20;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v12);
      v13 = (const CHAR *)*((_QWORD *)v5 + 15);
      v44 = v5 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v13);
      v14 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v23 = *v5;
      v47 = &v23;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v14);
      v15 = (const CHAR *)*((_QWORD *)v5 + 8);
      v22 = v5[6];
      v50 = &v22;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v15);
      v16 = (const CHAR *)*((_QWORD *)v5 + 10);
      v24 = v5[18];
      v53 = &v24;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v5 + 11));
      v17 = (const CHAR *)*((_QWORD *)v5 + 13);
      v25 = v5[24];
      v57 = &v25;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v5 + 14));
      v62 = 4LL;
      v61 = &v63;
      TlgWrite(v18, &unk_18061DC0B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  else
  {
    wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)this, &SRWLock);
    v6 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    v7 = *((_QWORD *)this + 6);
    v8 = *(_QWORD *)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u
      && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v8 + 24) & 0x200000000000LL) == *(_QWORD *)(v8 + 24) )
    {
      v19 = *(_DWORD *)(v7 + 84);
      v34 = &v19;
      v35 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v38 = &v63;
      v37 = 4LL;
      v39 = 4LL;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061DD18 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0x200000000000LL;
      v29 = *UserData;
      v31 = &unk_18061DD23;
      v30 = 2;
      v32 = 58;
      v33 = 1;
      EventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::Hide *)((char *)this + 8));
}
