/*
 * XREFs of ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805A4C00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::SetDriveLabel(CMtPtLocal *this, HWND a2, const unsigned __int16 *a3)
{
  char *v6; // rdi
  unsigned __int16 v7; // ax
  int v8; // ebx
  _WORD v10[264]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v11[264]; // [rsp+230h] [rbp-238h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    || !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 624LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *, _WORD *, __int64))(*(_QWORD *)this + 584LL))(this, v10, 260LL)
    && v10[0] )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CMtPtLocal *, HWND, const unsigned __int16 *))(*(_QWORD *)this
                                                                                                 + 128LL))(
                           this,
                           a2,
                           a3);
  }
  else
  {
    v6 = (char *)this + 52;
    v7 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v8 = StringCchPrintfW(
           v11,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
           v7);
    if ( v8 >= 0 )
    {
      v8 = SHRegSetString(HKEY_CURRENT_USER, v11, 0LL, a3);
      if ( v8 >= 0 )
        SHChangeNotify(0x20000, 5u, v6, v6);
    }
  }
  return (unsigned int)v8;
}
