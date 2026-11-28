/*
 * XREFs of ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z @ 0x180061170
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x180060348 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::EnumNameSpace(CMergedFolder *this, __int64 a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v4; // edx
  unsigned int *v5; // r8

  LODWORD(result) = (unsigned int)CMergedFolder::_NamespaceCount((CMergedFolder *)((char *)this - 16));
  if ( v4 == -1 )
    return (unsigned __int16)result;
  if ( v4 >= (unsigned int)result )
    return 2147942659LL;
  *v5 = v4;
  return 0LL;
}
