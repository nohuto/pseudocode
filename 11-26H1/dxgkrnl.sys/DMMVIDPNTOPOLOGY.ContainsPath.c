/*
 * XREFs of ?ContainsPath@DMMVIDPNTOPOLOGY@@QEBAEII@Z
 * Callers:
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDPNTOPOLOGY::ContainsPath(DMMVIDPNTOPOLOGY *this, int a2, int a3)
{
  char *v3; // r10
  char *v4; // r9
  DMMVIDPNTOPOLOGY *v5; // rax
  char *v7; // rcx

  v3 = (char *)this + 24;
  v4 = 0LL;
  v5 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  if ( v5 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v4 = (char *)v5 - 8;
  }
  while ( v4 && (*(_DWORD *)(*((_QWORD *)v4 + 11) + 24LL) != a2 || *(_DWORD *)(*((_QWORD *)v4 + 12) + 24LL) != a3) )
  {
    v7 = (char *)*((_QWORD *)v4 + 1);
    v4 = v7 - 8;
    if ( v7 == v3 )
    {
      v4 = 0LL;
    }
  }
  return v4 != 0LL;
}
