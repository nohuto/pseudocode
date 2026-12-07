/*
 * XREFs of ?GetMostImportantPathFromSource@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 * Callers:
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 * Callees:
 *     <none>
 */

struct DMMVIDPNPRESENTPATH *__fastcall DMMVIDPNTOPOLOGY::GetMostImportantPathFromSource(DMMVIDPNTOPOLOGY *this, int a2)
{
  char *v2; // r9
  DMMVIDPNTOPOLOGY *v3; // rax
  char *v4; // r8
  int v6; // r10d
  DMMVIDPNTOPOLOGY *v7; // rdx

  v2 = 0LL;
  v3 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v4 = 0LL;
  v6 = 32;
  if ( v3 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v4 = (char *)v3 - 8;
  }
  while ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v4 + 11) + 24LL) == a2 && *((_DWORD *)v4 + 26) < v6 )
    {
      v2 = v4;
      v6 = *((_DWORD *)v4 + 26);
    }
    v7 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v4 + 1);
    v4 = (char *)v7 - 8;
    if ( v7 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
    {
      v4 = 0LL;
    }
  }
  return (struct DMMVIDPNPRESENTPATH *)v2;
}
