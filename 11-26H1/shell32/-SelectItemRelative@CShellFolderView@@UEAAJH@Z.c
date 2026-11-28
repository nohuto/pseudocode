/*
 * XREFs of ?SelectItemRelative@CShellFolderView@@UEAAJH@Z @ 0x18054DDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::SelectItemRelative(CShellFolderView *this, int a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+2Ch] [rbp-14h] BYREF

  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  v5 = 1;
  v7 = 0LL;
  if ( v4 && (**v4)(v4, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v7) >= 0 )
  {
    v9 = 0;
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 56LL))(v7, 2LL, &v8) >= 0
      && v8 > 1
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 72LL))(v7, &v9) >= 0 )
    {
      v6 = (unsigned int)(a2 + v9);
      if ( a2 + v9 >= 0 )
      {
        if ( (int)v6 > v8 - 1 )
          v6 = (unsigned int)(v8 - 1);
      }
      else
      {
        v6 = 0LL;
      }
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 120LL))(v7, v6, 77LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
