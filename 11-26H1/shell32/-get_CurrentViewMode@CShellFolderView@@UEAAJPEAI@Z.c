/*
 * XREFs of ?get_CurrentViewMode@CShellFolderView@@UEAAJPEAI@Z @ 0x18054E160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_CurrentViewMode(CShellFolderView *this, unsigned int *a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  v5 = 1;
  v6 = 0LL;
  if ( v4 )
  {
    if ( (**v4)(v4, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v6) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v5;
}
