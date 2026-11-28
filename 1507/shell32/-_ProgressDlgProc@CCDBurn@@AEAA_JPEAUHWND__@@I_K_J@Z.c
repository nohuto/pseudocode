/*
 * XREFs of ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FCBD4
 * Callers:
 *     ?s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180200670 (-s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18014B610 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_InitProgressPage@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FB59C (-_InitProgressPage@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1801FC04C (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1801FC87C (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801FE284 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 */

__int64 __fastcall CCDBurn::_ProgressDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // edi
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  HWND *v11; // r14
  int v12; // eax
  DWORD (__cdecl *v13)(LPVOID); // rcx
  DWORD Error; // eax
  HWND Parent; // rax
  HWND v16; // rax
  BOOL v18; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  if ( a3 == 78 )
  {
    v11 = (HWND *)a5;
    v12 = *(_DWORD *)(a5 + 16);
    switch ( v12 )
    {
      case -209:
        if ( *((_DWORD *)this + 178) )
          return v5;
        if ( ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3125, (LPCWSTR)0x3110, 0x134u) == 6 )
        {
          *((_DWORD *)this + 178) = 1;
          return v5;
        }
        SetWindowLongPtrW(a2, 0, 1LL);
        break;
      case -207:
        CCDBurn::_LockCurrentDrive(this, 0, 0);
        CCDBurn::_PostOperation(this, (__int64)a2);
        break;
      case -201:
        goto LABEL_19;
      case -200:
        CCDBurn::_InitProgressPage(this, a2);
        *((_QWORD *)this + 87) = a2;
        PostMessageW(*v11, 0x470u, 0LL, 0LL);
        SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 86), L"Erase", &v18, 0);
        if ( !v18 )
          SetTimer(a2, 1uLL, 0x3E8u, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)this + 32);
        v13 = (DWORD (__cdecl *)(LPVOID))CCDBurn::_BurnThread;
        if ( v18 )
          v13 = (DWORD (__cdecl *)(LPVOID))CCDBurn::_EraseThread;
        if ( !SHCreateThread(v13, this, 0xCu, 0LL) )
        {
          Error = ResultFromKnownLastError();
          PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 86), L"HR", Error);
          Parent = GetParent(a2);
          PostMessageW(Parent, 0x470u, 0LL, 2LL);
          v16 = GetParent(a2);
          PostMessageW(v16, 0x471u, 1uLL, 0LL);
          CCDBurn::Release(this);
        }
        break;
      default:
        return v5;
    }
    return 1;
  }
  if ( a3 != 275 )
    return v5;
  if ( a4 != 1 )
    return v5;
  v8 = *((_DWORD *)this + 193);
  LODWORD(v9) = 10;
  if ( v8 < 0xA )
    return v5;
  if ( v8 >= 0x14 )
  {
LABEL_19:
    KillTimer(a2, 1uLL);
    return v5;
  }
  v10 = *((_QWORD *)this + 92);
  if ( v10 )
    v9 = 10LL * *((_QWORD *)this + 93) / v10;
  CCDBurn::_SetProgress(this, v9 + 10);
  return v5;
}
