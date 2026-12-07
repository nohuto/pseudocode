/*
 * XREFs of EditionLLMouseWheelHookWithSourceIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     __security_check_cookie
 *     PhkFirstValid
 */

__int64 __fastcall EditionLLMouseWheelHookWithSourceIdentity(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  char v5; // di
  __int64 v6; // r13
  struct tagTHREADINFO *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 Valid; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  __int64 v23; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  const char **v29; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v30; // [rsp+38h] [rbp-38h] BYREF
  __int64 v31; // [rsp+40h] [rbp-30h]
  int v32; // [rsp+48h] [rbp-28h]
  __int64 v33; // [rsp+4Ch] [rbp-24h]
  int v34; // [rsp+54h] [rbp-1Ch]
  __int64 v35; // [rsp+58h] [rbp-18h]

  v5 = *(_BYTE *)(a1 + 12) & 1;
  v6 = a2;
  v9 = PtiCurrent();
  if ( (unsigned __int8)IsInputThread(v11, v10, v12) )
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 19840);
  }
  else
  {
    v17 = (__int64)v9;
  }
  Valid = PhkFirstValid(v17, 14LL, v15, v16);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v29, "LowLevelMouseWheelHook", 0LL);
    LLHookDispatchUIPIState::Guard::Guard((__int64)&v30, a1);
    if ( v5 && !*(_BYTE *)(a3 + 12) )
    {
      LLHookDispatchUIPIState::SetInjector((__int64)v9 + 1600, a3);
    }
    if ( xxxCallHook2(Valid, 0LL, v6, a1, 1u) )
    {
      v21 = v30;
      *v30 = v31;
      *((_DWORD *)v21 + 2) = v32;
      v22 = v30;
      *(_QWORD *)((char *)v30 + 12) = v33;
      *((_DWORD *)v22 + 5) = v34;
      v23 = (__int64)v30;
      v30[3] = v35;
LABEL_10:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v29, v23);
      return 1LL;
    }
    if ( a4
      && !IsGpqForegroundAccessibleOnInputThread(
            v5,
            (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)a3,
            v20) )
    {
      MSGLUA_GPQFOREGROUND();
      v25 = v30;
      *v30 = v31;
      *((_DWORD *)v25 + 2) = v32;
      v26 = v30;
      *(_QWORD *)((char *)v30 + 12) = v33;
      *((_DWORD *)v26 + 5) = v34;
      v30[3] = v35;
      goto LABEL_10;
    }
    v27 = v30;
    *v30 = v31;
    *((_DWORD *)v27 + 2) = v32;
    v28 = v30;
    *(_QWORD *)((char *)v30 + 12) = v33;
    *((_DWORD *)v28 + 5) = v34;
    v30[3] = v35;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v29, v19);
  }
  return 0LL;
}
