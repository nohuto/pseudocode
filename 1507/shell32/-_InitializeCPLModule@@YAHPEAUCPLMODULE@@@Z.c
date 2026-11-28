/*
 * XREFs of ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D21C
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18011CFB4 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011BFE8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18011D3EC (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18011D5D8 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _InitializeCPLModule(struct CPLMODULE *a1)
{
  unsigned int v2; // ebp
  FARPROC ProcAddress; // rax
  int v4; // eax
  int v5; // esi
  HDSA v6; // rax
  int v7; // edi
  const WCHAR *FileNameW; // rax
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF
  LPWSTR pszMenu; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+58h] [rbp-30h]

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
        v6 = g_pfn_DSA_Create(56, v4);
        *((_QWORD *)a1 + 70) = v6;
        if ( v6 )
        {
          v7 = 0;
          v2 = 1;
          if ( v5 <= 0 )
          {
LABEL_9:
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
            *((_DWORD *)a1 + 146) = 1;
            LeaveCriticalSection(&g_csCPLLoadedLock);
          }
          else
          {
            while ( 1 )
            {
              pszMenu = 0LL;
              memset_0(v12, 0, 0x30uLL);
              v13 = v7;
              if ( !(unsigned int)_InitializeControl(a1, &pszMenu) )
                break;
              SHStripMneumonicW(pszMenu);
              if ( DSA_InsertItem(*((HDSA *)a1 + 70), 0x7FFFFFFF, &pszMenu) < 0 )
                break;
              if ( ++v7 >= v5 )
                goto LABEL_9;
            }
            _TerminateControl(a1, &pszMenu);
            return 0;
          }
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
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = g_pfn_DPA_Create(4)) != 0LL )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return v2;
}
