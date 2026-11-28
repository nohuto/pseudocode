/*
 * XREFs of SHExtCoCreateFromRegKey @ 0x1804E8D28
 * Callers:
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18021C278 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1802B3780 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     DoCustomizeColumns @ 0x18042B1FC (DoCustomizeColumns.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18045FC50 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExtCoCreateFromRegKey(const WCHAR *a1, const WCHAR *a2, IID *a3, LPVOID *a4)
{
  unsigned int v6; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  struct _GUID v9; // [rsp+48h] [rbp-250h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a1, a2, 0LL, pvData, &pcbData, 0, 0LL, 0) && (unsigned int)GUIDFromStringW(pvData, &v9) )
    return (unsigned int)SHExtCoCreateInstance(&v9, 0LL, 1u, 2u, a3, a4);
  return v6;
}
