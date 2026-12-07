/*
 * XREFs of ?FirstHardwareEnumThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 */

__int64 __fastcall FirstHardwareEnumThreadProc(LPVOID lpThreadParameter)
{
  HRESULT inited; // ebx

  inited = CoInitializeEx(0LL, 4u);
  if ( inited >= 0 )
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    CoUninitialize();
  }
  return (unsigned int)inited;
}
