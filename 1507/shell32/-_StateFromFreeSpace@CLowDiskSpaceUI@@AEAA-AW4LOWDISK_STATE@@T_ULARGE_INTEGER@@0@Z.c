/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180069D84
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180069D18 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1801E677C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x18021C0B4 (-_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(CLowDiskSpaceUI *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r14
  unsigned int v8; // ebp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = &unk_18062D090;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  *((_DWORD *)a1 + 12) = a3 >> 20;
  v8 = 6;
  while ( 1 )
  {
    if ( *((_DWORD *)a1 + 10) )
    {
      if ( (v3[12] & 1) != 0
        && v5 <= *((unsigned int *)v3 + 2)
        && (*(_DWORD *)v3 != 5 || (unsigned int)CLowDiskSpaceUI::_CanShowWindowsOldUI(a1)) )
      {
        goto LABEL_7;
      }
      goto LABEL_21;
    }
    if ( (v3[12] & 2) == 0 )
      goto LABEL_21;
    v10 = *((unsigned int *)v3 + 2);
    if ( v4 >> 3 <= v10 )
      goto LABEL_21;
    v11 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == *((_DWORD *)a1 + 8) )
      break;
    if ( v5 >= v11 )
      goto LABEL_18;
LABEL_21:
    v3 += 36;
    if ( v3 == (_BYTE *)&unk_18062D168 )
      goto LABEL_8;
  }
  if ( v5 < v11 )
    goto LABEL_21;
  v10 = (unsigned int)(v10 + 3);
LABEL_18:
  if ( v5 > v10 || *(_DWORD *)v3 == 4 && a2 < 0x8CA00000 )
    goto LABEL_21;
LABEL_7:
  *((_DWORD *)a1 + 11) = 0;
  v8 = *(_DWORD *)v3;
LABEL_8:
  if ( *((_DWORD *)a1 + 10)
    && SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"TestLowStorageStateOnSystemVolume",
         &v12) >= 0
    && !v12 )
  {
    *((_DWORD *)a1 + 11) = 1;
    return 3;
  }
  return v8;
}
