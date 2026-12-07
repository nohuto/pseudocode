/*
 * XREFs of KiSetStandardizedCacheInformation
 * Callers:
 *     KiSetCacheInformation
 *     KiSetCacheInformationAmd
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSetStandardizedCacheInformation(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v3; // r9
  __int64 result; // rax
  int v11; // r11d
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  unsigned int v16; // r10d
  char v17; // cl
  unsigned int v18; // edx
  int v19; // ebx
  __int64 v20; // r15
  __int64 v21; // rbx
  __int64 v22; // r10
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // edi
  int v26; // ebp
  __int64 v27; // r11
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r14

  v2 = 0;
  v3 = a1 + 35864;
  do
  {
    _RAX = a2;
    __asm { cpuid }
    v11 = _RCX;
    v12 = (int)((_DWORD)result << 27) >> 27;
    if ( !v12 )
    {
      break;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 2 )
          {
            goto LABEL_32;
          }
          *(_DWORD *)(v3 + 8) = 3;
        }
        else
        {
          *(_DWORD *)(v3 + 8) = 0;
        }
      }
      else
      {
        *(_DWORD *)(v3 + 8) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v3 + 8) = 2;
    }
    v16 = (unsigned int)_RBX >> 22;
    if ( (result & 0x200) != 0 )
    {
      v17 = -1;
    }
    else
    {
      v17 = v16 + 1;
    }
    *(_BYTE *)(v3 + 1) = v17;
    v18 = (((unsigned int)_RBX >> 12) & 0x3FF) + 1;
    *(_BYTE *)v3 = ((unsigned int)result >> 5) & 7;
    v19 = _RBX & 0xFFF;
    *(_WORD *)(v3 + 2) = v19 + 1;
    v20 = 264LL * v2;
    *(_DWORD *)(v3 + 4) = (v11 + 1) * (v16 + 1) * (v19 + 1) * v18;
    v21 = *(unsigned __int8 *)(a1 + 208);
    v22 = *(_QWORD *)(a1 + 200);
    v23 = v20 + a1;
    if ( *(_WORD *)(v20 + a1 + 44800) <= (unsigned __int16)v21 )
    {
      if ( *(_WORD *)(v23 + 44802) <= (unsigned __int16)v21 )
      {
        goto LABEL_18;
      }
      *(_WORD *)(v23 + 44800) = v21 + 1;
    }
    *(_QWORD *)(v23 + 8 * v21 + 44808) |= v22;
LABEL_18:
    if ( (result & 0x3FFC000) != 0 )
    {
      _BitScanReverse((unsigned int *)&v24, (2 * (((unsigned int)result >> 14) & 0xFFF)) | 1);
      result = (unsigned int)KeNumberProcessors_0;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        v25 = -1 << v24;
        v26 = (-1 << v24) & *(_DWORD *)(a1 + 212);
        v27 = 0LL;
        while ( 2 )
        {
          v28 = KiProcessorBlock[v27];
          if ( (v25 & *(_DWORD *)(v28 + 212)) != v26 )
          {
            goto LABEL_30;
          }
          v29 = *(unsigned __int8 *)(v28 + 208);
          v30 = *(_QWORD *)(v28 + 200);
          if ( *(_WORD *)(v23 + 44800) > (unsigned __int16)v29 )
          {
LABEL_25:
            *(_QWORD *)(v23 + 8 * v29 + 44808) |= v30;
          }
          else if ( *(_WORD *)(v23 + 44802) > (unsigned __int16)v29 )
          {
            *(_WORD *)(v23 + 44800) = v29 + 1;
            goto LABEL_25;
          }
          v31 = *(unsigned __int8 *)(a1 + 208);
          v32 = v20 + v28;
          v33 = *(_QWORD *)(a1 + 200);
          if ( *(_WORD *)(v20 + v28 + 44800) > (unsigned __int16)v31 )
          {
            goto LABEL_29;
          }
          if ( *(_WORD *)(v32 + 44802) > (unsigned __int16)v31 )
          {
            *(_WORD *)(v32 + 44800) = v31 + 1;
LABEL_29:
            *(_QWORD *)(v32 + 8 * v31 + 44808) |= v33;
          }
LABEL_30:
          result = (unsigned int)KeNumberProcessors_0;
          v27 = (unsigned int)(v27 + 1);
          if ( (unsigned int)v27 >= (unsigned int)KeNumberProcessors_0 )
          {
            break;
          }
          continue;
        }
      }
    }
    v3 += 12LL;
    ++*(_DWORD *)(a1 + 35924);
LABEL_32:
    ++v2;
  }
  while ( *(_DWORD *)(a1 + 35924) < 5u );
  return result;
}
