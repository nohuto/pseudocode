/*
 * XREFs of RtlHotPatchSynchronizationRequired
 * Callers:
 *     MiPrepareToHotPatchImage
 * Callees:
 *     RtlFindClearBitsAndSet
 *     RtlGetHotPatchSize
 *     RtlpCheckFunctionPatchAppliedInOriginalImage
 */

__int64 __fastcall RtlHotPatchSynchronizationRequired(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        unsigned __int64 a6,
        __int64 a7,
        PRTL_BITMAP BitMapHeader,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _BYTE *a14)
{
  unsigned int HotPatchSize; // edi
  _DWORD *v15; // r10
  bool v17; // cl
  __int64 v18; // r8
  int v19; // r11d
  _BYTE *v20; // rdx
  int v21; // ebx
  unsigned int v22; // eax
  __int64 v23; // r10
  int v24; // r11d
  ULONG v26; // edx
  ULONG ClearBitsAndSet; // eax
  int v28; // ecx

  HotPatchSize = 0;
  v15 = a3;
  *a14 = 0;
  if ( a3 )
  {
    HotPatchSize = RtlGetHotPatchSize(a2);
  }
  while ( v15 && *v15 )
  {
    v17 = 0;
    v18 = *v15 >= 0;
    v19 = *v15 & 0xFFF;
    if ( (*v15 & 0xFC000) == 0x1C000 )
    {
      v17 = *v15 >= 0;
    }
    if ( v17 )
    {
      ++v15;
      while ( v19 )
      {
        v20 = 0LL;
        v21 = a1 + *v15;
        if ( HotPatchSize != 2 )
        {
          v20 = v15 + 2;
        }
        v22 = RtlpCheckFunctionPatchAppliedInOriginalImage((char *)(a1 + (unsigned int)*v15), v20, v18, a4, a6);
        v18 = v22;
        if ( v22 == -1 )
        {
          return 3221225595LL;
        }
        if ( v22 == -2 )
        {
          if ( (v21 & 7) == 7 )
          {
            goto LABEL_26;
          }
        }
        else if ( a7 )
        {
          v18 = v22 & 7;
          *((_BYTE *)BitMapHeader->Buffer + ((unsigned __int64)v22 >> 3)) |= 1 << (v22 & 7);
        }
        v19 = v24 - 1;
        v15 = (_DWORD *)(v23 + 4LL * HotPatchSize);
      }
    }
    else
    {
      v15 += v19 * HotPatchSize + 1;
    }
  }
  if ( a7 )
  {
    v26 = 0;
    while ( 1 )
    {
      ClearBitsAndSet = RtlFindClearBitsAndSet(BitMapHeader, 1u, v26);
      v26 = ClearBitsAndSet;
      if ( ClearBitsAndSet == -1 )
      {
        break;
      }
      v28 = *(_DWORD *)(a7 + 8LL * ClearBitsAndSet);
      if ( v28 && (((_BYTE)a1 + (_BYTE)v28) & 7) == 7 )
      {
LABEL_26:
        *a14 = 1;
        return 0LL;
      }
    }
  }
  return 0LL;
}
