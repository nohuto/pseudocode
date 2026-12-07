/*
 * XREFs of ?DimStart@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z
 */

__int64 __fastcall CStartExperienceManager::DimStart(CStartExperienceManager *this)
{
  CStartExperienceManager *v1; // rcx
  __int64 result; // rax

  v1 = (CStartExperienceManager *)((char *)this - 40);
  if ( *((_BYTE *)v1 + 768) )
  {
    return 0LL;
  }
  result = CStartExperienceManager::ReactivateHelper(v1, L"OnDimmedStateChanged", 1);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
