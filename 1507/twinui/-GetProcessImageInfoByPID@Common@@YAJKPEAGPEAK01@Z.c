/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180200ECC
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18003E450 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18020108C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1802015A0 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD dwProcessId,
        char *a2,
        unsigned __int16 *a3,
        char *a4,
        unsigned __int16 *a5)
{
  signed int LastError; // edi
  int v8; // r14d
  int v9; // esi
  HANDLE v11; // rbx
  bool v12; // sf
  signed int v13; // eax
  wchar_t *v14; // r11
  __int64 v15; // r11
  unsigned __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v19; // [rsp+30h] [rbp-D0h]
  WCHAR ExeName; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[2078]; // [rsp+42h] [rbp-BEh] BYREF

  v19 = a3;
  ExeName = 0;
  LastError = 0;
  v8 = 0;
  v9 = 0;
  memset_0(v21, 0, sizeof(v21));
  dwSize = 1040;
  v11 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v11 )
    goto LABEL_26;
  LastError = GetLastError();
  v12 = LastError < 0;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = LastError < 0;
  }
  if ( !v12 )
  {
LABEL_26:
    if ( !QueryFullProcessImageNameW(v11, 0, &ExeName, &dwSize) )
    {
      v13 = GetLastError();
      LastError = v13;
      if ( v13 > 0 )
        LastError = (unsigned __int16)v13 | 0x80070000;
    }
    if ( LastError >= 0 )
    {
      v14 = wcsrchr((const wchar_t *)&ExeName, 0x5Cu);
      if ( v14 )
      {
        *v14 = 0;
        if ( a2 )
        {
          v8 = StringCchLengthW(v14 + 1, 0x7FFFFFFFuLL, &v17);
          if ( v8 >= 0 )
          {
            v8 = StringCchCopyW(a2, *(unsigned int *)v19, (char *)(v15 + 2));
            *(_DWORD *)v19 = v17 + 1;
          }
        }
        if ( a4 )
        {
          v9 = StringCchLengthW((const unsigned __int16 *)&ExeName, 0x7FFFFFFFuLL, &v17);
          if ( v9 >= 0 )
          {
            v9 = StringCchCopyW(a4, *(unsigned int *)a5, (char *)&ExeName);
            *(_DWORD *)a5 = v17 + 1;
          }
        }
      }
      else
      {
        LastError = -2147418113;
      }
    }
    if ( v11 )
      CloseHandle(v11);
    if ( LastError >= 0 )
    {
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)v9;
    }
  }
  return (unsigned int)LastError;
}
