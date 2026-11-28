/*
 * XREFs of ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x180545210
 * Callers:
 *     ?get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x180545CF0 (-get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180543DB8 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::get_accFocus(CAccessible *this, struct tagVARIANT *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rdi
  HWND v6; // rcx
  LONG v7; // eax
  unsigned int VariantFromChildIndex; // eax
  __int64 v10; // rdi
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147352573;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
    {
      a2->lVal = 0;
      a2->vt = 3;
      (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11), &v11);
      v5 = v11;
      if ( v11 )
      {
        v6 = *(HWND *)(v11 + 16);
        if ( v6 )
        {
          v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
          VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, *(HWND *)(v11 + 16), v7, a2);
          v5 = v11;
          v4 = VariantFromChildIndex;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    return v4;
  }
  v10 = *((_QWORD *)this + 5);
  if ( !v10 )
    return v4;
  return (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *))(*(_QWORD *)v10 + 144LL))(*((_QWORD *)this + 5), a2);
}
