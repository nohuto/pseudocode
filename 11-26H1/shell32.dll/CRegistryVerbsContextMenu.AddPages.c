/*
 * XREFs of ?AddPages@CRegistryVerbsContextMenu@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddPages(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct _PSP *, __int64))
{
  return (*((__int64 (__fastcall **)(_QWORD, int (*)(struct _PSP *, __int64)))this + 24))(*((_QWORD *)this + 11), a2);
}
