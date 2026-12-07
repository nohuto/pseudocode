/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??3@YAXPEAX_K@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  int v2; // esi
  char *v3; // rdi
  int v4; // eax
  _DWORD v5[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v6; // [rsp+38h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-78h] BYREF
  void *v9; // [rsp+60h] [rbp-68h]
  int v10; // [rsp+68h] [rbp-60h]
  int v11; // [rsp+6Ch] [rbp-5Ch]
  __int64 *v12; // [rsp+70h] [rbp-58h]
  __int64 v13; // [rsp+78h] [rbp-50h]
  _DWORD *v14; // [rsp+80h] [rbp-48h]
  __int64 v15; // [rsp+88h] [rbp-40h]

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC3u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  if ( *((_QWORD *)this + 72) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 72) = 0LL;
  }
  if ( *((_QWORD *)this + 75) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_DWORD *)this + 142) = 0;
  *((_QWORD *)this + 70) = 0LL;
  if ( *((_DWORD *)this + 136) )
  {
    v4 = NaDynamicLockStop();
    v2 = v4;
    if ( v4 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC4u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        v4);
    }
    *((_DWORD *)this + 136) = 0;
  }
  v3 = (char *)qword_1400E1118;
  if ( qword_1400E1118 )
  {
    *(_DWORD *)qword_1400E1118 = 2;
    if ( (unsigned int)dword_1400DD778 > 4 )
    {
      v5[0] = v2;
      v14 = v5;
      v6 = 0x1000000LL;
      v12 = &v6;
      UserData.Ptr = (ULONGLONG)off_1400DD780;
      v15 = 4LL;
      v13 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 516;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_1400DD780;
      v9 = &unk_1400CAFC8;
      UserData.Reserved = 2;
      v10 = 67;
      v11 = 1;
      v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v3 + 8), 0LL, 4u, &UserData);
      v3 = (char *)qword_1400E1118;
    }
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        _tlgWriteActivityAutoStop<0,4>(&dword_1400DD778, (const GUID *)(v3 + 8));
      }
      *(_DWORD *)v3 = 3;
      operator delete(v3);
    }
    qword_1400E1118 = 0LL;
  }
  *((_DWORD *)this + 137) = 0;
}
