/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(const WCHAR *this)
{
  unsigned int v2; // ebx
  int v3; // esi
  unsigned int v5; // esi
  DWORD v6; // eax

  v2 = 1;
  if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 624LL))(this) )
  {
    v3 = 1 << PathGetDriveNumberW(this + 26);
    if ( (SHRestricted(REST_NODRIVEAUTORUN) & v3) != 0 || (SHRestricted(REST_NODRIVES) & v3) != 0 )
    {
      return 0;
    }
  }
  v5 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 600LL))(this);
  v6 = SHRestricted(REST_NODRIVETYPEAUTORUN);
  if ( _bittest((const int *)&v6, v5) || !v5 )
  {
    return 0;
  }
  else if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 368LL))(this) )
  {
    return 0;
  }
  return v2;
}
