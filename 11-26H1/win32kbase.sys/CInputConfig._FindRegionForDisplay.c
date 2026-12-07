/*
 * XREFs of ?_FindRegionForDisplay@CInputConfig@@AEAA_NAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@AEBUCInputSpace@@AEBUtagQDC_DATA@@PEAPEAUCInputSpaceRegion@@@Z
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CInputConfig::_FindRegionForDisplay(
        CInputConfig *this,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        const struct CInputSpace *a3,
        const struct tagQDC_DATA *a4,
        struct CInputSpaceRegion **a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct CInputSpaceRegion *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // r8
  unsigned int v14; // eax
  unsigned int v15; // r9d
  _QWORD **v16; // r13
  __int64 UserSessionState; // r14
  __int64 v18; // r8
  _QWORD *i; // r15
  _DWORD *v20; // rdi
  int v21; // ecx
  _ERESOURCE *v22; // rcx
  unsigned int v24; // [rsp+6Ch] [rbp+14h]
  unsigned int v25; // [rsp+80h] [rbp+28h]

  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, (__int64)a2, (__int64)a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 629);
  }
  v11 = 0LL;
  v12 = *((_QWORD *)a2 + 2);
  v13 = 0LL;
  v14 = *((_DWORD *)a2 + 6);
  v15 = *(_DWORD *)a4;
  *a5 = 0LL;
  v24 = HIDWORD(v12);
  v25 = v14;
  while ( (unsigned int)v13 < v15 )
  {
    v8 = *((_QWORD *)a4 + 1);
    v9 = 216LL * (unsigned int)v13;
    if ( *(_DWORD *)(v9 + v8 + 116) == *((_DWORD *)a2 + 29) && *(_DWORD *)(v9 + v8 + 120) == *((_DWORD *)a2 + 30) )
    {
      v12 = *(_QWORD *)(v9 + v8 + 16);
      v24 = HIDWORD(v12);
      v25 = *(_DWORD *)(v9 + v8 + 24);
      break;
    }
    v13 = (unsigned int)(v13 + 1);
  }
  v16 = (_QWORD **)((char *)a3 + 1456);
  UserSessionState = W32GetUserSessionState(v9, v8, v13);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  for ( i = *v16; ; i = (_QWORD *)*i )
  {
    v20 = 0LL;
    if ( i != v16 )
    {
      v20 = i + 2;
    }
    if ( !v20 )
    {
      break;
    }
    if ( !CInputConfig::LockExclusivelyHeld((__int64)(i + 2), 0LL, v18) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 140);
    }
    v21 = v20[6];
    if ( *((_DWORD *)a2 + 4) == v21 && *((_DWORD *)a2 + 5) == v20[7] && *((_DWORD *)a2 + 6) == v20[8] )
    {
      v22 = *(_ERESOURCE **)(UserSessionState + 19832);
      *a5 = (struct CInputSpaceRegion *)v20;
      ExReleaseResourceAndLeaveCriticalRegion(v22);
      return 1;
    }
    if ( (_DWORD)v12 == v21 && __PAIR64__(v25, v24) == *(_QWORD *)(v20 + 7) )
    {
      v11 = (struct CInputSpaceRegion *)v20;
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  if ( v11 )
  {
    *a5 = v11;
    return 1;
  }
  return 0;
}
