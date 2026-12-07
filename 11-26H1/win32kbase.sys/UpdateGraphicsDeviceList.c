/*
 * XREFs of UpdateGraphicsDeviceList
 * Callers:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callees:
 *     DrvUpdateGraphicsDeviceList
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     UserIsWddmConnectedSession
 *     xxxUserResetDisplayDevice
 */

__int64 __fastcall UpdateGraphicsDeviceList(int *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx

  v4 = 0;
  result = UserIsWddmConnectedSession((__int64)a1, a2, a3);
  if ( (_DWORD)result )
  {
    result = DrvUpdateGraphicsDeviceList(0LL, v6, v7);
    if ( !(_DWORD)result )
    {
      result = SafeDisableMDEV(1LL, v8, v9);
      if ( (_DWORD)result )
      {
        DrvUpdateGraphicsDeviceList(1LL, v10, v11);
        SafeEnableMDEV(1LL, v12, v13);
        result = (__int64)xxxUserResetDisplayDevice(v14);
        v4 = 1;
      }
    }
  }
  *a1 = v4;
  return result;
}
