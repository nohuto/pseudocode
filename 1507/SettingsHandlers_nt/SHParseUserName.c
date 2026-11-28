/*
 * XREFs of SHParseUserName @ 0x1801FE034
 * Callers:
 *     ?ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z @ 0x1801D027C (-ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x1801ED3B8 (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801ED7E4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18002CFF4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHParseUserName(WCHAR *a1, unsigned __int16 *a2, __int64 a3, char *a4, unsigned __int64 a5)
{
  int v8; // ebx
  PWSTR v9; // rax
  PWSTR v10; // rdi
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v8 = -2147467259;
  if ( a1 )
  {
    v9 = StrChrW(a1, 92);
    v10 = v9;
    if ( v9 )
    {
      v8 = StringCchCopyW(a4, (unsigned int)a5, (char *)v9 + 2);
      if ( v8 >= 0 )
      {
        v8 = StringCchCopyNW(a2, 0x100uLL, (size_t *)a1, v10 - a1);
        if ( v8 >= 0 )
        {
          nSize = 16;
          if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, (LPCWSTR)a2) )
            goto LABEL_9;
        }
      }
    }
    else
    {
      v8 = StringCchCopyW(a4, (unsigned int)a5, (char *)a1);
      if ( v8 >= 0 )
LABEL_9:
        *a2 = 0;
    }
  }
  return (unsigned int)v8;
}
