/*
 * XREFs of ViThunkRemoveImportEntry
 * Callers:
 *     VfThunkCheckDriverUnloading
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ViThunkRemoveImportEntry(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdx
  void *v7; // rcx

  v2 = *a1;
  while ( v2 != a1 )
  {
    v5 = (_QWORD *)*v2;
    if ( v2[2] == a2 )
    {
      if ( (_QWORD *)v5[1] != v2 || (v6 = (_QWORD *)v2[1], (_QWORD *)*v6 != v2) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v7 = v2;
      v5[1] = v6;
      v2 = (_QWORD *)*v2;
      ExFreePoolWithTag(v7, 0);
      --ViActiveVerifierThunks;
    }
    else
    {
      v2 = (_QWORD *)*v2;
    }
  }
}
