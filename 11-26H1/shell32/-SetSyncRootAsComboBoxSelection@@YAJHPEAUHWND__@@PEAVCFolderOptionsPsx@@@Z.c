/*
 * XREFs of ?SetSyncRootAsComboBoxSelection@@YAJHPEAUHWND__@@PEAVCFolderOptionsPsx@@@Z @ 0x180219144
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SetSyncRootAsComboBoxSelection(int a1, HWND a2, struct CFolderOptionsPsx *a3)
{
  WPARAM v3; // rsi
  __int64 *v6; // rax
  char *v7; // rcx
  unsigned __int16 *v8; // rdx
  signed __int64 v9; // rcx
  int v10; // r9d
  int v11; // r8d
  __int64 *v12; // rcx
  __int64 *i; // rcx
  __int64 *j; // rcx
  WPARAM v15; // r8
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+40h] [rbp-228h] BYREF

  v3 = a1;
  pcbData[0] = 520;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"LaunchToSyncRoot",
          2,
          0LL,
          pvData,
          pcbData) )
  {
    v6 = (__int64 *)**((_QWORD **)a3 + 7);
    while ( !*((_BYTE *)v6 + 25) )
    {
      v7 = (char *)(v6 + 5);
      if ( (unsigned __int64)v6[8] > 7 )
        v7 = *(char **)v7;
      v8 = (unsigned __int16 *)pvData;
      v9 = v7 - pvData;
      do
      {
        v10 = *(unsigned __int16 *)((char *)v8 + v9);
        v11 = *v8 - v10;
        if ( v11 )
          break;
        ++v8;
      }
      while ( v10 );
      if ( !v11 )
      {
        if ( *((int *)v6 + 8) < 0 )
          break;
        v15 = *((int *)v6 + 8);
        goto LABEL_23;
      }
      v12 = (__int64 *)v6[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        v6 = (__int64 *)v6[2];
        for ( j = (__int64 *)*v12; !*((_BYTE *)j + 25); j = (__int64 *)*v6 )
          v6 = (__int64 *)*v6;
      }
    }
  }
  v15 = v3;
LABEL_23:
  SendMessageW(a2, 0x14Eu, v15, 0LL);
  return 0LL;
}
