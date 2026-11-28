/*
 * XREFs of NtfsAddFileEntryToBuffer @ 0x1C008CBD8
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsFillBasicInfo @ 0x1C001B770 (NtfsFillBasicInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01766FC (NtfsAddLinkInformationToBuffer.c)
 */

__int64 __fastcall NtfsAddFileEntryToBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  int v9; // eax
  int v10; // esi
  int v11; // r8d
  __int64 v12; // r15
  unsigned int v13; // eax

  v7 = 0;
  v8 = *(_DWORD *)(a2 + 44);
  if ( v8 < 0x28 )
  {
    v7 = -1073741789;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v11 = 1207148;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741789, v11);
    return v7;
  }
  *(_DWORD *)(a2 + 44) = v8 - 40;
  *(_DWORD *)(a2 + 48) += 40;
  *(_WORD *)(a2 + 32) = 257;
  **(_DWORD **)a2 = 1;
  *(_DWORD *)(*(_QWORD *)a2 + 4LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 24LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 28LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 0;
  *(_QWORD *)(*(_QWORD *)a2 + 16LL) = *(_QWORD *)(a3 + 8);
  *(_BYTE *)(a2 + 33) = 0;
  v9 = *(_DWORD *)(a3 + 160);
  v10 = v9 & 0x2FFB7;
  if ( (v9 & 0x10000000) != 0 || (v9 & 0x20000000) != 0 && *(_DWORD *)(a3 + 8) != 9 )
    v10 = *(_DWORD *)(a3 + 160) & 0x2FFA7 | 0x10;
  if ( !v10 )
    v10 = 128;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(*(_QWORD *)a2 + 12LL) = v10;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)a2 + 40LL;
  if ( (**(_DWORD **)(a2 + 64) & 2) == 0 || (v7 = NtfsAddLinkInformationToBuffer(a1), (v7 & 0x80000000) == 0) )
  {
    if ( (**(_DWORD **)(a2 + 64) & 0x10) != 0 )
    {
      v12 = *(_QWORD *)(a2 + 24);
      v13 = *(_DWORD *)(a2 + 44);
      if ( v13 >= 0x38 )
      {
        *(_DWORD *)(a2 + 44) = v13 - 56;
        *(_DWORD *)(a2 + 48) += 56;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)(v12 + 44) = *(_DWORD *)(a3 + 248);
        *(_DWORD *)(v12 + 40) = *(_DWORD *)(a3 + 240);
        *(_QWORD *)(v12 + 48) = *(_QWORD *)(a3 + 256);
        NtfsFillBasicInfo((_QWORD *)v12, a3, a4, a3 + 112);
        *(_DWORD *)(v12 + 32) = v10;
        *(_DWORD *)(*(_QWORD *)a2 + 32LL) = v12 - *(_DWORD *)a2;
        *(_BYTE *)(a2 + 33) = 0;
        *(_QWORD *)(a2 + 24) += 56LL;
        return v7;
      }
      v7 = -1073741789;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v11 = 1207255;
      goto LABEL_14;
    }
  }
  return v7;
}
