/*
 * XREFs of ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ShellConstructMessageStringW
 */

__int64 __fastcall CCheckDiskDialog::Show(CCheckDiskDialog *this, HWND a2, const unsigned __int16 *a3)
{
  HRESULT v5; // edi
  __int64 v6; // rsi
  const WCHAR *v7; // rcx
  HRESULT v8; // eax
  CCheckDiskDialog *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+30h] [rbp-308h] BYREF
  int v14[3]; // [rsp+34h] [rbp-304h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF

  v5 = SHStrDupW(a3, (LPWSTR *)this + 4);
  *((_QWORD *)this + 3) = a2;
  SetProcessDPIAware();
  if ( v5 < 0 )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    if ( CCheckDiskDialog::_EnterExclusive((LPCWSTR *)this) )
    {
      v6 = 0LL;
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = (const WCHAR *)*((_QWORD *)this + 4);
      v13 = 0;
      v14[0] = 0;
      if ( SHGetFileInfoW(v7, 0x10u, &psfi, 0x2B8u, 0x210u) )
      {
        v6 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x70A9, psfi.szDisplayName);
        *((_QWORD *)this + 17) = v6;
      }
      v8 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
      *(_QWORD *)((char *)this + 148) = a2;
      v5 = v8;
      *(_QWORD *)((char *)this + 172) = v6;
      CCheckDiskDialog::_SetThisInTLS(this);
      if ( v5 >= 0 )
      {
        do
        {
          v10 = CCheckDiskDialog::_LaunchTaskDialog(
                  v9,
                  (const struct _TASKDIALOGCONFIG *)((char *)this + 144),
                  &v13,
                  v14);
          v5 = v10;
          if ( v10 < 0 || v13 == 2 )
          {
            *((_DWORD *)this + 14) = 0;
            if ( v10 < 0 )
            {
              break;
            }
          }
          v11 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
          *(_QWORD *)((char *)this + 148) = a2;
          v5 = v11;
          *(_QWORD *)((char *)this + 172) = v6;
          if ( v11 < 0 )
          {
            break;
          }
        }
        while ( v11 != 1 && !*((_DWORD *)this + 22) && v13 != 2 );
      }
      CCheckDiskDialog::_ClearTLS(v9);
    }
    ReleaseMutex(*((HANDLE *)this + 6));
  }
  return (unsigned int)v5;
}
