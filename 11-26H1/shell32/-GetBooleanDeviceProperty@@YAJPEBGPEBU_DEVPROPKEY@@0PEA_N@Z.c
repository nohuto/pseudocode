/*
 * XREFs of ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1801EFC80
 * Callers:
 *     ?GetSystemCriticalProperty@@YAJPEBGPEA_N@Z @ 0x1800A1128 (-GetSystemCriticalProperty@@YAJPEBGPEA_N@Z.c)
 *     ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1800A12E0 (-GetPortableProperty@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall GetBooleanDeviceProperty(
        const unsigned __int16 *a1,
        const struct _DEVPROPKEY *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  CONFIGRET Device_Interface_PropertyW; // eax
  __int64 v9; // rdx
  const char *v10; // rax
  const char *ulFlags; // [rsp+28h] [rbp-50h]
  const unsigned __int16 *v12; // [rsp+30h] [rbp-48h]
  const unsigned __int16 *v13; // [rsp+38h] [rbp-40h]
  BYTE v14[4]; // [rsp+40h] [rbp-38h] BYREF
  char *v15; // [rsp+44h] [rbp-34h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  v15 = (char *)0x100000000LL;
  v14[0] = 0;
  Device_Interface_PropertyW = CM_Get_Device_Interface_PropertyW(a1, a2, (DEVPROPTYPE *)&v15, v14, (PULONG)&v15 + 1, 0);
  if ( Device_Interface_PropertyW )
  {
    if ( Device_Interface_PropertyW == 37 )
      return 0LL;
    v13 = a1;
    v9 = 1981LL;
    v12 = a3;
    LODWORD(ulFlags) = Device_Interface_PropertyW;
    v10 = "CM_Get_Device_Interface_Property failed, queryResult: %08x, propertyId: %ls, deviceInterface: %ls";
  }
  else
  {
    if ( (_DWORD)v15 == 17 )
    {
      *a4 = v14[0] == 0xFF;
      return 0LL;
    }
    v13 = a1;
    v9 = 1976LL;
    v12 = a3;
    LODWORD(ulFlags) = (_DWORD)v15;
    v10 = "Unexpected Property Type, propertyType: %08x, propertyId: %ls, deviceInterface: %ls";
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v9,
    (unsigned int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
    (const char *)0x80004005LL,
    (int)v10,
    ulFlags,
    v12,
    v13);
  return 2147500037LL;
}
