/*
 * XREFs of PipOobeCompleteAsyncCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     VhdiAutoAttachOneVhd
 */

void __fastcall PipOobeCompleteAsyncCallback(PVOID P)
{
  char *v2; // rbx
  __int64 v3; // rax
  _WORD *v4; // rcx
  __int64 v5; // rdx

  while ( 1 )
  {
    v2 = (char *)qword_140E65468;
    if ( qword_140E65468 == &qword_140E65468 )
    {
      break;
    }
    if ( *((PVOID **)qword_140E65468 + 1) != &qword_140E65468
      || (v3 = *(_QWORD *)qword_140E65468, *(PVOID *)(*(_QWORD *)qword_140E65468 + 8LL) != qword_140E65468) )
    {
      __fastfail(3u);
    }
    qword_140E65468 = *(PVOID *)qword_140E65468;
    v4 = v2 + 36;
    *(_QWORD *)(v3 + 8) = &qword_140E65468;
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    VhdiAutoAttachOneVhd(v4, 2 * v5, v2 + 20, *((_DWORD *)v2 + 4));
    ExFreePoolWithTag(v2, 0);
  }
  ExFreePoolWithTag(P, 0);
}
