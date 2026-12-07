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
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9

  result = Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result && a1 )
  {
    AcquireMagInputLock(v4, v3, v5, v6);
    v7 = *(_DWORD *)(a1 + 1808);
    *(_DWORD *)(a1 + 1808) = 0;
    *(_QWORD *)(a1 + 1800) = 0LL;
    result = ReleaseMagInputLock(v9, v8, v10, v11);
    if ( v7 )
    {
      return PostMessage(-1LL, 805LL, 0LL, 0LL);
    }
  }
  return result;
}
