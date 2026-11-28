/*
 * XREFs of ?GetCategoryName@CDisplayInfo@@UEAAPEBGXZ @ 0x1805A3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CDisplayInfo::GetCategoryName(CDisplayInfo *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 3);
  v3 = 0LL;
  if ( *(_DWORD *)(v1 + 36) != -1 && v2 + *(unsigned int *)(v1 + 36) )
  {
    if ( *(_DWORD *)(v1 + 36) == -1 )
      v4 = 0LL;
    else
      v4 = v2 + *(unsigned int *)(v1 + 36);
    if ( *(_DWORD *)(v4 + 12) != -1 )
      return (const unsigned __int16 *)(v2 + *(unsigned int *)(v4 + 12));
  }
  return (const unsigned __int16 *)v3;
}
