/*
 * XREFs of ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 * Callers:
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::_VerbCount(CRegistryVerbsContextMenu *this)
{
  unsigned int *v2; // rax

  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(this, 0) >= 0
    && (v2 = (unsigned int *)*((_QWORD *)this + 18)) != 0LL )
  {
    return *v2;
  }
  else
  {
    return 0LL;
  }
}
