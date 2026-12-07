/*
 * XREFs of KiTryPopulateLogicalProcessorInformation
 * Callers:
 *     KeQueryLogicalProcessorRelationship
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     RtlOrAffinityEx
 */

__int64 __fastcall KiTryPopulateLogicalProcessorInformation(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        char a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        unsigned int *a8,
        unsigned int *a9)
{
  unsigned int v12; // edx
  unsigned int v13; // r9d
  __int64 result; // rax
  unsigned __int16 v15; // r8
  unsigned __int16 i; // dx
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // cx
  __int64 j; // r8

  if ( a3 || !(unsigned int)RtlpAndAffinityExNoResult(a2, a1) )
  {
    RtlOrAffinityEx(a2, a1, (__int64)a2);
    v15 = 0;
    for ( i = 0; i < a1->Count; v15 = v17 )
    {
      v17 = v15 + 1;
      if ( !a1->Bitmap[i] )
      {
        v17 = v15;
      }
      ++i;
    }
    v12 = (16 * v15 + 39) & 0xFFFFFFF8;
    if ( v12 + a7 > a6 )
    {
      v13 = 0;
      result = 3221225476LL;
      goto LABEL_5;
    }
    v18 = 0;
    v13 = (16 * v15 + 39) & 0xFFFFFFF8;
    *(_DWORD *)a5 = a4;
    *(_DWORD *)(a5 + 4) = v12;
    *(_OWORD *)(a5 + 8) = 0LL;
    *(_OWORD *)(a5 + 24) = 0LL;
    *(_QWORD *)(a5 + 40) = 0LL;
    *(_WORD *)(a5 + 30) = v15;
    for ( j = a5 + 32; v18 < a1->Count; ++v18 )
    {
      if ( a1->Bitmap[v18] )
      {
        *(_OWORD *)j = 0LL;
        *(_WORD *)(j + 8) = v18;
        *(_QWORD *)j = a1->Bitmap[v18];
        j += 16LL;
      }
    }
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }
  result = 0LL;
LABEL_5:
  *a9 = v13;
  *a8 = v12;
  return result;
}
