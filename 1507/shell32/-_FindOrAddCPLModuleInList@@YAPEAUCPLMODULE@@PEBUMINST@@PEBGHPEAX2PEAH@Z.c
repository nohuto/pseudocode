/*
 * XREFs of ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18011D66C
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18011CFB4 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18011DDE4 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18011CA28 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_GetCplInitEvent@@YAPEAXXZ @ 0x18011D1CC (-_GetCplInitEvent@@YAPEAXXZ.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D844 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18011DC14 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18011DD7C (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z @ 0x18011DDAC (-_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct CPLMODULE *__fastcall _FindOrAddCPLModuleInList(
        const struct MINST *a1,
        char *a2,
        int a3,
        void *a4,
        void *a5,
        int *a6)
{
  struct CPLMODULE *Ptr; // rbx
  int v7; // esi
  int v8; // ebp
  int v12; // edi
  char *v13; // rax
  char *v14; // rdi
  __int64 v15; // xmm1_8
  HANDLE CplInitEvent; // rax
  DWORD v18; // eax
  PVOID OldValue; // [rsp+28h] [rbp-40h] BYREF

  Ptr = 0LL;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
    if ( g_hacplmLoaded )
    {
      v12 = *(_DWORD *)g_hacplmLoaded;
      while ( --v12 >= 0 )
      {
        Ptr = 0LL;
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
        if ( v12 < *(_DWORD *)g_hacplmLoaded )
        {
          Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(g_hacplmLoaded, v12);
          CPL_AddModuleReference(Ptr);
        }
        LeaveCriticalSection(&g_csCPLLoadedLock);
        if ( Ptr )
        {
          if ( *((_QWORD *)Ptr + 1) == *(_QWORD *)a1 && *((_DWORD *)Ptr + 4) == *((_DWORD *)a1 + 2) )
            break;
          CPL_ReleaseModuleReference(Ptr);
          Ptr = 0LL;
        }
      }
    }
    if ( !Ptr && a3 )
    {
      v13 = (char *)LocalAlloc(0x40u, 0x250uLL);
      v14 = v13;
      if ( v13 )
      {
        *(_DWORD *)v13 = 1;
        *(_OWORD *)(v13 + 8) = *(_OWORD *)a1;
        v15 = *((_QWORD *)a1 + 2);
        *((_DWORD *)v13 + 146) = 0;
        *((_QWORD *)v13 + 3) = v15;
        *((_QWORD *)v13 + 71) = a4;
        *((_QWORD *)v13 + 72) = a5;
        GetModuleFileNameW(*(HMODULE *)a1, (LPWSTR)v13 + 16, 0x104u);
        if ( (unsigned int)IsOS_OS_WOW6432() && Wow64DisableWow64FsRedirection(&OldValue) )
        {
          if ( !PathFileExistsW((LPCWSTR)v14 + 16) )
            StringCchCopyW(v14 + 32, 260LL, a2);
          Wow64RevertWow64FsRedirection(OldValue);
        }
        if ( (unsigned int)_AddModule((struct CPLMODULE *)v14) )
        {
          Ptr = (struct CPLMODULE *)v14;
          *a6 = 1;
        }
        else
        {
          CPL_ReleaseModuleReference((struct CPLMODULE *)v14);
        }
      }
      v7 = 1;
    }
    LeaveCriticalSection(&g_csCPLLoadedLock);
    if ( !Ptr )
      goto LABEL_38;
    if ( v7 || (unsigned int)_IsModuleInitialized(Ptr) )
      return Ptr;
    CplInitEvent = _GetCplInitEvent();
    if ( CplInitEvent )
      v18 = WaitForSingleObject(CplInitEvent, 0x3E8u);
    else
      v18 = -1;
    if ( v18 )
    {
      CPL_ReleaseModuleReference(Ptr);
      Ptr = 0LL;
      if ( v8 >= 5 )
      {
        v7 = 1;
LABEL_38:
        if ( v7 )
          return Ptr;
      }
      else
      {
        ++v8;
      }
    }
    else
    {
      if ( (unsigned int)_IsModuleInitialized(Ptr) )
        return Ptr;
      CPL_ReleaseModuleReference(Ptr);
      Ptr = 0LL;
    }
  }
}
