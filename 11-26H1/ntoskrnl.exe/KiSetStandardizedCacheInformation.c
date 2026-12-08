/*
 * XREFs of KiSetStandardizedCacheInformation
 * Callers:
 *     KiSetCacheInformation
 *     KiSetCacheInformationAmd
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSetStandardizedCacheInformation(struct _KPRCB *a1, unsigned int a2)
{
  unsigned int v2; // esi
  _CACHE_DESCRIPTOR *Cache; // r9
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
  unsigned __int64 v20; // r15
  __int64 Group; // rbx
  unsigned __int64 GroupSetMember; // r10
  char *v23; // rdx
  int v24; // ecx
  int v25; // edi
  unsigned int v26; // ebp
  __int64 v27; // r11
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r14

  v2 = 0;
  Cache = a1->Cache;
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
          Cache->Type = CacheTrace;
        }
        else
        {
          Cache->Type = CacheUnified;
        }
      }
      else
      {
        Cache->Type = CacheInstruction;
      }
    }
    else
    {
      Cache->Type = CacheData;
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
    Cache->Associativity = v17;
    v18 = (((unsigned int)_RBX >> 12) & 0x3FF) + 1;
    Cache->Level = ((unsigned int)result >> 5) & 7;
    v19 = _RBX & 0xFFF;
    Cache->LineSize = v19 + 1;
    v20 = 264LL * v2;
    Cache->Size = (v11 + 1) * (v16 + 1) * (v19 + 1) * v18;
    Group = a1->Group;
    GroupSetMember = a1->GroupSetMember;
    v23 = (char *)a1 + v20;
    if ( a1->CacheProcessorSet[v20 / 0x108].Count <= (unsigned __int16)Group )
    {
      if ( *((_WORD *)v23 + 22401) <= (unsigned __int16)Group )
      {
        goto LABEL_18;
      }
      *((_WORD *)v23 + 22400) = Group + 1;
    }
    *(_QWORD *)&v23[8 * Group + 44808] |= GroupSetMember;
LABEL_18:
    if ( (result & 0x3FFC000) != 0 )
    {
      _BitScanReverse((unsigned int *)&v24, (2 * (((unsigned int)result >> 14) & 0xFFF)) | 1);
      result = (unsigned int)KeNumberProcessors_0;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        v25 = -1 << v24;
        v26 = (-1 << v24) & a1->InitialApicId;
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
          if ( *((_WORD *)v23 + 22400) > (unsigned __int16)v29 )
          {
LABEL_25:
            *(_QWORD *)&v23[8 * v29 + 44808] |= v30;
          }
          else if ( *((_WORD *)v23 + 22401) > (unsigned __int16)v29 )
          {
            *((_WORD *)v23 + 22400) = v29 + 1;
            goto LABEL_25;
          }
          v31 = a1->Group;
          v32 = v20 + v28;
          v33 = a1->GroupSetMember;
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
    ++Cache;
    ++a1->CacheCount;
LABEL_32:
    ++v2;
  }
  while ( a1->CacheCount < 5 );
  return result;
}
