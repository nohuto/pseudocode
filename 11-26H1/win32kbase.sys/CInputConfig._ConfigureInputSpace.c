/*
 * XREFs of ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 * Callees:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?Reset@CInputSpace@@QEAAXPEAU1@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CInputConfig::_ConfigureInputSpace(CInputConfig *this, struct CInputSpace *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edi
  __int64 UserSessionState; // rsi
  CInputConfig *v10; // rbx
  CInputConfig *i; // r8
  _DWORD *v12; // rdx
  char *v13; // rax
  char *v14; // rsi
  CInputConfig *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  CInputConfig **v18; // rax
  CInputConfig *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  CInputConfig *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 CurrentProcessWin32Process; // rax

  v8 = 0;
  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, (__int64)a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 414);
  }
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v10 = *(CInputConfig **)this;
  for ( i = **(CInputConfig ***)this; ; i = *(CInputConfig **)i )
  {
    v12 = 0LL;
    if ( v10 != this )
    {
      v12 = (_DWORD *)((char *)v10 + 16);
    }
    if ( !v12 )
    {
      break;
    }
    if ( *v12 == *(_DWORD *)a2 && v12[1] == *((_DWORD *)a2 + 1) )
    {
      if ( !CInputConfig::LockExclusivelyHeld((__int64)v10 + 16, (__int64)v12, (__int64)i) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 397);
      }
      CInputConfig::_FreeInputSpace(v19, (struct _LIST_ENTRY *)v10, v20);
      break;
    }
    v10 = i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  if ( *((_DWORD *)a2 + 363) || *((_BYTE *)a2 + 1448) )
  {
    v13 = (char *)Win32AllocPoolZInitImpl(256LL, 0x5D0uLL, 1231962991LL);
    v14 = v13;
    if ( !v13 )
    {
      return (unsigned int)-1073741801;
    }
    CInputSpace::Reset((CInputSpace *)(v13 + 16), (struct CInputSpace ***)a2);
    CInputConfig::_ProcessInputSpace(v15, (struct CInputSpace *)(v14 + 16), v16);
    v18 = (CInputConfig **)*((_QWORD *)this + 1);
    if ( *v18 != this )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v14 = this;
    *((_QWORD *)v14 + 1) = v18;
    *v18 = (CInputConfig *)v14;
    *((_QWORD *)this + 1) = v14;
    if ( !v14[1464] )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      *((_QWORD *)v14 + 4) = CurrentProcessWin32Process;
      *(_QWORD *)(CurrentProcessWin32Process + 808) |= 0x2000000uLL;
    }
  }
  CInputConfig::_EnsureInputSpace(this);
  CInputConfig::_FindDefaultInputSpace(v22, v21, v23);
  CInputConfig::_CommitInputSpaces(this, v24, v25);
  return v8;
}
