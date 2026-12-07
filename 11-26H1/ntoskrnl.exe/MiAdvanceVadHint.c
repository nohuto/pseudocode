/*
 * XREFs of MiAdvanceVadHint
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiHandleInsertedImageVad
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryInsertVad
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiAdvanceVadHint(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r11
  int v8; // edi
  BOOL v9; // ebx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 *v14; // rdx

  result = (unsigned __int64)(-524288 * qword_140E2E208 + (a3[1] << 19)) >> 16;
  v4 = (a2 >> 4) & 0xFFFFFFFFFFFFLL;
  if ( v4 >= result )
  {
    v5 = result + *a3;
    v6 = (a1 >> 4) & 0xFFFFFFFFFFFFLL;
    if ( v6 < v5 )
    {
      v7 = (unsigned __int64)(-524288 * qword_140E2E208 + (a3[1] << 19)) >> 16;
      v8 = 1;
      v9 = v6 < result;
      if ( v6 >= result )
      {
        v7 = (a1 >> 4) & 0xFFFFFFFFFFFFLL;
      }
      if ( v4 >= v5 )
      {
        v4 = v5 - 1;
        v9 = 1;
      }
      v10 = v4 - result;
      v11 = v7 - result;
      v12 = v10 - v11 + 1;
      if ( v10 == v11 && !v9 || v11 == a3[2] )
      {
        result = v10 + 1;
        a3[2] = v10 + 1;
      }
      v13 = a3[4];
      if ( v13 < v10 + 1 && a3[3] + v13 > v11 || v12 > 1 && (v8 = 0, !v9) )
      {
        a3[4] = v10 + 1;
        if ( v12 > 1 )
        {
          v14 = a3 + 3;
          if ( !v9 )
          {
            if ( v8 )
            {
              result = *v14;
              if ( v12 >= *v14 )
              {
                v12 = *v14;
              }
            }
            *v14 = v12;
          }
        }
      }
    }
  }
  return result;
}
