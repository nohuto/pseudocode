/*
 * XREFs of ?FindByValue@?$Set@VDMMVIDPNPRESENTPATH@@@@QEBAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 * Callers:
 *     ?Remove@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAPEAVDMMVIDPNPRESENTPATH@@QEBV2@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Set<DMMVIDPNPRESENTPATH>::FindByValue(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  int v6; // r11d
  __int64 v7; // rdx

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != a1 + 24 )
  {
    v2 = (_QWORD *)(v3 - 8);
  }
  if ( v2 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL);
    do
    {
      if ( *(_DWORD *)(v2[11] + 24LL) == v6 && *(_DWORD *)(v2[12] + 24LL) == *(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) )
      {
        break;
      }
      v7 = v2[1];
      v2 = (_QWORD *)(v7 - 8);
      if ( v7 == a1 + 24 )
      {
        v2 = 0LL;
      }
    }
    while ( v2 );
  }
  return v2;
}
