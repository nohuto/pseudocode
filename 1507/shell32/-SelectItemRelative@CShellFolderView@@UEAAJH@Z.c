/*
 * XREFs of ?SelectItemRelative@CShellFolderView@@UEAAJH@Z @ 0x18052CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderView::SelectItemRelative(CShellFolderView *this, int a2)
{
  unsigned int v2; // esi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v6; // ebp
  int v7; // ecx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  v6 = 1;
  if ( v5 && (**v5)(*((_QWORD *)this + 15), &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(v8, 2LL, &v9) >= 0
      && v9 > 1
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 72LL))(v8, &v10) >= 0 )
    {
      v7 = a2 + v10;
      if ( a2 + v10 >= 0 )
      {
        if ( v7 > v9 - 1 )
          v7 = v9 - 1;
        v2 = v7;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 120LL))(v8, v2, 77LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
