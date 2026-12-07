/*
 * XREFs of KiDeduplicateTriageDumpDataArrays
 * Callers:
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     KiCheckRangeOverlap
 *     RtlULongLongToULong
 */

void __fastcall KiDeduplicateTriageDumpDataArrays(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int i; // r14d
  char v6; // al
  __int64 v7; // rdx
  char v8; // r8
  ULONGLONG v9; // rcx
  unsigned int v10; // eax
  ULONG v11; // eax
  unsigned int v12; // ecx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // eax
  unsigned __int64 v20; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+28h] [rbp-20h]
  unsigned __int64 v22[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG pulResult; // [rsp+80h] [rbp+38h] BYREF

  v2 = 0;
  pulResult = 0;
  for ( *(_OWORD *)v22 = 0LL; v2 < a1[4]; ++v2 )
  {
    v20 = *(_QWORD *)&a1[4 * v2 + 12];
    v21 = *(_QWORD *)&a1[4 * v2 + 14];
    if ( v21 )
    {
      for ( i = 0; i < *(_DWORD *)(a2 + 16); ++i )
      {
        v6 = KiCheckRangeOverlap(&v20, (unsigned __int64 *)(a2 + 16LL * i + 48), v22);
        v7 = v21;
        v8 = v6;
        v9 = *(_QWORD *)&a1[4 * v2 + 14];
        if ( !v21 )
        {
          RtlULongLongToULong(v9, &pulResult);
          v18 = a1[6];
          if ( v18 < pulResult )
          {
            v19 = -1;
          }
          else
          {
            v19 = v18 - pulResult;
          }
          a1[6] = v19;
          *(_QWORD *)&a1[4 * v2 + 12] = 0LL;
          *(_QWORD *)&a1[4 * v2 + 14] = 0LL;
          break;
        }
        if ( v21 != v9 )
        {
          if ( v6 && a1[4] == a1[5] )
          {
            break;
          }
          v10 = a1[4 * v2 + 14];
          if ( v10 < (unsigned int)v21 )
          {
            v11 = -1;
          }
          else
          {
            v11 = v10 - v21;
          }
          v12 = a1[6];
          pulResult = v11;
          if ( v12 < v11 )
          {
            v13 = -1;
          }
          else
          {
            v13 = v12 - v11;
          }
          a1[6] = v13;
          *(_QWORD *)&a1[4 * v2 + 12] = v20;
          *(_QWORD *)&a1[4 * v2 + 14] = v7;
          if ( v8 )
          {
            v14 = v22[1];
            v15 = 2LL * (unsigned int)a1[4];
            *(_QWORD *)&a1[2 * v15 + 12] = v22[0];
            v16 = -1;
            *(_QWORD *)&a1[2 * v15 + 14] = v14;
            LODWORD(v15) = a1[6];
            ++a1[4];
            v17 = v14 + v15;
            if ( v17 >= (unsigned int)v14 )
            {
              v16 = v17;
            }
            a1[6] = v16;
          }
        }
      }
    }
  }
}
