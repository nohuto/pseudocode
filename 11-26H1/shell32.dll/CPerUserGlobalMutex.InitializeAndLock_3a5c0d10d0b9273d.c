/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 * Callees:
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z
 *     ResultFromKnownLastError
 *     SHCreateSharedMutex
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4)
{
  int result; // eax
  __int64 v7; // rcx
  char v8; // bl
  DWORD v9; // eax

  result = CPerUserGlobalMutex::Initialize(this, a2, a3);
  if ( result >= 0 )
  {
    result = -2147019873;
    if ( *((_WORD *)this + 4) )
    {
      v8 = 1;
      result = 1;
      if ( !*((_QWORD *)this + 66) )
      {
        result = SHCreateSharedMutex(v7, (const WCHAR *)this + 4, (_QWORD *)this + 66);
        if ( result >= 0 )
        {
          v9 = WaitForSingleObject(*((HANDLE *)this + 66), a4);
          if ( v9 == -1 || v9 == 258 )
          {
            v8 = 0;
          }
          *((_BYTE *)this + 536) = v8;
          if ( v8 )
          {
            return 0;
          }
          else
          {
            return ResultFromKnownLastError();
          }
        }
      }
    }
  }
  return result;
}
