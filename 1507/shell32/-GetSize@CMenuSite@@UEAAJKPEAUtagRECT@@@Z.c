/*
 * XREFs of ?GetSize@CMenuSite@@UEAAJKPEAUtagRECT@@@Z @ 0x180532B10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMenuSite::GetSize(CMenuSite *this, int a2, struct tagRECT *a3)
{
  __int64 v4; // rdi
  _BYTE v6[12]; // [rsp+20h] [rbp-248h] BYREF
  LONG v7; // [rsp+2Ch] [rbp-23Ch]
  LONG v8; // [rsp+30h] [rbp-238h]

  if ( !a2 )
  {
    v4 = *((_QWORD *)this + 10);
    if ( v4 )
    {
      memset_0(v6, 0, 0x22CuLL);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, 0LL, v6);
      a3->right = v7;
      a3->bottom = v8;
    }
  }
  return 0LL;
}
