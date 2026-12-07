/*
 * XREFs of NtGdiCreateOPMProtectedOutputs
 * Callers:
 *     <none>
 * Callees:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     DrvCreatePhysicalMonitorObjects
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiCreateOPMProtectedOutputs(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        volatile void *Address)
{
  unsigned int v6; // esi
  enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS v7; // ebp
  __int64 result; // rax
  unsigned int v10; // edi
  int PhysicalMonitorObjects; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v6 = a3;
  v7 = (int)a2;
  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, a2, a3);
  v10 = 0;
  if ( (int)result >= 0 )
  {
    PhysicalMonitorObjects = DrvCreatePhysicalMonitorObjects(a1, UserMode, 0, v7, v6, a4, Address);
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
    if ( PhysicalMonitorObjects < 0 )
    {
      return (unsigned int)PhysicalMonitorObjects;
    }
    return v10;
  }
  return result;
}
