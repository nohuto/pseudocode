/*
 * XREFs of ?OnRIMDeviceClosed@CHidInput@@EEAAKPEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 *     IsPublicPointerDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CHidInput::OnRIMDeviceClosed(CHidInput *this, void **a2)
{
  unsigned int v4; // esi
  __int64 i; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // r9d
  int v9; // r10d
  __int64 v10; // rcx
  void *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  CTouchProcessor *v15; // rcx

  v4 = 0;
  for ( i = **((_QWORD **)this + 155); i; i = *(_QWORD *)(v6 + 56) )
  {
    IsPublicPointerDevice(i);
    if ( (void **)v6 == a2 )
    {
      break;
    }
  }
  if ( IsPublicPointerDevice((__int64)a2) )
  {
    v4 = v8 + 1;
    if ( !v9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 779);
    }
    --*((_DWORD *)this + 332);
  }
  v10 = *((unsigned int *)a2 + 46);
  if ( (v10 & 0x80u) != 0LL )
  {
    v12 = *a2;
    if ( *(_QWORD *)(W32GetUserSessionState(v10, v7) + 3248) )
    {
      W32GetUserSessionState(v14, v13);
      CTouchProcessor::OnRimDeviceClosed(v15, v12);
    }
  }
  return v4;
}
