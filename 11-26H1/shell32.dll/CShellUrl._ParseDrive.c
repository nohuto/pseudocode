/*
 * XREFs of ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::_ParseDrive(CShellUrl *this, unsigned __int16 *a2)
{
  int CanContinue; // eax
  unsigned int v5; // edi
  int v7; // r10d
  HRESULT v8; // eax
  __int64 v9; // r9
  int v10; // ebx
  int v11; // [rsp+40h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-30h] BYREF
  WCHAR String[2]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+54h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CanContinue = CShellUrl::_CanContinue(this);
  v5 = CanContinue;
  if ( CanContinue >= 0 )
  {
    if ( PathGetDriveNumberW(a2) == -1 || a2[2] && (a2[2] != 92 || a2[3]) )
    {
      return 2147942487LL;
    }
    else
    {
      StringCchCopyW(String, 4uLL, a2);
      if ( !(_WORD)v14 )
      {
        v14 = v7;
      }
      ppidl = 0LL;
      v8 = SHGetSpecialFolderLocation(0LL, 0, &ppidl);
      v10 = v8;
      if ( v8 >= 0 )
      {
        v11 = 0;
        v10 = CShellUrl::_ParseRelativePidl(
                this,
                String,
                (ITEMIDLIST *)&v11,
                v9,
                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                0,
                1);
        if ( v10 >= 0 )
        {
          v10 = 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          943LL,
          (__int64)"shell\\shell32\\shellurl.cpp",
          (const char *)(unsigned int)v8);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      return (unsigned int)v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      929LL,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v5;
  }
}
