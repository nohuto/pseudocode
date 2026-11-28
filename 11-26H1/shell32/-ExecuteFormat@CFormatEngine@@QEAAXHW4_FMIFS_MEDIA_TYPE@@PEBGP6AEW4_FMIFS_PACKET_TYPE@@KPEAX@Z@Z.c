/*
 * XREFs of ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801D3AC4
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803CB174 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x1802D7800 (-_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFormatEngine::ExecuteFormat(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const void *v5; // rsi
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  void (__fastcall **v12)(_QWORD, _QWORD, __int64, __int64); // rdi
  HMODULE v13; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v15[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]

  v5 = (const void *)(a1 + 670);
  *(_DWORD *)(a1 + 128) = 0;
  ppidl = 0LL;
  if ( SHILCreateFromPath((PCWSTR)(a1 + 670), &ppidl, 0LL) < 0 )
  {
    ppidl = 0LL;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, ppidl, 0LL);
    SHChangeNotifySuspendResume(1LL, ppidl, 1LL);
  }
  if ( *(_DWORD *)(a1 + 828) )
  {
    LibraryW = LoadLibraryW(L"DISKCOPY.DLL");
    *(_QWORD *)(a1 + 88) = LibraryW;
    if ( LibraryW
      && (ProcAddress = GetProcAddress(LibraryW, (LPCSTR)1),
          v12 = (void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96),
          (*(_QWORD *)(a1 + 96) = ProcAddress) != 0LL)
      || (v12 = (void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96), ResultFromKnownLastError() >= 0) )
    {
      (*v12)(*(_QWORD *)(a1 + 88), *(unsigned int *)(a1 + 12), a1 + 116, a5);
    }
    else
    {
      v13 = *(HMODULE *)(a1 + 88);
      if ( v13 )
      {
        FreeLibrary(v13);
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 116) = 1LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    v16 = 0LL;
    memset(v15, 0, sizeof(v15));
    CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v15, a2, 0);
    (*(void (__fastcall **)(const void *, _QWORD, __int64, _OWORD *, __int64))(a1 + 32))(v5, a3, a4, v15, a5);
    if ( !*(_DWORD *)(a1 + 124) && *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 128) = 0;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 140) = 1;
      CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v15, a2, 1);
      (*(void (__fastcall **)(const void *, _QWORD, __int64, _OWORD *, __int64))(a1 + 32))(v5, a3, a4, v15, a5);
    }
  }
  if ( ppidl )
  {
    SHChangeNotifySuspendResume(0LL, ppidl, 1LL);
    ILFree(ppidl);
  }
  SHChangeNotify(0x2000, 5u, v5, 0LL);
}
