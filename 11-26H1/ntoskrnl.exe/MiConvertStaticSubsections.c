/*
 * XREFs of MiConvertStaticSubsections
 * Callers:
 *     MiInsertUnusedSegment
 * Callees:
 *     MiRemoveViewsFromSection
 */

__int64 __fastcall MiConvertStaticSubsections(__int64 a1)
{
  __int64 v1; // rdi
  ULONG_PTR v2; // rbx
  int v3; // edx
  int v5; // eax
  int v6; // r8d
  unsigned __int64 v7; // rdx

  v1 = 0LL;
  v2 = a1 + 128;
  do
  {
    v3 = *(_DWORD *)(v2 + 32);
    if ( (v3 & 0x80000) == 0 )
    {
      if ( (v3 & 0x10000) != 0 )
      {
        v5 = *(_DWORD *)(v2 + 48);
        if ( (v5 & 0x3FFFFFFF) != 0 )
        {
          v6 = 12;
          *(_DWORD *)(v2 + 48) = v5 | 0x3FFFFFFF;
          *(_DWORD *)(*(_QWORD *)v2 + 56LL) |= 0x8000000u;
        }
        else
        {
          v6 = 2;
        }
        *(_DWORD *)(v2 + 32) = v3 & 0xFFFEFFFF;
        v7 = *(unsigned int *)(v2 + 44);
        *(_QWORD *)(v2 + 80) = 1LL;
        v1 += MiRemoveViewsFromSection(v2, v7, v6);
      }
      else if ( *(_QWORD *)(v2 + 8) && !*(_QWORD *)(v2 + 80) )
      {
        KeBugCheckEx(0x1Au, 0x42003uLL, v2, 0LL, 0LL);
      }
    }
    v2 = *(_QWORD *)(v2 + 16);
  }
  while ( v2 );
  return v1;
}
