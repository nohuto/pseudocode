/*
 * XREFs of ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805331E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CMenuSite@@UEAAKXZ @ 0x180532E00 (-Release@CMenuSite@@UEAAKXZ.c)
 *     ?ForwardEraseBackground@@YAHPEAUHWND__@@PEAUHDC__@@@Z @ 0x1805417E0 (-ForwardEraseBackground@@YAHPEAUHWND__@@PEAUHDC__@@@Z.c)
 */

LRESULT __fastcall CMenuSite::v_WndProc(CMenuSite *this, HWND a2, UINT a3, HDC a4, HWND *lParam)
{
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  HWND v11; // rcx
  __int64 v12; // rdi
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF

  v15 = 0LL;
  ++*((_DWORD *)this + 14);
  switch ( a3 )
  {
    case 5u:
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
      if ( v10 && (**v10)(*((_QWORD *)this + 3), &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, &v14) >= 0 )
      {
        v11 = (HWND)*((_QWORD *)this + 1);
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        GetClientRect(v11, &Rect);
        (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v14 + 56LL))(v14, &Rect);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = 1LL;
      break;
    case 0x14u:
      v15 = (int)ForwardEraseBackground(*((HWND *)this + 1), a4);
      break;
    case 0x4Eu:
      a2 = *lParam;
      break;
    case 0x111u:
      a2 = (HWND)lParam;
      break;
    default:
      CMenuSite::Release((CMenuSite *)((char *)this - 56));
      return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
  }
  if ( a2 )
  {
    v12 = *((_QWORD *)this + 5);
    if ( v12 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v12 + 32LL))(*((_QWORD *)this + 5), a2) )
        (*(void (__fastcall **)(_QWORD, HWND, _QWORD, HDC, HWND *, __int64 *))(**((_QWORD **)this + 5) + 24LL))(
          *((_QWORD *)this + 5),
          a2,
          a3,
          a4,
          lParam,
          &v15);
    }
  }
  CMenuSite::Release((CMenuSite *)((char *)this - 56));
  return v15;
}
