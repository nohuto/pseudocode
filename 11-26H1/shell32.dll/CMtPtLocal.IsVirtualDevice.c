/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     SHELL32_SHIsVirtualDevice
 */

_BOOL8 __fastcall CMtPtLocal::IsVirtualDevice(CMtPtLocal *this)
{
  BOOL v2; // edi
  HANDLE HandleWithAccessAndShareMode; // rbx

  v2 = 0;
  if ( IsSHELL32_SHIsVirtualDevicePresent() )
  {
    if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
    {
      if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 560LL))(this) )
      {
        HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
        if ( HandleWithAccessAndShareMode != (HANDLE)-1LL )
        {
          if ( IsSHELL32_SHIsVirtualDevicePresent() )
          {
            v2 = SHELL32_SHIsVirtualDevice(HandleWithAccessAndShareMode);
          }
          CloseHandle(HandleWithAccessAndShareMode);
        }
      }
    }
  }
  return v2;
}
