/*
 * XREFs of ?IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall PenSignalManagerImpl::IsFirstLaunch(
        PenSignalManagerImpl *this,
        int *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 result; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    L"PenDetachFREComplete",
    a4,
    &v6);
  result = 0LL;
  *a2 = v6 == 0;
  return result;
}
