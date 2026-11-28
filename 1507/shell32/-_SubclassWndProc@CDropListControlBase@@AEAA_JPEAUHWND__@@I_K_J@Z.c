/*
 * XREFs of ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802FE5E8
 * Callers:
 *     ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FEBD0 (-s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x180444BA8 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

LRESULT __fastcall CDropListControlBase::_SubclassWndProc(
        CDropListControlBase *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  UINT v10; // edx
  unsigned int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  switch ( a3 )
  {
    case 2u:
      RemoveWindowSubclass(a2, CDropListControlBase::s_subclassProc, 0x100uLL);
      *((_QWORD *)this + 41) = 0LL;
      break;
    case 7u:
      if ( !*((_DWORD *)this + 84) )
      {
        (**(void (__fastcall ***)(CDropListControlBase *, GUID *, __int64 *))this)(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v12);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v12, 1LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      break;
    case 8u:
      if ( !*((_DWORD *)this + 84) && a4 != *((_QWORD *)this + 14) )
      {
        (**(void (__fastcall ***)(CDropListControlBase *, GUID *, __int64 *))this)(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v12);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v12, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        PostMessageW(*((HWND *)this + 14), 8u, a4, lParam);
        return 0LL;
      }
      v10 = 8;
      return DefSubclassProc(a2, v10, a4, lParam);
    case 0x87u:
      return 4LL;
    default:
      if ( a3 == 256 && (_DWORD)a4 != 13 && CPropertyControlBase::OnActiveKeyDown(this, a2, a4, a4, v11) )
        return 0LL;
      break;
  }
  v10 = a3;
  return DefSubclassProc(a2, v10, a4, lParam);
}
