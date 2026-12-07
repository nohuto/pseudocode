/*
 * XREFs of SmpValidatePagingFileSizes
 * Callers:
 *     SmpProcessPagefileDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpValidatePagingFileSizes(_QWORD *a1)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rdx
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax

  v1 = a1[7];
  v2 = 0xFFFFFFFF000LL;
  v3 = v1;
  v4 = v1;
  if ( v1 <= a1[8] )
  {
    v3 = a1[8];
  }
  if ( v1 > 0xFFFFFFFF000LL )
  {
    v4 = 0xFFFFFFFF000LL;
  }
  if ( v3 <= 0xFFFFFFFF000LL )
  {
    v2 = v3;
    if ( v1 <= 0xFFFFFFFF000LL )
    {
      v4 = a1[7];
    }
  }
  a1[7] = v4;
  a1[8] = v2;
  if ( a1[6] > v4 )
  {
    a1[6] = v4;
  }
  return 0LL;
}
