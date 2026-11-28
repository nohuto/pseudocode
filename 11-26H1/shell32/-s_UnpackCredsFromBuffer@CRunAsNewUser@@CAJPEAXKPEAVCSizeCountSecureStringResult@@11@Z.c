/*
 * XREFs of ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x18027F6C8
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1802BEB30 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x18027F8EC (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x1802BDFF0 (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRunAsNewUser::s_UnpackCredsFromBuffer(
        PVOID pAuthBuffer,
        DWORD cbAuthBuffer,
        unsigned __int16 **this,
        WCHAR **a4,
        LPWSTR *a5)
{
  signed int LastError; // eax
  int v10; // ebx
  signed int v11; // eax
  unsigned __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  PCWSTR UserName; // [rsp+58h] [rbp-28h]
  DWORD domainBufferSize; // [rsp+60h] [rbp-20h] BYREF
  DWORD pcchMaxDomainName; // [rsp+64h] [rbp-1Ch] BYREF
  DWORD pcchMaxPassword; // [rsp+68h] [rbp-18h] BYREF

  domainBufferSize = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  if ( CredUnPackAuthenticationBufferW(
         1u,
         pAuthBuffer,
         cbAuthBuffer,
         0LL,
         &domainBufferSize,
         0LL,
         &pcchMaxDomainName,
         0LL,
         &pcchMaxPassword) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError == 122 )
      goto LABEL_8;
    if ( LastError )
    {
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v10 = -2147467259;
    }
    if ( v10 >= 0 )
    {
LABEL_8:
      v10 = CSizeCountSecureStringResult::Allocate((CSizeCountSecureStringResult *)this, domainBufferSize);
      if ( v10 >= 0 )
      {
        v10 = CSizeCountSecureStringResult::Allocate((CSizeCountSecureStringResult *)a4, pcchMaxDomainName);
        if ( v10 >= 0 )
        {
          v10 = CSizeCountSecureStringResult::Allocate((CSizeCountSecureStringResult *)a5, pcchMaxPassword);
          if ( v10 >= 0 )
          {
            if ( CredUnPackAuthenticationBufferW(
                   1u,
                   pAuthBuffer,
                   cbAuthBuffer,
                   this[1],
                   &domainBufferSize,
                   a4[1],
                   &pcchMaxDomainName,
                   a5[1],
                   &pcchMaxPassword) )
            {
              if ( !*a4[1] || !pcchMaxDomainName )
              {
                v10 = CSizeCountSecureStringResult::Allocate((CSizeCountSecureStringResult *)a4, domainBufferSize);
                if ( v10 >= 0 )
                {
                  LODWORD(v13) = 0;
                  UserName = 0LL;
                  v10 = CSizeCountSecureStringResult::Allocate((CSizeCountSecureStringResult *)&v13, *(_DWORD *)this);
                  if ( v10 >= 0 )
                  {
                    v10 = StringCchCopyW((unsigned __int16 *)UserName, (unsigned int)v13, this[1]);
                    if ( v10 >= 0 )
                    {
                      v11 = CredUIParseUserNameW(UserName, this[1], domainBufferSize, a4[1], domainBufferSize);
                      v10 = v11;
                      if ( v11 > 0 )
                        v10 = (unsigned __int16)v11 | 0x80070000;
                    }
                  }
                  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v13);
                }
              }
            }
            else
            {
              return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
