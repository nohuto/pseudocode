/*
 * XREFs of EditionLLMouseButtonHookWithSourceIdentity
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

__int64 __fastcall EditionLLMouseButtonHookWithSourceIdentity(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 Valid; // r14
  unsigned int v15; // r12d
  struct tagTHREADINFO *v16; // rax
  char v17; // si
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  __int64 v23; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  unsigned int v29; // [rsp+30h] [rbp-48h]
  const char **v30; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-38h] BYREF
  __int64 v32; // [rsp+48h] [rbp-30h]
  int v33; // [rsp+50h] [rbp-28h]
  __int64 v34; // [rsp+54h] [rbp-24h]
  int v35; // [rsp+5Ch] [rbp-1Ch]
  __int64 v36; // [rsp+60h] [rbp-18h]

  v29 = a3;
  if ( *(_DWORD *)(a1 + 92) == 2 )
  {
    v7 = *(_QWORD *)(a1 + 80);
  }
  else
  {
    v7 = 0LL;
  }
  if ( (unsigned __int8)IsInputThread(a1, a2, a3) )
  {
    v11 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v9, v8, v10) + 19840);
  }
  else
  {
    v11 = PtiCurrent();
  }
  Valid = PhkFirstValid((__int64)v11, 14LL, v12, v13);
  if ( Valid )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v30, "LowLevelMouseButtonHook", 0LL);
    v15 = 1;
    v16 = PtiCurrent();
    v17 = *(_BYTE *)(a2 + 12) & 1;
    v18 = (__int64)v16 + 1600;
    LLHookDispatchUIPIState::Guard::Guard((__int64)&v31, a2);
    if ( v7 )
    {
      LLHookDispatchUIPIState::SetMouseHookTarget(v18, *(_QWORD *)(*(_QWORD *)(v7 + 16) + 456LL));
      v15 = 3;
    }
    if ( v17 && !*(_BYTE *)(a4 + 12) )
    {
      LLHookDispatchUIPIState::SetInjector(v18, a4);
    }
    if ( xxxCallHook2(Valid, 0LL, v29, a2, v15) )
    {
      v21 = v31;
      *v31 = v32;
      *((_DWORD *)v21 + 2) = v33;
      v22 = v31;
      *(_QWORD *)((char *)v31 + 12) = v34;
      *((_DWORD *)v22 + 5) = v35;
      v23 = (__int64)v31;
      v31[3] = v36;
LABEL_15:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v30, v23);
      return 1LL;
    }
    if ( a5
      && !IsGpqForegroundAccessibleOnInputThread(
            v17,
            (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)a4,
            v20) )
    {
      MSGLUA_GPQFOREGROUND();
      v25 = v31;
      *v31 = v32;
      *((_DWORD *)v25 + 2) = v33;
      v26 = v31;
      *(_QWORD *)((char *)v31 + 12) = v34;
      *((_DWORD *)v26 + 5) = v35;
      v31[3] = v36;
      goto LABEL_15;
    }
    v27 = v31;
    *v31 = v32;
    *((_DWORD *)v27 + 2) = v33;
    v28 = v31;
    *(_QWORD *)((char *)v31 + 12) = v34;
    *((_DWORD *)v28 + 5) = v35;
    v31[3] = v36;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v30, v19);
  }
  return 0LL;
}
