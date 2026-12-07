/*
 * XREFs of DifRemovePerDriverDataForPlugins
 * Callers:
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversRemove
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall DifRemovePerDriverDataForPlugins(_QWORD **a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  void *v4; // rcx

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
    {
      break;
    }
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
    {
      __fastfail(3u);
    }
    *a1 = v3;
    v3[1] = a1;
    if ( v2 != (_QWORD *)16 )
    {
      v4 = (void *)*(v2 - 1);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'NfiD');
        *(v2 - 1) = 0LL;
      }
      ExFreePoolWithTag(v2 - 2, 'NfiD');
    }
  }
}
