/*
 * XREFs of ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x180550274
 * Callers:
 *     ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z @ 0x180550620 (-get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z @ 0x180550640 (-get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z @ 0x180550660 (-get_IsFolder@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsLink@CFolderItem@@UEAAJPEAF@Z @ 0x180550680 (-get_IsLink@CFolderItem@@UEAAJPEAF@Z.c)
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180181654 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItem::_CheckAttribute(CFolderItem *this, int a2, __int16 *a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rax
  __int16 v8; // cx
  int v9; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(v6 + 88);
    v9 = a2;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(v7 + 104) + 72LL))(
               *(_QWORD *)(v7 + 104),
               1LL,
               v6 + 96,
               &v9);
    if ( (int)result >= 0 && (a2 & v9) != 0 )
      v8 = -1;
    else
      v8 = 0;
    *a3 = v8;
  }
  return result;
}
