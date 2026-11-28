/*
 * XREFs of IsSystemRunningAsVailGuest @ 0x14015AAF0
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

bool IsSystemRunningAsVailGuest()
{
  ULONG Type; // [rsp+30h] [rbp-9h] BYREF
  ULONG ResultDataSize; // [rsp+34h] [rbp-5h] BYREF
  int Data; // [rsp+38h] [rbp-1h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp+7h] BYREF
  _OWORD v5[3]; // [rsp+50h] [rbp+17h] BYREF
  wchar_t v6; // [rsp+80h] [rbp+47h]

  v6 = aKernelOnecoreV[24];
  v5[0] = *(_OWORD *)L"Kernel-OneCore-VailGuest";
  ValueName.Buffer = (PWCH)v5;
  Data = 0;
  v5[2] = *(_OWORD *)L"ailGuest";
  ResultDataSize = 0;
  Type = 0;
  v5[1] = *(_OWORD *)L"neCore-VailGuest";
  *(_QWORD *)&ValueName.Length = 3276848LL;
  return ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) >= 0
      && Type == 4
      && ResultDataSize == 4
      && Data == 1;
}
