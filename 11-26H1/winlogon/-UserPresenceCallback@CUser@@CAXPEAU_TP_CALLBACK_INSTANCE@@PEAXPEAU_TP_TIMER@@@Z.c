/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140045330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140025DA8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_I @ 0x14008FAF0 (WPP_SF_I.c)
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  int LastError; // ebx
  RTL_SRWLOCK *v4; // rsi
  bool v6; // zf
  unsigned __int64 Ptr; // r13
  RTL_SRWLOCK *v8; // r12
  unsigned int v9; // r14d
  unsigned int Ptr_high; // eax
  ULONGLONG TickCount64; // r15
  __int64 v12; // r8
  RTL_SRWLOCK *v13; // rdi
  unsigned __int64 v14; // r14
  int v15; // eax
  unsigned __int64 v16; // rcx
  _TP_TIMER *v17; // rcx
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh]
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp-B8h] BYREF
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  GUID RelatedActivityId; // [rsp+88h] [rbp-78h] BYREF
  void *UserData; // [rsp+A0h] [rbp-60h] BYREF
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  void *v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]
  GUID *p_RelatedActivityId; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  unsigned int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  RTL_SRWLOCK **v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  char *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  char *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  RTL_SRWLOCK **v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  int *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]

  LastError = 0;
  v4 = a2 + 67;
  plii = 0LL;
  DueTime.QuadPart = 0LL;
  ChangeStamp = 0;
  AcquireSRWLockExclusive(a2 + 67);
  v6 = HIDWORD(a2[68].Ptr) == 2;
  v21 = v4;
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBEu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
    return;
  }
  Ptr = (unsigned __int64)a2[69].Ptr;
  v8 = (RTL_SRWLOCK *)a2[70].Ptr;
  v23 = (int)a2[71].Ptr;
  v9 = v23 + 1;
  v19 = 0;
  Ptr_high = HIDWORD(a2[71].Ptr);
  v20 = v23 + 1;
  LODWORD(a2[71].Ptr) = v23 + 1;
  v22 = Ptr_high;
  v18 = 0;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    v13 = 0LL;
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBFu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        LastError);
    }
    goto LABEL_44;
  }
  v21 = (RTL_SRWLOCK *)(TickCount64 - plii.dwTime);
  if ( (unsigned __int64)v21 >= Ptr )
  {
    v14 = Ptr;
    if ( !v22 || TickCount64 >= (unsigned __int64)v8 )
    {
      LastError = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, a2, 0LL);
      if ( LastError < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC1u,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            LastError);
        }
        goto LABEL_43;
      }
      v15 = NaDynamicLockForceEvaluate();
      v18 = 1;
      if ( v15 < 0 )
      {
        if ( (v15 & 0x1FFF0000) == 0x70000 )
        {
          LastError = (unsigned __int16)v15;
          if ( (_WORD)v15 )
            LastError = (unsigned __int16)v15 | 0xC0070000;
        }
        else
        {
          LastError = v15;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC2u,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            LastError);
        }
      }
      if ( TickCount64 >= (unsigned __int64)v8 )
      {
        v16 = Ptr * (unsigned int)(v23 + 2);
        if ( v16 > 0xDBBA0 )
          v16 = 900000LL;
        a2[70].Ptr = (char *)a2[70].Ptr + v16;
        v8 = (RTL_SRWLOCK *)a2[70].Ptr;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, v12, Ptr);
    }
    LODWORD(a2[71].Ptr) = 0;
    v14 = Ptr - (_QWORD)v21;
    v20 = 0;
    v19 = 1;
    v8 = (RTL_SRWLOCK *)(TickCount64 + Ptr - (_QWORD)v21);
    a2[70].Ptr = v8;
  }
  v17 = (_TP_TIMER *)a2[73].Ptr;
  if ( v17 )
  {
    DueTime.QuadPart = -10000LL * v14;
    TpSetTimer(v17, &DueTime, 0, 0);
  }
LABEL_43:
  v9 = v20;
  v13 = v21;
LABEL_44:
  if ( qword_1400E1118 )
  {
    RelatedActivityId = 0LL;
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400DD778 > 4 )
    {
      v54 = &v23;
      v52 = &v21;
      v50 = &v18;
      v48 = &v19;
      v46 = &v27;
      v44 = &v22;
      v42 = &v28;
      v40 = &v29;
      p_RelatedActivityId = &RelatedActivityId;
      UserData = off_1400DD780;
      EventDescriptor.Keyword = 0LL;
      v23 = LastError;
      v21 = v8;
      v27 = v13;
      v22 = v9;
      v28 = Ptr;
      v29 = 0x1000000LL;
      v55 = 4LL;
      v53 = 8LL;
      v51 = 1LL;
      v49 = 1LL;
      v47 = 8LL;
      v45 = 4LL;
      v43 = 8LL;
      v41 = 8LL;
      v39 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      v33 = *(unsigned __int16 *)off_1400DD780;
      v35 = &unk_1400CAF0C;
      v34 = 2;
      v36 = 176;
      v37 = 1;
      v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)((char *)qword_1400E1118 + 8),
        &RelatedActivityId,
        0xBu,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
