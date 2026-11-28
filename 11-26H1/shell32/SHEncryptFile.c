/*
 * XREFs of SHEncryptFile @ 0x1803DCB58
 * Callers:
 *     SHELL32_SHEncryptFile @ 0x18035A1C0 (SHELL32_SHEncryptFile.c)
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x1803CD480 (-EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803CD4C0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     SHIsSystemFileEncryptable @ 0x1803DCD84 (SHIsSystemFileEncryptable.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805B96B0 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805B9778 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1805B9A70 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805B9B6C (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1805B9D60 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, HWND a4)
{
  signed int CanEncrypt; // r8d
  int v9; // ecx
  signed int v10; // eax
  DWORD LastError; // ebx
  BOOL v12; // eax
  unsigned int v13; // edi
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v17; // eax
  DWORD v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR v21; // [rsp+28h] [rbp-28h] BYREF
  int v22; // [rsp+30h] [rbp-20h]
  void *v23; // [rsp+38h] [rbp-18h]

  v21 = pszPath;
  v23 = 0LL;
  v22 = 0;
  v19 = 0;
  if ( a2 )
  {
    v20 = 0;
    CanEncrypt = CEfsUtil::CanEncrypt((CEfsUtil *)&v21, &v19, &v20);
    if ( CanEncrypt >= 0 && (unsigned int)CEfsUtil::SmartcardCredsNeededError(v19) )
    {
      if ( !a3 )
      {
        v10 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)&v21, a4);
LABEL_17:
        CanEncrypt = v10;
        goto LABEL_8;
      }
      if ( v9 > 0 )
        CanEncrypt = (unsigned __int16)v9 | 0x80070000;
      else
        CanEncrypt = v9;
    }
  }
  else
  {
    CanEncrypt = CEfsUtil::IsPinRequired((CEfsUtil *)&v21, (int *)&v19);
    if ( CanEncrypt >= 0 && v19 )
    {
      if ( a3 )
      {
        LastError = -2146893790;
        goto LABEL_19;
      }
      v10 = CEfsUtil::SetPinOnFile((CEfsUtil *)&v21, a4);
      goto LABEL_17;
    }
  }
LABEL_8:
  LastError = 0;
  if ( CanEncrypt < 0 )
  {
    LastError = CanEncrypt;
LABEL_19:
    v13 = 0;
    goto LABEL_20;
  }
  if ( a2 )
    v12 = EncryptFileW(pszPath);
  else
    v12 = DecryptFileW(pszPath, 0);
  v13 = v12;
  if ( !v12 )
  {
    LastError = GetLastError();
    FileAttributesW = GetFileAttributesW(pszPath);
    if ( FileAttributesW != -1
      && (FileAttributesW & 5) != 0
      && ((FileAttributesW & 4) == 0 || (unsigned int)SHIsSystemFileEncryptable(pszPath)) )
    {
      if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
      {
        for ( i = 0; i < 4; ++i )
        {
          if ( a2 )
            v17 = EncryptFileW(pszPath);
          else
            v17 = DecryptFileW(pszPath, 0);
          v13 = v17;
          v18 = GetLastError();
          LastError = v18;
          if ( v13 )
            break;
          if ( v18 != 32 )
            break;
          Sleep(0x1F4u);
        }
        SetFileAttributesW(pszPath, FileAttributesW);
      }
    }
  }
LABEL_20:
  SetLastError(LastError);
  operator delete(v23, (const struct std::nothrow_t *)1);
  return v13;
}
