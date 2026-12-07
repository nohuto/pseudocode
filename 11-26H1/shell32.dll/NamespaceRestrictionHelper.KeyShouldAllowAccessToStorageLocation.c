/*
 * XREFs of ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  enum NamespaceRestrictionAccessOptions *v5; // r14
  int v7; // edi
  char v8; // bl
  int v10; // eax
  NamespaceRestrictionHelper *v11; // rcx
  unsigned int v12; // esi
  int v14; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  NamespaceRestrictionHelper *v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = this;
  v5 = a5;
  v7 = 1;
  LOBYTE(a5) = 0;
  v8 = 0;
  LOBYTE(v17) = 0;
  *(_DWORD *)v5 = 1;
  v10 = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(this, a2, a3, (bool *)&a5);
  v12 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      859LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    return v12;
  }
  if ( a4 )
  {
    v14 = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(v11, a2, a4, (bool *)&v17);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        862LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v8 = (char)v17;
  }
  if ( (_BYTE)a5 )
  {
    if ( !v8 )
    {
      v7 = 2;
    }
  }
  *(_DWORD *)v5 = v7;
  return 0LL;
}
