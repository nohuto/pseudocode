/*
 * XREFs of ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x18052AD2C
 * Callers:
 *     ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z @ 0x18052B290 (-get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z @ 0x18052B2B0 (-get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z @ 0x18052B2D0 (-get_IsFolder@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsLink@CFolderItem@@UEAAJPEAF@Z @ 0x18052B2F0 (-get_IsLink@CFolderItem@@UEAAJPEAF@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18052B0C0 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::_CheckAttribute(CFolderItem *this, int a2, __int16 *a3)
{
  __int16 v3; // bp
  __int64 result; // rax
  BOOL v8; // edx
  __int64 v9; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    v9 = *((_QWORD *)this + 11);
    SecuritySet = v8;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, BOOL *))(**(_QWORD **)(v9 + 104) + 72LL))(
               *(_QWORD *)(v9 + 104),
               1LL,
               (char *)this + 96,
               &SecuritySet);
    if ( (int)result >= 0 && (a2 & SecuritySet) != 0 )
      v3 = -1;
    *a3 = v3;
  }
  return result;
}
