/*
 * XREFs of ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802D6910
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x180238FA0 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802D3DC0 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1802D7540 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x1802D7FC8 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x1802D85E8 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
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
  int *uFlags; // [rsp+20h] [rbp-318h]
  int v14; // [rsp+30h] [rbp-308h] BYREF
  int v15[3]; // [rsp+34h] [rbp-304h] BYREF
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
    if ( (unsigned int)CCheckDiskDialog::_EnterExclusive(this) )
    {
      v6 = 0LL;
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = (const WCHAR *)*((_QWORD *)this + 4);
      v14 = 0;
      v15[0] = 0;
      if ( SHGetFileInfoW(v7, 0x10u, &psfi, 0x2B8u, 0x210u) )
      {
        v6 = ShellConstructMessageStringW((__int64)g_hinst, 28841LL, psfi.szDisplayName);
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
                  &v14,
                  v15,
                  uFlags);
          v5 = v10;
          if ( v10 < 0 || v14 == 2 )
          {
            *((_DWORD *)this + 14) = 0;
            if ( v10 < 0 )
              break;
          }
          v11 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
          *(_QWORD *)((char *)this + 148) = a2;
          v5 = v11;
          *(_QWORD *)((char *)this + 172) = v6;
          if ( v11 < 0 )
            break;
        }
        while ( v11 != 1 && !*((_DWORD *)this + 22) && v14 != 2 );
      }
      CCheckDiskDialog::_ClearTLS(v9);
    }
    ReleaseMutex(*((HANDLE *)this + 6));
  }
  return (unsigned int)v5;
}
