/*
 * XREFs of ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803525C0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

__int64 __fastcall CMtPtLocal::SetDriveLabel(CMtPtLocal *this, HWND a2, const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  int v7; // ebx
  _WORD v9[264]; // [rsp+20h] [rbp-458h] BYREF
  unsigned __int16 v10[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 472LL))(this)
    || !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 600LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *, _WORD *, __int64))(*(_QWORD *)this + 560LL))(this, v9, 260LL)
    && v9[0] )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CMtPtLocal *, HWND, const unsigned __int16 *))(*(_QWORD *)this
                                                                                                 + 128LL))(
                           this,
                           a2,
                           a3);
  }
  else
  {
    v6 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v7 = StringCchPrintfW(
           v10,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
           v6);
    if ( v7 >= 0 )
    {
      v7 = SHRegSetStringW(-2147483647LL, v10, 0LL, a3);
      if ( v7 >= 0 )
        SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    }
  }
  return (unsigned int)v7;
}
