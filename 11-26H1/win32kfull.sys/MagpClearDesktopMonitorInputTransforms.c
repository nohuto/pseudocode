/*
 * XREFs of MagpClearDesktopMonitorInputTransforms
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     FreeDesktop
 *     MagContextThreadCallout
 *     MagpDecomposeDesktop
 * Callees:
 *     _PostMessage
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     ReleaseMagInputLock
 */

__int64 __fastcall MagpClearDesktopMonitorInputTransforms(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx

  result = Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result && a1 )
  {
    AcquireMagInputLock(v4, v3);
    v5 = *(_DWORD *)(a1 + 1808);
    *(_DWORD *)(a1 + 1808) = 0;
    *(_QWORD *)(a1 + 1800) = 0LL;
    result = ReleaseMagInputLock(v7, v6);
    if ( v5 )
    {
      return PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x325u, 0LL, 0LL);
    }
  }
  return result;
}
