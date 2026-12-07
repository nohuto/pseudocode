/*
 * XREFs of ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 * Callers:
 *     ?OnGamingFullScreenAppChanged@NexusPolicyManager@@AEAAXXZ
 *     ?OnGamingFullScreenExperienceChanged@NexusPolicyManager@@AEAAXXZ
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 * Callees:
 *     ?IsLegacyNexusEnabled@NexusPolicyManager@@QEBA_NXZ
 *     ?SetNexusShellExclusiveWnf@NexusPolicyManager@@AEAAX_N@Z
 */

void __fastcall NexusPolicyManager::UpdateNexusShellExclusiveValue(NexusPolicyManager *this, char a2)
{
  NexusPolicyManager *v4; // rcx
  char v5; // dl
  char v6; // al

  if ( (unsigned int)IsGamingFullScreenExperienceActive(this) )
  {
    v5 = NexusPolicyManager::IsLegacyNexusEnabled(this) == 0;
  }
  else
  {
    v5 = 0;
  }
  v6 = *((_BYTE *)this + 25);
  *((_BYTE *)this + 25) = v5;
  if ( a2 || v6 != v5 )
  {
    NexusPolicyManager::SetNexusShellExclusiveWnf(v4, v5);
  }
}
