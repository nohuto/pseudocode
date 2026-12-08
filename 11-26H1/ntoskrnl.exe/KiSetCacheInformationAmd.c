/*
 * XREFs of KiSetCacheInformationAmd
 * Callers:
 *     KiSetCacheInformation
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeGetProcessorNode
 *     KiGetL2L3AssociativityAmd
 *     KiSetStandardizedCacheInformation
 */

char KiSetCacheInformationAmd()
{
  struct _KPRCB *CurrentPrcb; // rsi
  char result; // al
  unsigned int v7; // r13d
  _CACHE_DESCRIPTOR *Cache; // r15
  int v9; // r8d
  unsigned int v15; // r14d
  unsigned int v16; // edi
  unsigned int v17; // r14d
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // r12
  struct _KPRCB *v21; // rbx
  __int64 ProcessorNode; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  char L2L3AssociativityAmd; // al
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned int v41; // edi
  __int64 Group; // rdx
  unsigned __int64 GroupSetMember; // rbx
  __int64 v44; // rcx
  _CACHE_DESCRIPTOR *v45; // [rsp+20h] [rbp-28h]
  unsigned __int8 v46; // [rsp+34h] [rbp-14h]
  char v47; // [rsp+90h] [rbp+48h]
  __int16 v48; // [rsp+98h] [rbp+50h]
  int v49; // [rsp+A0h] [rbp+58h]
  unsigned int v50; // [rsp+A8h] [rbp+60h]

  CurrentPrcb = KeGetCurrentPrcb();
  _RAX = 2147483649LL;
  __asm { cpuid }
  CurrentPrcb->CacheCount = 0;
  if ( (_RCX & 0x400000) == 0 )
  {
    v7 = 0;
    Cache = CurrentPrcb->Cache;
    v45 = CurrentPrcb->Cache;
    v50 = 0;
    v9 = 1;
    while ( 1 )
    {
      if ( v7 < 2 )
      {
        v47 = v9;
        _RAX = 2147483653LL;
        __asm { cpuid }
        v41 = _RCX;
        if ( v7 )
        {
          v41 = _RDX;
          v49 = v9;
        }
        else
        {
          v49 = 2;
        }
        Group = CurrentPrcb->Group;
        GroupSetMember = CurrentPrcb->GroupSetMember;
        v48 = (unsigned __int8)v41;
        v44 = 264LL * v7;
        v17 = HIBYTE(v41) << 10;
        v16 = HIWORD(v41);
        if ( CurrentPrcb->CacheProcessorSet[(unsigned __int64)v44 / 0x108].Count > (unsigned __int16)Group )
        {
          goto LABEL_35;
        }
        if ( CurrentPrcb->CacheProcessorSet[(unsigned __int64)v44 / 0x108].Size > (unsigned __int16)Group )
        {
          CurrentPrcb->CacheProcessorSet[(unsigned __int64)v44 / 0x108].Count = v9 + Group;
LABEL_35:
          CurrentPrcb->CacheProcessorSet[0].Bitmap[Group + (unsigned __int64)v44 / 8] |= GroupSetMember;
        }
      }
      else
      {
        if ( v7 != 2 )
        {
          _RAX = 2147483654LL;
          __asm { cpuid }
          v46 = _RDX;
          v15 = _RDX;
          result = KiGetL2L3AssociativityAmd(BYTE1(_RDX) >> 4);
          LOBYTE(v16) = result;
          v17 = v15 >> 18 << 19;
          if ( !v17 )
          {
            return result;
          }
          v18 = CurrentPrcb->Group;
          v19 = CurrentPrcb->GroupSetMember;
          v47 = 3;
          v49 = 0;
          v48 = v46;
          if ( CurrentPrcb->CacheProcessorSet[3].Count > (unsigned __int16)v18 )
          {
LABEL_10:
            CurrentPrcb->CacheProcessorSet[3].Bitmap[v18] |= v19;
          }
          else if ( CurrentPrcb->CacheProcessorSet[3].Size > (unsigned __int16)v18 )
          {
            CurrentPrcb->CacheProcessorSet[3].Count = v9 + v18;
            goto LABEL_10;
          }
          if ( CurrentPrcb->CpuType <= 21 )
          {
            v20 = 0LL;
            if ( (_DWORD)KeNumberProcessors_0 )
            {
              while ( 1 )
              {
                if ( !(unsigned int)KeCheckProcessorAffinityEx(&CurrentPrcb->PackageProcessorSet.Count, v20) )
                {
                  goto LABEL_23;
                }
                v21 = (struct _KPRCB *)KiProcessorBlock[v20];
                KeGetProcessorNode(CurrentPrcb);
                ProcessorNode = KeGetProcessorNode(v21);
                if ( v23 != ProcessorNode )
                {
                  goto LABEL_23;
                }
                v24 = v21->Group;
                v25 = v21->GroupSetMember;
                if ( CurrentPrcb->CacheProcessorSet[3].Count <= (unsigned __int16)v24 )
                {
                  if ( CurrentPrcb->CacheProcessorSet[3].Size <= (unsigned __int16)v24 )
                  {
                    goto LABEL_19;
                  }
                  CurrentPrcb->CacheProcessorSet[3].Count = v24 + 1;
                }
                CurrentPrcb->CacheProcessorSet[3].Bitmap[v24] |= v25;
LABEL_19:
                v26 = CurrentPrcb->Group;
                v27 = CurrentPrcb->GroupSetMember;
                if ( v21->CacheProcessorSet[3].Count > (unsigned __int16)v26 )
                {
                  goto LABEL_22;
                }
                if ( v21->CacheProcessorSet[3].Size > (unsigned __int16)v26 )
                {
                  v21->CacheProcessorSet[3].Count = v26 + 1;
LABEL_22:
                  v21->CacheProcessorSet[3].Bitmap[v26] |= v27;
                }
LABEL_23:
                v20 = (unsigned int)(v20 + 1);
                if ( (unsigned int)v20 >= (unsigned int)KeNumberProcessors_0 )
                {
                  Cache = v45;
                  v9 = 1;
                  v7 = v50;
                  goto LABEL_36;
                }
              }
            }
          }
          goto LABEL_36;
        }
        v47 = 2;
        _RAX = 2147483654LL;
        v49 = 0;
        __asm { cpuid }
        v17 = WORD1(_RCX) << 10;
        v48 = (unsigned __int8)_RCX;
        L2L3AssociativityAmd = KiGetL2L3AssociativityAmd(BYTE1(_RCX) >> 4);
        v34 = CurrentPrcb->Group;
        LOBYTE(v16) = L2L3AssociativityAmd;
        v35 = CurrentPrcb->GroupSetMember;
        if ( CurrentPrcb->CacheProcessorSet[2].Count > (unsigned __int16)v34 )
        {
          goto LABEL_28;
        }
        if ( CurrentPrcb->CacheProcessorSet[2].Size > (unsigned __int16)v34 )
        {
          CurrentPrcb->CacheProcessorSet[2].Count = v9 + v34;
LABEL_28:
          CurrentPrcb->CacheProcessorSet[2].Bitmap[v34] |= v35;
        }
      }
LABEL_36:
      Cache->Type = v49;
      Cache->Level = v47;
      result = v48;
      Cache->LineSize = v48;
      Cache->Associativity = v16;
      Cache->Size = v17;
      ++Cache;
      CurrentPrcb->CacheCount += v9;
      v45 = Cache;
      v7 += v9;
      v50 = v7;
      if ( v7 >= 4 )
      {
        return result;
      }
    }
  }
  return KiSetStandardizedCacheInformation(CurrentPrcb, 0x8000001D);
}
