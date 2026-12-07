/*
 * XREFs of SHEncryptFile
 * Callers:
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     SHELL32_SHEncryptFile
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z
 *     __security_check_cookie
 *     SHIsSystemFileEncryptable
 */

__int64 __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, __int64 a4)
{
  int CanEncrypt; // r8d
  int v9; // ecx
  int v10; // eax
  DWORD LastError; // ebx
  BOOL v12; // eax
  unsigned int v13; // edi
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v17; // eax
  DWORD v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+24h] [rbp-2Ch] BYREF
  void *v21; // [rsp+28h] [rbp-28h] BYREF
  int v22; // [rsp+30h] [rbp-20h]
  void *v23; // [rsp+38h] [rbp-18h]

  v21 = (void *)pszPath;
  v23 = 0LL;
  v22 = 0;
  v19 = 0;
  if ( a2 )
  {
    v20 = 0;
    CanEncrypt = CEfsUtil::CanEncrypt(&v21, &v19, &v20);
    if ( CanEncrypt >= 0 && CEfsUtil::SmartcardCredsNeededError(v19) )
    {
      if ( !a3 )
      {
        v10 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)&v21, a4);
LABEL_17:
        CanEncrypt = v10;
        goto LABEL_8;
      }
      if ( v9 > 0 )
      {
        CanEncrypt = (unsigned __int16)v9 | 0x80070000;
      }
      else
      {
        CanEncrypt = v9;
      }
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
  {
    v12 = EncryptFileW(pszPath);
  }
  else
  {
    v12 = DecryptFileW(pszPath, 0);
  }
  v13 = v12;
  if ( !v12 )
  {
    LastError = GetLastError();
    FileAttributesW = GetFileAttributesW(pszPath);
    if ( FileAttributesW != -1
      && (FileAttributesW & 5) != 0
      && ((FileAttributesW & 4) == 0 || SHIsSystemFileEncryptable(pszPath)) )
    {
      if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
      {
        for ( i = 0; i < 4; ++i )
        {
          if ( a2 )
          {
            v17 = EncryptFileW(pszPath);
          }
          else
          {
            v17 = DecryptFileW(pszPath, 0);
          }
          v13 = v17;
          v18 = GetLastError();
          LastError = v18;
          if ( v13 )
          {
            break;
          }
          if ( v18 != 32 )
          {
            break;
          }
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
