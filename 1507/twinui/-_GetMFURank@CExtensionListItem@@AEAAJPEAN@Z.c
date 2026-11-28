/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18053F1E8
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x18053E990 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18053EEAC (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     UAGetLoggerIDByContractID @ 0x1800274E4 (UAGetLoggerIDByContractID.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     UAQueryEntry @ 0x18051A894 (UAQueryEntry.c)
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rdi
  PCWSTR v8; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v13[9]; // [rsp+34h] [rbp-3Ch] BYREF
  GUID v14; // [rsp+58h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 4);
  string = 0LL;
  *a2 = 0.0;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 56LL))(v2, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)UAGetLoggerIDByContractID((__int64)StringRawBuffer, &v14) >= 0 )
    {
      v7 = *((_QWORD *)this + 4);
      v11 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &v11);
      if ( v5 >= 0 )
      {
        v12 = 36;
        memset_0(v13, 0, 0x20uLL);
        v13[0] = 16;
        v8 = WindowsGetStringRawBuffer(v11, 0LL);
        if ( (int)UAQueryEntry(&v14, (__int64)v8, (__int64)&v12) >= 0 )
          *a2 = *(float *)&v13[1];
      }
      Windows::Internal::String::~String(&v11);
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v5;
}
