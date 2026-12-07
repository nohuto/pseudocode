/*
 * XREFs of ?OnRIMDeviceOpened@CHidInput@@EEAAKPEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRimDeviceOpened@CTouchProcessor@@QEAAXPEAX@Z
 *     IsPublicPointerDevice
 */

__int64 __fastcall CHidInput::OnRIMDeviceOpened(CHidInput *this, struct DEVICEINFO *a2)
{
  unsigned int v2; // ebx
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  CTouchProcessor *v9; // rcx

  v2 = 0;
  if ( (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
  {
    v6 = *(_QWORD *)a2;
    if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 3248) )
    {
      W32GetUserSessionState(v8, v7);
      CTouchProcessor::OnRimDeviceOpened(v9, v6);
    }
  }
  if ( IsPublicPointerDevice((__int64)a2) )
  {
    return (unsigned int)++*((_DWORD *)this + 332);
  }
  return v2;
}
