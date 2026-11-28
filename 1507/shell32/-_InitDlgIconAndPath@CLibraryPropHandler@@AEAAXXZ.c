/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1804D0074
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804D0C90 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801E95D0 (ExtractIconW.c)
 *     ReplaceDlgIcon @ 0x1804E9E08 (ReplaceDlgIcon.c)
 */

void __fastcall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  int v2; // r14d
  int v3; // ebp
  int v4; // eax
  void *v5; // rcx
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
         *((_QWORD *)this + 40),
         &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v8) < 0 )
    goto LABEL_10;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 48LL))(v8, &pv) < 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 56LL))(v8, &pv);
    if ( v3 >= 0 )
    {
      v4 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
      v5 = pv;
      v3 = v4;
      *((_DWORD *)this + 246) = 0;
      v2 = 1;
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v3 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
    if ( v3 >= 0 )
      *((_DWORD *)this + 246) = PathParseIconLocationW((LPWSTR)this + 232);
    CoTaskMemFree(pv);
  }
  if ( v3 < 0 )
  {
LABEL_10:
    StringCchCopyW((char *)this + 464, 260LL, (char *)L"%SystemRoot%\\System32\\imageres.dll");
    *((_DWORD *)this + 246) = -1001;
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
  if ( IconW )
    ReplaceDlgIcon(*((_QWORD *)this + 53), 34670LL, IconW);
  if ( v2 )
    *((_WORD *)this + 232) = 0;
}
