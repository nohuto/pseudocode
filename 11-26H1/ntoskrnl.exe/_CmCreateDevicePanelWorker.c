/*
 * XREFs of _CmCreateDevicePanelWorker
 * Callers:
 *     _CmCreateDevicePanel
 * Callees:
 *     _CmOpenDevicePanelRegKey
 *     _CmRaiseCreateEvent
 */

__int64 __fastcall CmCreateDevicePanelWorker(
        _QWORD *a1,
        const wchar_t *a2,
        __int64 a3,
        HANDLE *a4,
        _BYTE *a5,
        __int16 a6)
{
  int v9; // ebx
  _DWORD v11[14]; // [rsp+40h] [rbp-38h] BYREF

  v11[0] = 0;
  if ( a6 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v9 = CmOpenDevicePanelRegKey(a1, a2, a3, (__int64)a4, a3, 1, a4, v11);
    if ( v9 >= 0 )
    {
      if ( v11[0] == 1 )
      {
        *a5 = 1;
        CmRaiseCreateEvent((__int64)a1, (__int64)a2, 6u, (__int64)*a4);
      }
      else
      {
        *a5 = 0;
      }
    }
  }
  return (unsigned int)v9;
}
