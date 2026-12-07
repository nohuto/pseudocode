/*
 * XREFs of IopLiveDumpLookupProcessFilter
 * Callers:
 *     IopLiveDumpAddProcessFilter
 *     IopLiveDumpIsProcessPageIncluded
 *     IopLiveDumpValidateProtectedProcessExclusions
 * Callees:
 *     <none>
 */

__int64 __fastcall IopLiveDumpLookupProcessFilter(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char v3; // r8
  _QWORD *v4; // rcx
  _QWORD *i; // rax

  v2 = 0LL;
  v3 = 0;
  v4 = (_QWORD *)(a1 + 1200);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    v2 = (unsigned __int64)i;
    if ( i[2] == a2 )
    {
      v3 = 1;
      return v2 & -(__int64)(v3 != 0);
    }
  }
  return v2 & -(__int64)(v3 != 0);
}
