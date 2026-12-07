/*
 * XREFs of SiIsWinPeHardDiskZeroUfdBoot
 * Callers:
 *     SiGetBiosSystemDisk
 * Callees:
 *     __security_check_cookie
 *     _snwscanf_s
 *     ExFreePoolWithTag
 *     SiGetBootDeviceNameFromRegistry
 *     SiIssueSynchronousIoctl
 *     SiIsWinPEBoot
 *     SiTranslateSymbolicLink
 */

bool __fastcall SiIsWinPeHardDiskZeroUfdBoot(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool result; // al
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bl
  wchar_t *v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  bool v11; // zf
  int v12; // [rsp+30h] [rbp-29h] BYREF
  int v13; // [rsp+34h] [rbp-25h] BYREF
  int v14; // [rsp+38h] [rbp-21h] BYREF
  wchar_t *Src; // [rsp+40h] [rbp-19h] BYREF
  wchar_t *v16; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v18; // [rsp+60h] [rbp+7h] BYREF
  __int128 v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+80h] [rbp+27h]

  Src = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v13 = 0;
  v12 = 0;
  memset(v17, 0, 12);
  v14 = 0;
  result = SiIsWinPEBoot(a1, a2, a3, a4);
  if ( result )
  {
    v7 = 0;
    if ( (int)SiGetBootDeviceNameFromRegistry(L"FirmwareBootDevice", &Src, v5, v6) >= 0 )
    {
      v8 = Src;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( Src[v9] );
      if ( snwscanf_s(Src, v9 + 1, L"multi(%d)disk(%d)rdisk(%d)", &v12, &v13, &v14) == 3
        && !v12
        && !v13
        && !v14
        && SiTranslateSymbolicLink(L"\\ArcName\\multi(0)disk(0)rdisk(0)", &v16) >= 0 )
      {
        ExFreePoolWithTag(v8, 0);
        v20 = 0LL;
        memset(v17, 0, 12);
        v18 = 0LL;
        v19 = 0LL;
        v10 = SiIssueSynchronousIoctl(v16, 0x2D1400u, v17, 0xCu, &v18, 0x28u);
        if ( v10 >= 0 )
        {
          v11 = HIDWORD(v19) == 7;
        }
        else
        {
          v11 = v10 == -1073741766;
        }
        if ( v11 )
        {
          return 1;
        }
      }
    }
    return v7;
  }
  return result;
}
