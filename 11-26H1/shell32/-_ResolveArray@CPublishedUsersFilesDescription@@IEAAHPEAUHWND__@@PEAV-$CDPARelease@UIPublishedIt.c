/*
 * XREFs of ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x1804B0758
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804AECD0 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::_ResolveArray(__int64 a1, __int64 a2, HDPA *a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // edi
  PVOID Ptr; // rax
  PVOID v7; // r14
  int v9; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  if ( *a3 )
  {
    v5 = *(_DWORD *)*a3;
    while ( 1 )
    {
      if ( (--v5 & 0x80000000) != 0 )
        return v3;
      Ptr = DPA_GetPtr(*a3, v5);
      v9 = 0;
      v7 = Ptr;
      if ( (int)IUnknown_ResolveItem(Ptr, 0LL, &v9) < 0 )
        break;
      if ( v3 || v9 )
LABEL_8:
        v3 = 1;
    }
    DPA_DeletePtr(*a3, v5);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 16LL))(v7);
    goto LABEL_8;
  }
  return v3;
}
