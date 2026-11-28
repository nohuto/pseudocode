/*
 * XREFs of ?StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x1800724C0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18006B6F8 (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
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

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StopActivity(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  int v16; // ecx
  const WCHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  int v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  int v31; // [rsp+50h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h]
  int v36; // [rsp+84h] [rbp-84h]
  void *v37; // [rsp+88h] [rbp-80h]
  int v38; // [rsp+90h] [rbp-78h]
  int v39; // [rsp+94h] [rbp-74h]
  int *v40; // [rsp+98h] [rbp-70h]
  int v41; // [rsp+A0h] [rbp-68h]
  int v42; // [rsp+A4h] [rbp-64h]
  DWORD *v43; // [rsp+A8h] [rbp-60h]
  int v44; // [rsp+B0h] [rbp-58h]
  int v45; // [rsp+B4h] [rbp-54h]
  char v46[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v47; // [rsp+D8h] [rbp-30h]
  int v48; // [rsp+E0h] [rbp-28h]
  int v49; // [rsp+E4h] [rbp-24h]
  char v50[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v51; // [rsp+F8h] [rbp-10h]
  int v52; // [rsp+100h] [rbp-8h]
  int v53; // [rsp+104h] [rbp-4h]
  char v54[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v55; // [rsp+118h] [rbp+10h]
  int v56; // [rsp+120h] [rbp+18h]
  int v57; // [rsp+124h] [rbp+1Ch]
  char v58[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v59; // [rsp+138h] [rbp+30h]
  int v60; // [rsp+140h] [rbp+38h]
  int v61; // [rsp+144h] [rbp+3Ch]
  char v62[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v63; // [rsp+158h] [rbp+50h]
  int v64; // [rsp+160h] [rbp+58h]
  int v65; // [rsp+164h] [rbp+5Ch]
  char v66[16]; // [rsp+168h] [rbp+60h] BYREF
  char v67[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v68; // [rsp+188h] [rbp+80h]
  int v69; // [rsp+190h] [rbp+88h]
  int v70; // [rsp+194h] [rbp+8Ch]
  char v71[16]; // [rsp+198h] [rbp+90h] BYREF
  char v72[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
    v12 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v12 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 40), 0x200000000000uLL) )
    {
      v13 = v4[1];
      v14 = (const CHAR *)*((_QWORD *)v4 + 6);
      v49 = 0;
      v26 = v13;
      v47 = &v26;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      v15 = (const CHAR *)*((_QWORD *)v4 + 15);
      v53 = 0;
      v51 = v4 + 14;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v15);
      v16 = *v4;
      v17 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v57 = 0;
      v29 = v16;
      v55 = &v29;
      v56 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v17);
      v18 = v4[6];
      v19 = (const CHAR *)*((_QWORD *)v4 + 8);
      v61 = 0;
      v28 = v18;
      v59 = &v28;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v19);
      v20 = v4[18];
      v21 = (const CHAR *)*((_QWORD *)v4 + 10);
      v65 = 0;
      v30 = v20;
      v63 = &v30;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v4 + 11));
      v22 = v4[24];
      v23 = (const CHAR *)*((_QWORD *)v4 + 13);
      v70 = 0;
      v31 = v22;
      v68 = &v31;
      v69 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCWSTR *)v4 + 14));
      TlgWrite(v24, &unk_18061E14D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v46);
    }
  }
  else
  {
    wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)this, &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *((_QWORD *)this + 6);
    v7 = *(_QWORD *)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *(_DWORD *)(v6 + 84);
      v42 = 0;
      v25 = v8;
      v40 = &v25;
      v41 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v45 = 0;
      v27 = CurrentThreadId;
      v43 = &v27;
      v44 = 4;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      EventDescriptor.Keyword = 0x200000000000LL;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061E266 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v7 + 32);
      v35 = *UserData;
      v37 = &unk_18061E271;
      v36 = 2;
      v38 = 70;
      v39 = 1;
      EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
