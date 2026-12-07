/*
 * XREFs of MiReferenceDataSubsections
 * Callers:
 *     MiInsertInSystemSpace
 * Callees:
 *     MiAddViewsForSection
 *     MiDecrementLargeSubsections
 *     MiIncrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiOffsetToProtos
 */

__int64 __fastcall MiReferenceDataSubsections(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3, _DWORD *a4)
{
  unsigned __int64 v4; // rdx
  unsigned int *v8; // rsi
  int v9; // r12d
  unsigned __int64 v10; // r13
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  int v16; // r8d
  __int64 *SubsectionNode; // rax
  unsigned __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v4 = *a2;
  v19 = 0LL;
  *a4 = 3;
  v8 = MiOffsetToProtos(a1, v4, &v19);
  if ( v8 )
  {
    v9 = 0;
    v10 = v19 + a3;
    v11 = 70;
    if ( !v19 && (a3 & 0x1FF) == 0 )
    {
      if ( *(_QWORD *)(a1 + 64) )
      {
        if ( (*(_DWORD *)(a1 + 56) & 0x30000000) == 0x10000000 )
        {
          v9 = 1;
          if ( a3 == v8[11] && !*((_QWORD *)v8 + 1) )
          {
            v11 = 326;
          }
        }
      }
    }
    v12 = MiAddViewsForSection((LONG **)v8, v19 + a3, v11);
    v13 = v12;
    if ( (v11 & 0x100) != 0 )
    {
      if ( v12 >= 0 )
      {
        v14 = 1;
        goto LABEL_5;
      }
      v13 = MiAddViewsForSection((LONG **)v8, v10, v11 & 0xFFFFFEFF);
    }
    v14 = 0;
    if ( (v13 & 0x80000000) != 0 )
    {
      return v13;
    }
LABEL_5:
    if ( v9 )
    {
      if ( v14 )
      {
        *a4 = v8[12] >> 30 == 1;
      }
      else
      {
        v16 = MiIncrementLargeSubsections((__int64 *)v8, v10);
        if ( v16 != -1 )
        {
          while ( a3 % MiPageSizes[v16] )
          {
            if ( (unsigned int)++v16 > 1 )
            {
              SubsectionNode = (__int64 *)MiLocateSubsectionNode(a1, (a3 << 12) + *a2 - 1, 0);
              MiDecrementLargeSubsections((__int64 *)v8, SubsectionNode);
              return v13;
            }
          }
          *a4 = v16;
        }
      }
    }
    return v13;
  }
  return 3221225503LL;
}
