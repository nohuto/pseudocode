/*
 * XREFs of RtlValidateDynamicFixupRelocation
 * Callers:
 *     MiCaptureRetpolineRelocationTables
 * Callees:
 *     RtlSizeOfRetpolineRelocationEntry
 */

__int64 __fastcall RtlValidateDynamicFixupRelocation(__int64 *a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  char v8; // si
  unsigned __int64 v9; // rbp
  unsigned int v10; // r10d
  unsigned int v11; // r11d
  unsigned __int64 v12; // r13
  int v13; // ebx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r8

  v8 = 0;
  v9 = 0LL;
  v12 = (unsigned int)RtlSizeOfRetpolineRelocationEntry(*a1);
  v13 = 0;
  while ( 1 )
  {
    if ( v10 >= v11 )
    {
      *a4 = v13;
      return 0LL;
    }
    v14 = v10 + 8LL;
    if ( v14 < v10 )
    {
      break;
    }
    if ( v14 > v11 )
    {
      break;
    }
    v15 = *(unsigned int *)((char *)a1 + v10 + 4);
    if ( (unsigned int)v15 < 8 )
    {
      break;
    }
    if ( (unsigned int)v15 + v10 < v10 )
    {
      break;
    }
    if ( (unsigned int)v15 + v10 > v11 )
    {
      break;
    }
    v16 = *(unsigned int *)((char *)a1 + v10);
    if ( (unsigned int)v16 >= a2 || (unsigned int)v16 < a3 || (v16 & 0xFFF) != 0 || v8 && v16 <= v9 )
    {
      break;
    }
    if ( (v15 - 8) % v12 )
    {
      break;
    }
    v13 += (v15 - 8) / v12;
    v9 = *(unsigned int *)((char *)a1 + v10);
    v8 = 1;
    v10 += v15;
  }
  return 3221225595LL;
}
