/*
 * XREFs of WheapCompressErrorRecord
 * Callers:
 *     WheapGenerateETWEvents
 *     WheapReportBootError
 *     WheaRecoveryBugCheck
 *     WheaReportHwError
 * Callees:
 *     memmove
 *     memset_0
 */

void *__fastcall WheapCompressErrorRecord(char a1, __int64 a2)
{
  unsigned __int16 v2; // r8
  __int16 v5; // bp
  __int64 v6; // r9
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  unsigned int i; // esi
  __int64 v10; // rax
  unsigned int *v11; // rsi
  int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v14; // ebp
  __int64 v15; // rax
  void *result; // rax
  unsigned int v17; // ecx

  v2 = *(_WORD *)(a2 + 10);
  if ( (a1 & 2) != 0 )
  {
    v5 = 0;
    if ( v2 )
    {
      v6 = *(_QWORD *)&WHEA_ERROR_PACKET_SECTION_GUID.Data1;
      v7 = (_QWORD *)(a2 + 128);
      v8 = *(_QWORD *)WHEA_ERROR_PACKET_SECTION_GUID.Data4;
      for ( i = 0; i < v2; ++i )
      {
        v10 = v7[2] - v6;
        if ( !v10 )
        {
          v10 = v7[3] - v8;
        }
        if ( v10 )
        {
          v7 += 9;
        }
        else
        {
          v17 = v2 - i;
          if ( v17 != 1 )
          {
            memmove(v7, v7 + 9, 72 * v17 - 72);
            v2 = *(_WORD *)(a2 + 10);
            v8 = *(_QWORD *)WHEA_ERROR_PACKET_SECTION_GUID.Data4;
            v6 = *(_QWORD *)&WHEA_ERROR_PACKET_SECTION_GUID.Data1;
          }
          ++v5;
        }
      }
    }
    v2 -= v5;
    *(_WORD *)(a2 + 10) = v2;
  }
  v11 = (unsigned int *)(a2 + 128);
  v12 = a1 & 1;
  if ( v12 )
  {
    v13 = 72 * v2 + 128;
  }
  else
  {
    v13 = *v11;
  }
  v14 = 0;
  if ( v2 )
  {
    do
    {
      v15 = *v11;
      if ( v13 < (unsigned int)v15 )
      {
        memmove((void *)(a2 + v13), (const void *)(a2 + v15), v11[1]);
        *v11 = v13;
      }
      v13 += v11[1];
      ++v14;
      v11 += 18;
    }
    while ( v14 < *(unsigned __int16 *)(a2 + 10) );
  }
  result = memset_0((void *)(a2 + v13), 0, *(_DWORD *)(a2 + 20) - v13);
  if ( v12 )
  {
    *(_DWORD *)(a2 + 20) = v13;
  }
  return result;
}
