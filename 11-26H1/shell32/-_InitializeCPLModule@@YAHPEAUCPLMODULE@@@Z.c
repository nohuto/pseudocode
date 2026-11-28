/*
 * XREFs of ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1801CA884
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801CA564 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1801CACC0 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1803DDE3C (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1803DE364 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

__int64 __fastcall _InitializeCPLModule(struct CPLMODULE *a1)
{
  int v2; // edi
  FARPROC ProcAddress; // rax
  int v4; // eax
  int v5; // esi
  HDSA v6; // rax
  const WCHAR *FileNameW; // rax
  LPWSTR ppwsz; // [rsp+30h] [rbp-19h] BYREF
  LPWSTR pszMenu[2]; // [rsp+38h] [rbp-11h] BYREF
  __int128 v11; // [rsp+48h] [rbp-1h]
  __int128 v12; // [rsp+58h] [rbp+Fh]
  __int64 v13; // [rsp+68h] [rbp+1Fh]

  v2 = 0;
  ProcAddress = GetProcAddress(*((HMODULE *)a1 + 1), "CPlApplet");
  *((_QWORD *)a1 + 69) = ProcAddress;
  if ( ProcAddress )
  {
    if ( CPL_CallEntry(a1, 0LL, 1u, 0LL, 0LL) )
    {
      v4 = CPL_CallEntry(a1, 0LL, 2u, 0LL, 0LL);
      v5 = v4;
      if ( v4 > 0 )
      {
        v6 = DSA_Create(56, v4);
        *((_QWORD *)a1 + 70) = v6;
        if ( v6 )
        {
          while ( v2 < v5 )
          {
            v12 = 0LL;
            LODWORD(v12) = v2;
            *(_OWORD *)pszMenu = 0LL;
            v13 = 0LL;
            v11 = 0LL;
            if ( !(unsigned int)_InitializeControl(a1, pszMenu)
              || (SHStripMneumonicW(pszMenu[0]), DSA_InsertItem(*((HDSA *)a1 + 70), 0x7FFFFFFF, pszMenu) < 0) )
            {
              _TerminateControl(a1, pszMenu);
              return 0;
            }
            ++v2;
          }
          v2 = 1;
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
          *((_DWORD *)a1 + 146) = 1;
          LeaveCriticalSection(&g_csCPLLoadedLock);
        }
      }
    }
    else
    {
      *((_QWORD *)a1 + 69) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&g_srwDontLoadLock);
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = DPA_Create(4)) != 0LL )
    {
      ppwsz = 0LL;
      FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return (unsigned int)v2;
}
