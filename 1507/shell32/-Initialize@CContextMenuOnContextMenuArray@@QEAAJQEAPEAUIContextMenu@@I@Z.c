/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EB8EC
 * Callers:
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EBBAC (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1804ECF30 (Create_ContextMenuOnContextMenuArray.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Initialize(
        CContextMenuOnContextMenuArray *this,
        struct IContextMenu **const a2)
{
  __int64 v4; // r15
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = 2LL;
  do
  {
    if ( *a2 )
    {
      ((void (__fastcall *)(_QWORD, GUID *, char *))(*a2)->lpVtbl->QueryInterface)(
        *a2,
        &GUID_000214e4_0000_0000_c000_000000000046,
        (char *)this + 8 * *((unsigned int *)this + 14) + 88);
      v5 = *((unsigned int *)this + 14);
      if ( *((_QWORD *)this + v5 + 11) )
      {
        ((void (__fastcall *)(_QWORD, GUID *, char *))(*a2)->lpVtbl->QueryInterface)(
          *a2,
          &GUID_000214f4_0000_0000_c000_000000000046,
          (char *)this + 8 * v5 + 128);
        ((void (__fastcall *)(_QWORD, GUID *, char *))(*a2)->lpVtbl->QueryInterface)(
          *a2,
          &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
          (char *)this + 8 * *((unsigned int *)this + 14) + 168);
        ++*((_DWORD *)this + 14);
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
  result = 2147942487LL;
  if ( *((_DWORD *)this + 14) )
    return 0LL;
  return result;
}
