/*
 * XREFs of ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ @ 0x1801BBD60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180233AD0 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 */

__int64 __fastcall CMtPtLocal::IsEmulatedPhoneSDCard(CMtPtLocal *this)
{
  unsigned int v2; // edi
  int BusType; // eax
  _STORAGE_BUS_TYPE v5[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v2 = 0;
  if ( !(unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() && *((_QWORD *)this + 72) )
  {
    v5[0] = BusTypeUnknown;
    BusType = CMtPtLocal::GetBusType(this, v5);
    if ( BusType < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x95F,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
        (const char *)(unsigned int)BusType);
    }
    else if ( v5[0] == BusTypeAta
           && GetVolumeInformationW(
                *(LPCWSTR *)(*((_QWORD *)this + 72) + 8LL),
                VolumeNameBuffer,
                0x105u,
                0LL,
                0LL,
                0LL,
                0LL,
                0) )
    {
      LOBYTE(v2) = CompareStringOrdinal(VolumeNameBuffer, -1, L"SDCard", -1, 1) == 2;
    }
  }
  return v2;
}
