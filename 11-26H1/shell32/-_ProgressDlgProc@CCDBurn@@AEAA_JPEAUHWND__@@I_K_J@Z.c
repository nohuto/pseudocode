/*
 * XREFs of ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CE33C
 * Callers:
 *     ?s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802D1090 (-s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     ?_InitProgressPage@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CC908 (-_InitProgressPage@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1802CD52C (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1802CDFF4 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1802CF2B4 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 */

__int64 __fastcall CCDBurn::_ProgressDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  HWND *v11; // r14
  int v12; // eax
  IPropertyBag *v13; // rcx
  BOOL v14; // ebp
  DWORD (__cdecl *v15)(LPVOID); // rcx
  DWORD Error; // eax
  HWND Parent; // rax
  HWND v18; // rax
  BOOL v20; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 == 78 )
  {
    v11 = (HWND *)a5;
    v12 = *(_DWORD *)(a5 + 16);
    switch ( v12 )
    {
      case -209:
        v7 = 0LL;
        if ( !*((_DWORD *)this + 178) )
        {
          if ( ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3125, (LPCWSTR)0x3110, 0x134u) == 6 )
          {
            *((_DWORD *)this + 178) = 1;
          }
          else
          {
            v7 = 1LL;
            SetWindowLongPtrW(a2, 0, 1LL);
          }
        }
        break;
      case -207:
        CCDBurn::_LockCurrentDrive(this, 0, 0);
        CCDBurn::_PostOperation(this, (__int64)a2);
        return 1LL;
      case -201:
        KillTimer(a2, 1uLL);
        return 0LL;
      default:
        v7 = 0LL;
        if ( v12 == -200 )
        {
          CCDBurn::_InitProgressPage(this, a2);
          *((_QWORD *)this + 87) = a2;
          PostMessageW(*v11, 0x470u, 0LL, 0LL);
          v13 = (IPropertyBag *)*((_QWORD *)this + 86);
          v20 = 0;
          SHPropertyBag_ReadBOOLDef(v13, L"Erase", &v20, 0);
          v14 = v20;
          v7 = 1LL;
          if ( !v20 )
            SetTimer(a2, 1uLL, 0x3E8u, 0LL);
          _InterlockedAdd((volatile signed __int32 *)this + 32, 1u);
          v15 = (DWORD (__cdecl *)(LPVOID))CCDBurn::_EraseThread;
          if ( !v14 )
            v15 = (DWORD (__cdecl *)(LPVOID))CCDBurn::_BurnThread;
          if ( !SHCreateThread(v15, this, 0xCu, 0LL) )
          {
            Error = ResultFromKnownLastError();
            PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 86), L"HR", Error);
            Parent = GetParent(a2);
            PostMessageW(Parent, 0x470u, 0LL, 2LL);
            v18 = GetParent(a2);
            PostMessageW(v18, 0x471u, 1uLL, 0LL);
            CCDBurn::Release(this);
          }
        }
        break;
    }
  }
  else
  {
    v7 = 0LL;
    if ( a3 == 275 && a4 == 1 )
    {
      v8 = *((_DWORD *)this + 193);
      LODWORD(v9) = 10;
      if ( v8 >= 0xA )
      {
        if ( v8 >= 0x14 )
        {
          KillTimer(a2, 1uLL);
        }
        else
        {
          v10 = *((_QWORD *)this + 92);
          if ( v10 )
            v9 = 10LL * *((_QWORD *)this + 93) / v10;
          CCDBurn::_SetProgress(this, v9 + 10);
        }
      }
    }
  }
  return v7;
}
