/*
 * XREFs of ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1801CAA78
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801CA564 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803DD628 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetCplInitEvent@@YAPEAXXZ @ 0x18023A32C (-_GetCplInitEvent@@YAPEAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z @ 0x1803DDB38 (-CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803DDBA0 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x1803DDC54 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z @ 0x1803DE02C (-_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z.c)
 */

struct CPLMODULE *__fastcall _FindOrAddCPLModuleInList(
        const struct MINST *a1,
        unsigned __int16 *a2,
        int a3,
        void *a4,
        void *a5,
        int *a6)
{
  const struct CPLMODULE *v6; // rbx
  int v7; // esi
  int v8; // ebp
  int v12; // edi
  struct CPLMODULE *ModuleFromIndex; // rax
  char *v14; // rax
  unsigned __int16 *v15; // rdi
  void *CplInitEvent; // rax
  PVOID OldValue; // [rsp+28h] [rbp-50h] BYREF

  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
      if ( g_hacplmLoaded )
      {
        v12 = *(_DWORD *)g_hacplmLoaded;
        while ( --v12 >= 0 )
        {
          ModuleFromIndex = CPL_GetModuleFromIndex(v12);
          v6 = ModuleFromIndex;
          if ( ModuleFromIndex )
          {
            if ( *((_QWORD *)ModuleFromIndex + 1) == *(_QWORD *)a1
              && *((_DWORD *)ModuleFromIndex + 4) == *((_DWORD *)a1 + 2) )
            {
              goto LABEL_21;
            }
            CPL_ReleaseModuleReference(ModuleFromIndex);
            v6 = 0LL;
          }
        }
      }
      if ( !v6 && a3 )
      {
        v14 = (char *)LocalAlloc(0x40u, 0x250uLL);
        v15 = (unsigned __int16 *)v14;
        if ( v14 )
        {
          *(_DWORD *)v14 = 1;
          *(_OWORD *)(v14 + 8) = *(_OWORD *)a1;
          *((_QWORD *)v14 + 3) = *((_QWORD *)a1 + 2);
          *((_QWORD *)v14 + 71) = a4;
          *((_QWORD *)v14 + 72) = a5;
          *((_DWORD *)v14 + 146) = 0;
          GetModuleFileNameW(*(HMODULE *)a1, (LPWSTR)v14 + 16, 0x104u);
          if ( IsOS_OS_WOW6432() )
          {
            OldValue = 0LL;
            if ( Wow64DisableWow64FsRedirection(&OldValue) )
            {
              if ( !PathFileExistsW(v15 + 16) )
                StringCchCopyW(v15 + 16, 0x104uLL, a2);
              Wow64RevertWow64FsRedirection(OldValue);
            }
          }
          if ( (unsigned int)_AddModule((struct CPLMODULE *)v15) )
          {
            v6 = (const struct CPLMODULE *)v15;
            *a6 = 1;
          }
          else
          {
            CPL_ReleaseModuleReference((struct CPLMODULE *)v15);
          }
        }
        v7 = 1;
      }
LABEL_21:
      LeaveCriticalSection(&g_csCPLLoadedLock);
      if ( v6 )
        break;
      if ( v7 )
        return v6;
    }
    if ( v7 || (unsigned int)_IsModuleInitialized(v6) )
      return v6;
    CplInitEvent = _GetCplInitEvent();
    if ( !CplInitEvent || WaitForSingleObject(CplInitEvent, 0x3E8u) )
    {
      CPL_ReleaseModuleReference(v6);
      v6 = 0LL;
      if ( v8 >= 5 )
        return v6;
      ++v8;
    }
    else
    {
      if ( (unsigned int)_IsModuleInitialized(v6) )
        return v6;
      CPL_ReleaseModuleReference(v6);
      v6 = 0LL;
    }
  }
}
