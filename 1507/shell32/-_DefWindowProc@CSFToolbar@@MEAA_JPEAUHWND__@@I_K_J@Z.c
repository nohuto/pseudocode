/*
 * XREFs of ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18053E2D0
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180538250 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18054C320 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x18051084C (-DispatchQueueItem@CTaskLock@@QEAA_NXZ.c)
 */

LRESULT __fastcall CSFToolbar::_DefWindowProc(CSFToolbar *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 < 0x2B )
    return DefSubclassProc(a2, a3, a4, lParam);
  if ( a3 <= 0x2C )
    goto LABEL_16;
  if ( a3 == 275 )
  {
    if ( (*(__int64 (__fastcall **)(char *, WPARAM))(*((_QWORD *)this - 22) + 168LL))((char *)this - 176, a4) )
      return 1LL;
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  if ( a3 == 279 || a3 == 287 )
  {
LABEL_16:
    v11 = *((_QWORD *)this + 16);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v11 + 48LL))(
        *((_QWORD *)this + 16),
        a3,
        a4,
        lParam);
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  if ( a3 != 288 )
  {
    if ( a3 == 1062 )
    {
      while ( CTaskLock::DispatchQueueItem(*((CTaskLock **)this + 18)) )
        ;
      return 1LL;
    }
    return DefSubclassProc(a2, a3, a4, lParam);
  }
  *(_QWORD *)v13 = 0LL;
  v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
  if ( v9 && (**v9)(*((_QWORD *)this + 16), &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, WPARAM, LPARAM, BOOL *))(*(_QWORD *)v12 + 56LL))(
      v12,
      288LL,
      a4,
      lParam,
      v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return *(_QWORD *)v13;
}
