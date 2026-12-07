/*
 * XREFs of _SaveLinkWithElevation
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     _SaveLinkWithElevation
 * Callees:
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _SaveLinkWithElevation
 *     memset_0
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  unsigned int v10; // eax
  int ClassID; // ebx
  int v12; // eax
  HWND v13; // rcx
  LPWSTR FileNameW; // rax
  __int64 v15; // [rsp+28h] [rbp-D8h]
  void *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v19; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v22[264]; // [rsp+480h] [rbp+380h] BYREF

  v4 = a2;
  if ( !a2 )
  {
    v4 = *(_QWORD *)(a1 + 8);
  }
  if ( !*(_DWORD *)(a1 + 36) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( !*(_BYTE *)(a1 + 1116) )
    {
      memset_0(v22, 0, 0x208uLL);
      if ( (int)_GetPathAndArgs((HWND *)a1, String, v6, v22, 0x104u) >= 0 )
      {
        (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 160LL))(v4, String);
        (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v4 + 88LL))(v4, v22);
      }
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
    {
      v7 = 1024LL;
    }
    else
    {
      v7 = 0LL;
    }
    SetLinkFlags(v4, v7, 1024LL);
    if ( *(_DWORD *)(a1 + 72) )
    {
      v8 = 0x2000LL;
    }
    else
    {
      v8 = 0LL;
    }
    SetLinkFlags(v4, v8, 0x2000LL);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v4, 0LL, 0LL) & 0x1000) != 0 )
  {
    GetDlgItemPath(*(HWND *)(a1 + 16), a2, String);
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 72LL))(v4, String);
  }
  (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v4 + 48LL))(v4, pszSource, 260LL);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
  {
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v4 + 56LL))(v4, String);
  }
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, v9);
  v10 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v10 <= 2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, (unsigned int)dword_18067A710[v10]);
  }
  if ( *(int *)(a1 + 40) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 136LL))(v4, a1 + 596);
  }
  v17 = 0LL;
  ClassID = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
              v4,
              &GUID_0000010b_0000_0000_c000_000000000046,
              &v17);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 48LL))(v17, 0LL, 1LL);
      if ( ClassID != -2147024891 )
      {
        goto LABEL_40;
      }
      if ( !a2 )
      {
        v12 = _ShowElevationDialog(*(HWND *)(a1 + 16));
        ClassID = v12;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            ClassID = -2147023673;
            goto LABEL_47;
          }
        }
        else
        {
          v19 = 0LL;
          ClassID = IUnknown_GetClassID(v4, (__int64)&v19);
          if ( ClassID < 0 )
          {
            goto LABEL_41;
          }
          if ( _(&v19, &CLSID_ShellLink) )
          {
            v19 = CLSID_ElevatableShellLink;
          }
          v13 = *(HWND *)(a1 + 16);
          v16 = 0LL;
          ClassID = CoCreateInstanceAsAdmin(v13, &v19, &GUID_000214f9_0000_0000_c000_000000000046, &v16);
          if ( ClassID < 0 )
          {
LABEL_41:
            if ( ClassID != -2147023673 && ClassID != -2144927744 )
            {
              if ( !a2 )
              {
                FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
                LODWORD(v15) = 48;
                SHSysErrorMessageBox(*(_QWORD *)(a1 + 16), 0LL, 4217LL, ClassID & 0xFFF, (__int64)FileNameW, v15);
              }
              goto LABEL_48;
            }
            goto LABEL_47;
          }
          v18 = 0LL;
          ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v16)(
                      v16,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v18);
          if ( ClassID >= 0 )
          {
            ClassID = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 40LL))(v18, a1 + 76, 2LL);
            if ( ClassID >= 0 )
            {
              ClassID = SaveLinkWithElevation(a1, v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
LABEL_40:
        if ( ClassID < 0 )
        {
          goto LABEL_41;
        }
LABEL_47:
        *(_DWORD *)(a1 + 36) = 0;
      }
    }
LABEL_48:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)ClassID;
}
