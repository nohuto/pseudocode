/*
 * XREFs of ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801E5D6C
 * Callers:
 *     _lambda_4bc32655909a6fb0b43b5ad3b710c459_::operator() @ 0x1801E2C60 (_lambda_4bc32655909a6fb0b43b5ad3b710c459_--operator().c)
 * Callees:
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x18002183C (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800222A0 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  int v8; // eax

  result = CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 16) = 0;
    v8 = CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(this, a2, a3);
    if ( v8 < 0 && !*((_DWORD *)this + 16) )
      *((_DWORD *)this + 16) = 6;
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, 0LL, v8);
    return 0LL;
  }
  return result;
}
