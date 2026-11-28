/*
 * XREFs of ?GetItemCounts@CPagedFileLayout@@UEAAJPEAH0@Z @ 0x180598830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetItemCounts(CPagedFileLayout *this, int *a2, int *a3)
{
  int *v3; // r9
  int v4; // eax
  int v5; // r9d
  int *v6; // rcx

  v3 = (int *)*((_QWORD *)this + 9);
  v4 = 0;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  *a2 = v5;
  v6 = (int *)*((_QWORD *)this + 10);
  if ( v6 )
    v4 = *v6;
  *a3 = v4;
  return 0LL;
}
