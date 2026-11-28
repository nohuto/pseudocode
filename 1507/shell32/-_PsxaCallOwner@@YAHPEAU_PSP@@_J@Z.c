/*
 * XREFs of ?_PsxaCallOwner@@YAHPEAU_PSP@@_J@Z @ 0x180253730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _PsxaCallOwner(struct _PSP *a1, __int64 a2)
{
  __int64 result; // rax

  if ( !a2
    || !*(_DWORD *)(a2 + 20) && *(_DWORD *)(a2 + 24)
    || !(*(unsigned int (__fastcall **)(struct _PSP *, _QWORD))a2)(a1, *(_QWORD *)(a2 + 8)) )
  {
    return 0LL;
  }
  result = 1LL;
  ++*(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 24) = 1;
  return result;
}
