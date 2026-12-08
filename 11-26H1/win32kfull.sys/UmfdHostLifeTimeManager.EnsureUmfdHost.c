/*
 * XREFs of ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     GreNamedEscape
 *     UmfdHostLifeTimeManager_EnsureUmfdHost
 *     UmfdLoadFontFileView
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     _tlgKeywordOn
 *     UserPostWinLogonMessage
 */

char __fastcall UmfdHostLifeTimeManager::EnsureUmfdHost(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebp
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rbx
  bool v21; // zf
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // rbx
  LONG StateEvent; // esi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( *(_BYTE *)(v4 + 24277) )
  {
    return 0;
  }
  v5 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 24240LL;
  GreAcquirePushLockShared(v5);
  v8 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96);
  if ( *(_QWORD *)(v8 + 24176) == PsGetCurrentProcess(v10, v9, v11, v12) )
  {
    if ( v5 )
    {
      GreReleasePushLockShared(v5);
    }
    return 1;
  }
  if ( v5 )
  {
    GreReleasePushLockShared(v5);
  }
  v15 = -1073741595;
  v17 = *(_QWORD *)(W32GetSessionState(v14, v13) + 96);
  v18 = *(_QWORD *)(v17 + 24208);
  if ( v18 && *(_QWORD *)(v17 + 24216) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v18)
      || (v18 = *(_QWORD *)(W32GetSessionState(v18, v16) + 96), !*(_BYTE *)(v18 + 24274))
      || !KeReadStateEvent(*(PRKEVENT *)(v17 + 24216)) )
    {
      v26 = *(_QWORD *)(W32GetSessionState(v18, v16) + 96);
      StateEvent = KeReadStateEvent(*(PRKEVENT *)(v26 + 24216));
      if ( !UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(v29, v28)
        && !UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(v18, v16) )
      {
        if ( !StateEvent && (unsigned int)UserIsUserCritSecIn()
          || KeWaitForSingleObject(*(PVOID *)(v26 + 24208), Executive, 0, 0, 0LL) < 0
          || !*(_BYTE *)(*(_QWORD *)(W32GetSessionState(v31, v30) + 96) + 24274LL) )
        {
          return 0;
        }
        KeWaitForSingleObject(*(PVOID *)(v26 + 24216), Executive, 0, 0, 0LL);
      }
      goto LABEL_12;
    }
    v19 = 0;
  }
  else
  {
    v19 = -1073741595;
  }
  if ( v19 < 0 )
  {
    return 0;
  }
LABEL_12:
  if ( *(_BYTE *)(v4 + 24275) )
  {
    return 0;
  }
  v20 = *(_QWORD *)(W32GetSessionState(v18, v16) + 96);
  v21 = v20 == -24248;
  v22 = v20 + 24248;
  v32 = v22;
  if ( !v21 )
  {
    GreAcquirePushLockExclusive(v22);
  }
  if ( *(_BYTE *)(v4 + 24273) )
  {
    goto LABEL_23;
  }
  KeClearEvent(*(PRKEVENT *)(v4 + 24200));
  GreAcquirePushLockShared(v4 + 24256);
  if ( !*(_BYTE *)(v4 + 24276) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v24, v23) + 64672) )
    {
      goto LABEL_18;
    }
    *(_BYTE *)(v4 + 24276) = 1;
  }
  v15 = UserPostWinLogonMessage(1033LL, 0LL);
LABEL_18:
  if ( v4 != -24256 )
  {
    GreReleasePushLockShared(v4 + 24256);
  }
  if ( v15 < 0 )
  {
    if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x200000000000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1403B0AF8,
        byte_140380714);
    }
  }
  else
  {
    if ( !KeWaitForSingleObject(*(PVOID *)(v4 + 24200), Executive, 0, 0, 0LL) && *(_QWORD *)(v4 + 24176) )
    {
LABEL_23:
      if ( v22 )
      {
        GreReleasePushLockExclusive(v22);
      }
      return 1;
    }
    if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x200000000000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1403B0AF8,
        byte_14038073A);
    }
  }
  Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v32, 0);
  return 0;
}
