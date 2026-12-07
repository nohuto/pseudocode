/*
 * XREFs of ?GetMostImportantPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@XZ
 * Callers:
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 * Callees:
 *     <none>
 */

struct DMMVIDPNPRESENTPATH *__fastcall DMMVIDPNTOPOLOGY::GetMostImportantPath(DMMVIDPNTOPOLOGY *this)
{
  char *v1; // r10
  DMMVIDPNTOPOLOGY *v2; // rax
  char *v3; // r9
  int v4; // ebx
  int v5; // r8d
  DMMVIDPNTOPOLOGY *v6; // rdx

  v1 = 0LL;
  v2 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v3 = 0LL;
  v4 = 32;
  if ( v2 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v3 = (char *)v2 - 8;
  }
  while ( v3 )
  {
    v5 = *((_DWORD *)v3 + 26);
    v6 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v3 + 1);
    if ( v5 < v4 )
    {
      v1 = v3;
    }
    v3 = (char *)v6 - 8;
    if ( v6 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
    {
      v3 = 0LL;
    }
    if ( v5 >= v4 )
    {
      v5 = v4;
    }
    v4 = v5;
  }
  return (struct DMMVIDPNPRESENTPATH *)v1;
}
