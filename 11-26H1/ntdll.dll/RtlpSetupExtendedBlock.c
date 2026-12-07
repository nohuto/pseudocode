/*
 * XREFs of RtlpSetupExtendedBlock
 * Callers:
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpAnalyzeHeapFailure
 */

__int64 __fastcall RtlpSetupExtendedBlock(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6)
{
  unsigned __int64 v6; // r15
  char v8; // al
  __int64 v10; // rbx
  __int64 v11; // rax
  char v12; // r14
  __int16 v13; // cx
  unsigned int v15; // ecx
  __int64 v16; // rax

  v6 = a3 - 16;
  v8 = *(_BYTE *)(a3 - 1);
  v10 = a5 + a3;
  if ( v8 != 4 )
  {
    if ( v8 == 5 )
    {
      LOWORD(v11) = *(_WORD *)(a3 - 4) ^ *(_WORD *)(a1 + 140);
    }
    else if ( (v8 & 0x40) != 0 )
    {
      LOWORD(v11) = *(_WORD *)(a3 + 16LL * (*(_BYTE *)(a3 - 1) & 0x3F) - 4);
    }
    else if ( (v8 & 0x3F) == 0x3F )
    {
      if ( v8 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          LODWORD(v16) = *(_DWORD *)(a3 - 8);
          if ( ((unsigned int)v16 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v11 = *(_QWORD *)(a3 + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 136) ^ v16) - 16);
            goto LABEL_6;
          }
        }
        else
        {
          LOWORD(v16) = *(_WORD *)(a3 - 8);
        }
      }
      else
      {
        v15 = RtlpLFHKey ^ a1 ^ *(_DWORD *)(a3 - 8) ^ (v6 >> 4);
        if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(a3 - 8) ^ (v6 >> 4)) )
        {
          v16 = 0LL;
        }
        else
        {
          v16 = *(_QWORD *)(v6 - ((unsigned __int64)v15 >> 12));
        }
        LOWORD(v16) = *(_WORD *)(v16 + 36);
      }
      v11 = *(_QWORD *)(a3 + 16LL * (unsigned __int16)v16 - 16);
    }
    else
    {
      LOWORD(v11) = v8 & 0x3F;
    }
LABEL_6:
    *(_BYTE *)(v10 - 2) = a5 >> 4;
    *(_BYTE *)(a3 - 1) &= 0xC0u;
    *(_BYTE *)(a3 - 1) |= (unsigned __int8)(a5 >> 4) | 0x40;
    *(_BYTE *)(v10 - 1) = 5;
    *(_WORD *)(v10 - 4) = a5 + v11;
    *(_DWORD *)(v10 - 8) = a6;
    return v10;
  }
  v12 = 0;
  if ( ((*(_BYTE *)(a1 + 116) | a2) & 1) == 0 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
    v12 = 1;
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_DWORD *)(a3 - 8) ^= *(_DWORD *)(a1 + 136);
    if ( HIBYTE(*(_DWORD *)(a3 - 8)) != ((unsigned __int8)*(_DWORD *)(a3 - 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(a3 - 8)) ^ HIWORD(*(_DWORD *)(a3 - 8)))) )
    {
      RtlpAnalyzeHeapFailure(a1, v6);
    }
  }
  v13 = *(_WORD *)(a3 - 8);
  *(_BYTE *)(a3 - 2) = a5 >> 4;
  *(_WORD *)(a3 - 8) = a5 + v13;
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a3 - 5) = *(_BYTE *)(a3 - 6) ^ (a5 + v13) ^ ((unsigned __int16)(a5 + v13) >> 8);
    *(_DWORD *)(a3 - 8) ^= *(_DWORD *)(a1 + 136);
  }
  *(_BYTE *)(v10 - 2) = a5 >> 4;
  *(_BYTE *)(v10 - 1) = 5;
  *(_WORD *)(v10 - 4) = 2 * a5 + v13;
  *(_DWORD *)(v10 - 8) = a6;
  if ( v12 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return v10;
}
