/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400366E0
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003D6E8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140043B74 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14008BF50 (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  int v2; // esi
  char *v3; // rdi
  int v4; // eax
  _DWORD v5[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v6; // [rsp+38h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-88h] BYREF
  void *UserData; // [rsp+50h] [rbp-78h] BYREF
  int v9; // [rsp+58h] [rbp-70h]
  int v10; // [rsp+5Ch] [rbp-6Ch]
  void *v11; // [rsp+60h] [rbp-68h]
  int v12; // [rsp+68h] [rbp-60h]
  int v13; // [rsp+6Ch] [rbp-5Ch]
  __int64 *v14; // [rsp+70h] [rbp-58h]
  __int64 v15; // [rsp+78h] [rbp-50h]
  _DWORD *v16; // [rsp+80h] [rbp-48h]
  __int64 v17; // [rsp+88h] [rbp-40h]

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 195LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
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
      v16 = v5;
      v6 = 0x1000000LL;
      v14 = &v6;
      UserData = off_1400DD780;
      v17 = 4LL;
      v15 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 516;
      EventDescriptor.Keyword = 0LL;
      v9 = *(unsigned __int16 *)off_1400DD780;
      v11 = &unk_1400CAFC8;
      v10 = 2;
      v12 = 67;
      v13 = 1;
      v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v3 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v3 = (char *)qword_1400E1118;
    }
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        _tlgWriteActivityAutoStop<0,4>(&dword_1400DD778, v3 + 8);
      }
      *(_DWORD *)v3 = 3;
      operator delete(v3, 0x28uLL);
    }
    qword_1400E1118 = 0LL;
  }
  *((_DWORD *)this + 137) = 0;
}
