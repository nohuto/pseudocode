/*
 * XREFs of FsLibTelemetryPackDeleteFileData @ 0x14011D1D0
 * Callers:
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x140263CE4 (FsLibTelemetrySummarizeDeleteFileTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibTelemetryPackDeleteFileData(
        unsigned __int16 *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        unsigned __int16 *a10)
{
  __int64 result; // rax
  unsigned __int16 v14; // r10
  __int64 v15; // r9
  unsigned int v16; // ecx
  unsigned int v17; // edx
  char v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int16 v21; // r10

  result = *a1;
  v14 = *a10;
  if ( (_WORD)result )
  {
    if ( a1[1] )
    {
      v15 = *((_QWORD *)a1 + 1);
      if ( v15 )
      {
        if ( a9 )
        {
          v16 = 0;
          v17 = result;
          do
          {
            v18 = *(_BYTE *)(v16 + v15);
            if ( !v18 )
              break;
            v19 = v14;
            ++v16;
            ++v14;
            *(_BYTE *)(v19 + a9) = v18;
          }
          while ( v16 < v17 );
          v20 = v14;
          v21 = v14 + 1;
          *(_BYTE *)(v20 + a9) = 0;
          *(_DWORD *)(v21 + a9) = a2;
          *(_DWORD *)((unsigned __int16)(v21 + 4) + a9) = a3;
          *(_DWORD *)((unsigned __int16)(v21 + 8) + a9) = a4;
          *(_DWORD *)((unsigned __int16)(v21 + 12) + a9) = a5;
          *(_DWORD *)((unsigned __int16)(v21 + 16) + a9) = a6;
          *(_DWORD *)((unsigned __int16)(v21 + 20) + a9) = a7;
          result = a8;
          *(_DWORD *)((unsigned __int16)(v21 + 24) + a9) = a8;
          *a10 = v21 + 28;
        }
      }
    }
  }
  return result;
}
