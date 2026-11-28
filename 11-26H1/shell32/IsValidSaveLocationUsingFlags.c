/*
 * XREFs of IsValidSaveLocationUsingFlags @ 0x180527B88
 * Callers:
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x180526C54 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x18052A0F0 (-_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CanEnumerateItem @ 0x180526D24 (CanEnumerateItem.c)
 *     CanWriteToFolderItem @ 0x180526DD4 (CanWriteToFolderItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsValidSaveLocationUsingFlags(struct IShellItem *a1, int a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v5; // ebx
  struct IShellItemVtbl *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v5 = -2144927230;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v6 = a1->lpVtbl;
    v9 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v6->GetAttributes)(a1, 537133064LL, &v9) >= 0
      && (v9 & 0x20000008) == 0x20000008 )
    {
      v5 = -2144927229;
      if ( (v9 & 0x40000) == 0 )
      {
        v5 = -2144927228;
        if ( (unsigned int)CanEnumerateItem((__int64 *)a1) )
        {
          v5 = 0;
          if ( a2 == 2 && !(unsigned int)CanWriteToFolderItem(a1) )
            return (unsigned int)-2144927229;
        }
      }
    }
  }
  return v5;
}
