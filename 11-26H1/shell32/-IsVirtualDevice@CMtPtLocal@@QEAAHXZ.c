/*
 * XREFs of ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805A4A88
 * Callers:
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x1805A4770 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800D9170 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     SHELL32_SHIsVirtualDevice @ 0x18035A270 (SHELL32_SHIsVirtualDevice.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
            v2 = SHELL32_SHIsVirtualDevice(HandleWithAccessAndShareMode);
          CloseHandle(HandleWithAccessAndShareMode);
        }
      }
    }
  }
  return v2;
}
