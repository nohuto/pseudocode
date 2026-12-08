/*
 * XREFs of PpmHeteroHgsDetectContainmentPresence
 * Callers:
 *     PoInitSystem
 *     PpmHeteroHgsUpdateContainmentConfiguration
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeGetTopologySiblingAffinityForProcessor
 *     memset_0
 *     PpmHeteroHgsCpuSupportedForContainment
 *     RtlCountSetBitsAffinityEx
 *     RtlSubtractAffinityEx
 */

void __fastcall PpmHeteroHgsDetectContainmentPresence(struct _KAFFINITY_EX *a1, char a2)
{
  int v4; // r14d
  unsigned int v5; // r12d
  char *Pool2; // rsi
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int16 Count; // r8
  struct _KAFFINITY_EX *p_PackageProcessorSet; // r9
  unsigned __int16 v10; // dx
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // di
  unsigned __int8 ArchitecturalEfficiencyClass; // r8
  unsigned __int8 v14; // dl
  char v15; // di
  unsigned __int16 v16; // r9
  struct _KAFFINITY_EX *v17; // r11
  unsigned __int16 v18; // r10
  unsigned __int16 v19; // r8
  int v20; // eax
  __int64 v21; // rdi
  unsigned int i; // ebx
  __int64 v23; // rcx
  unsigned int v24; // r13d
  struct _KPRCB *Prcb; // rax
  unsigned __int16 v26; // cx
  unsigned __int16 *v27; // r10
  unsigned __int16 v28; // r9
  unsigned __int16 Size; // dx
  struct _KAFFINITY_EX *v30; // rcx
  struct _KAFFINITY_EX *v31; // r8
  struct _KAFFINITY_EX *v32; // r11
  unsigned __int16 v33; // dx
  unsigned int v34; // r15d
  unsigned __int16 v35; // cx
  __int64 v36; // r12
  unsigned __int16 *v37; // rbx
  unsigned __int16 v38; // dx
  unsigned __int8 v39; // di
  unsigned __int8 v40; // dl
  unsigned __int8 v41; // cl
  char v42; // di
  struct _KAFFINITY_EX *v43; // r8
  struct _KAFFINITY_EX *v44; // rax
  struct _KAFFINITY_EX *v45; // r9
  unsigned __int16 v46; // dx
  unsigned __int64 v47; // rcx
  char v48; // bl
  unsigned int v49; // edi
  char v50; // cl
  unsigned int v51; // [rsp+20h] [rbp-E0h] BYREF
  char v52; // [rsp+24h] [rbp-DCh]
  __int128 v53; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v54; // [rsp+38h] [rbp-C8h]
  unsigned int v55; // [rsp+40h] [rbp-C0h]
  struct _KAFFINITY_EX *v56; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v57; // [rsp+50h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v58; // [rsp+160h] [rbp+60h] BYREF
  struct _KAFFINITY_EX v59; // [rsp+270h] [rbp+170h] BYREF

  v52 = a2;
  v56 = a1;
  v54 = 0LL;
  v53 = 0LL;
  memset_0(&v57, 0, sizeof(v57));
  memset_0(&v58, 0, sizeof(v58));
  v4 = 0;
  v51 = 0;
  memset_0(&v59, 0, sizeof(v59));
  if ( !PpmHeteroHgsThreadEnabled )
  {
    return;
  }
  v5 = KeNumberProcessors_0;
  v55 = KeNumberProcessors_0;
  if ( (unsigned int)KeNumberProcessors_0 > 0x800 )
  {
    return;
  }
  Pool2 = 0LL;
  if ( (PpmHeteroSimulationStateConfig & 4) == 0 )
  {
    if ( !PpmHeteroHgsCpuSupportedForContainment() )
    {
      return;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    *(_QWORD *)&v57.Count = 2097153LL;
    memset_0(&v57.8, 0, sizeof(v57.8));
    KeGetTopologySiblingAffinityForProcessor(CurrentPrcb, 5, &v57.Count);
    Count = v57.Count;
    p_PackageProcessorSet = &CurrentPrcb->PackageProcessorSet;
    if ( v57.Count >= CurrentPrcb->PackageProcessorSet.Count )
    {
      p_PackageProcessorSet = &v57;
      Count = CurrentPrcb->PackageProcessorSet.Count;
    }
    v10 = 0;
    if ( !Count )
    {
LABEL_13:
      while ( v10 < p_PackageProcessorSet->Count )
      {
        if ( p_PackageProcessorSet->Bitmap[v10] )
        {
          goto LABEL_15;
        }
        ++v10;
      }
      return;
    }
    while ( v57.Bitmap[v10] == CurrentPrcb->PackageProcessorSet.Bitmap[v10] )
    {
      if ( ++v10 >= Count )
      {
        goto LABEL_13;
      }
    }
LABEL_15:
    v11 = 0;
    *((_QWORD *)&v53 + 1) = v57.Bitmap[0];
    v12 = -1;
    *(_QWORD *)&v53 = &v57;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v53) )
    {
      CurrentPrcb = (struct _KPRCB *)KeGetPrcb(v51);
      ArchitecturalEfficiencyClass = CurrentPrcb->PowerState.ArchitecturalEfficiencyClass;
      v14 = ArchitecturalEfficiencyClass;
      if ( v11 > ArchitecturalEfficiencyClass )
      {
        v14 = v11;
      }
      v11 = v14;
      if ( v12 < ArchitecturalEfficiencyClass )
      {
        ArchitecturalEfficiencyClass = v12;
      }
      v12 = ArchitecturalEfficiencyClass;
    }
    if ( v11 != v12 || (v15 = 0, PpmHeteroWpsContainmentEnumOverride) && v11 )
    {
      v15 = 1;
    }
    if ( a2 )
    {
      v16 = a1->Count;
      if ( a1->Count >= v57.Count )
      {
        v18 = a1->Count;
        v17 = a1;
        v16 = v57.Count;
      }
      else
      {
        v17 = &v57;
        v18 = v57.Count;
      }
      v19 = 0;
      if ( v16 )
      {
        while ( (v57.Bitmap[v19] & a1->Bitmap[v19]) == a1->Bitmap[v19] )
        {
          if ( ++v19 >= v16 )
          {
            goto LABEL_33;
          }
        }
LABEL_40:
        v15 = 1;
      }
      else
      {
LABEL_33:
        if ( v17 != &v57 )
        {
          while ( v19 < v18 )
          {
            if ( a1->Bitmap[v19] )
            {
              goto LABEL_40;
            }
            ++v19;
          }
        }
        v15 = 0;
      }
    }
    LOWORD(v54) = 0;
    *((_QWORD *)&v53 + 1) = v57.Bitmap[0];
    *(_QWORD *)&v53 = &v57;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v53) )
    {
      CurrentPrcb = (struct _KPRCB *)KeGetPrcb(v51);
      CurrentPrcb->PowerState.ContainmentGroupType = v15;
    }
    *(_QWORD *)&v59.Count = 2097153LL;
    memset_0(&v59.8, 0, sizeof(v59.8));
    v20 = RtlSubtractAffinityEx(&CurrentPrcb->PackageProcessorSet, &v57, &v59);
    v4 = 0;
    if ( v20 )
    {
      v21 = (unsigned int)RtlCountSetBitsAffinityEx(&v59.Count);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 264 * v21, 'pMPP');
      if ( !Pool2 )
      {
        return;
      }
      for ( i = 0; i < (unsigned int)v21; ++i )
      {
        v23 = 264LL * i;
        *(_QWORD *)&Pool2[v23] = 2097153LL;
        memset_0(&Pool2[v23 + 8], 0, 0x100uLL);
      }
      *((_QWORD *)&v53 + 1) = v59.Bitmap[0];
      LOWORD(v54) = 0;
      *(_QWORD *)&v53 = &v59;
      v24 = 0;
      if ( (unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v53) )
      {
        goto LABEL_71;
      }
      do
      {
        *(_QWORD *)&v58.Count = 2097153LL;
        memset_0(&v58.8, 0, sizeof(v58.8));
        Prcb = (struct _KPRCB *)KeGetPrcb(v51);
        KeGetTopologySiblingAffinityForProcessor(Prcb, 5, &v58.Count);
        v26 = 0;
        v27 = (unsigned __int16 *)&Pool2[264 * v24];
        v28 = *v27;
        if ( *v27 )
        {
          while ( !*(_QWORD *)&v27[4 * v26 + 4] )
          {
            if ( ++v26 >= v28 )
            {
              goto LABEL_51;
            }
          }
          if ( v28 >= v58.Count )
          {
            v28 = v58.Count;
            v31 = (struct _KAFFINITY_EX *)&Pool2[264 * v24];
            v32 = v31;
            v33 = 0;
            if ( !v58.Count )
            {
              goto LABEL_68;
            }
          }
          else
          {
            v31 = &v58;
            v32 = &v58;
          }
          v33 = 0;
          do
          {
            if ( *(_QWORD *)&v27[4 * v33 + 4] != v58.Bitmap[v33] )
            {
LABEL_70:
              v30 = (struct _KAFFINITY_EX *)&Pool2[264 * ++v24];
              Size = v30->Size;
              goto LABEL_52;
            }
            ++v33;
          }
          while ( v33 < v28 );
LABEL_68:
          while ( v33 < v31->Count )
          {
            if ( v32->Bitmap[v33] )
            {
              goto LABEL_70;
            }
            ++v33;
          }
        }
        else
        {
LABEL_51:
          Size = v27[1];
          v30 = (struct _KAFFINITY_EX *)&Pool2[264 * v24];
LABEL_52:
          RtlpCopyAffinityEx(v30, Size, &v58);
        }
        RtlSubtractAffinityEx(&v59, &v58, &v59);
      }
      while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v53) );
      if ( !v24 || PpmHeteroWpsContainmentEnumOverride )
      {
LABEL_71:
        v34 = 0;
        do
        {
          v35 = 0;
          v36 = 264LL * v34;
          v37 = (unsigned __int16 *)&Pool2[v36];
          v38 = *(_WORD *)&Pool2[v36];
          if ( v38 )
          {
            while ( !*(_QWORD *)&v37[4 * v35 + 4] )
            {
              if ( ++v35 >= v38 )
              {
                goto LABEL_103;
              }
            }
            *(_QWORD *)&v53 = &Pool2[v36];
            LOWORD(v54) = 0;
            v39 = -1;
            *((_QWORD *)&v53 + 1) = *(_QWORD *)&Pool2[v36 + 8];
            while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v53) )
            {
              v40 = *(_BYTE *)(KeGetPrcb(v51) + 35488);
              v41 = v40;
              if ( (unsigned __int8)v4 > v40 )
              {
                v41 = v4;
              }
              LOBYTE(v4) = v41;
              if ( v39 < v40 )
              {
                v40 = v39;
              }
              v39 = v40;
            }
            if ( (_BYTE)v4 != v39 || (v42 = 0, PpmHeteroWpsContainmentEnumOverride) && (_BYTE)v4 )
            {
              v42 = 1;
            }
            v4 = 0;
            if ( v52 )
            {
              if ( v56->Count >= *v37 )
              {
                v43 = v56;
                v44 = (struct _KAFFINITY_EX *)&Pool2[v36];
                v45 = v56;
              }
              else
              {
                v43 = (struct _KAFFINITY_EX *)&Pool2[v36];
                v44 = v56;
                v45 = (struct _KAFFINITY_EX *)&Pool2[v36];
              }
              v46 = 0;
              v42 = 1;
              if ( v44->Count )
              {
                while ( 1 )
                {
                  v47 = v56->Bitmap[v46];
                  if ( (v47 & *(_QWORD *)&v37[4 * v46 + 4]) != v47 )
                  {
                    break;
                  }
                  if ( ++v46 >= v44->Count )
                  {
                    goto LABEL_94;
                  }
                }
              }
              else
              {
LABEL_94:
                if ( v43 != (struct _KAFFINITY_EX *)v37 )
                {
                  while ( v46 < v45->Count )
                  {
                    if ( v56->Bitmap[v46] )
                    {
                      goto LABEL_100;
                    }
                    ++v46;
                  }
                }
                v42 = 0;
              }
            }
LABEL_100:
            *((_QWORD *)&v53 + 1) = *(_QWORD *)&Pool2[v36 + 8];
            LOWORD(v54) = 0;
            *(_QWORD *)&v53 = &Pool2[v36];
            while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v53) )
            {
              *(_BYTE *)(KeGetPrcb(v51) + 35584) = v42;
            }
          }
LABEL_103:
          ++v34;
        }
        while ( v34 <= v24 );
        v5 = v55;
      }
      else if ( !PpmHeteroWpsDetectContainmentFromMask || !(unsigned __int8)guard_dispatch_icall_no_overrides(v24 + 2) )
      {
LABEL_113:
        ExFreePoolWithTag(Pool2, 'pMPP');
        return;
      }
    }
  }
  v48 = 0;
  v49 = 0;
  if ( v5 )
  {
    do
    {
      v50 = *(_BYTE *)(KeGetPrcb(v49) + 35584);
      if ( (unsigned __int8)(v50 - 2) > 1u && ((1 << v50) & v4) != 1 << v50 )
      {
        ++v48;
        v4 |= 1 << v50;
      }
      ++v49;
    }
    while ( v49 < v5 );
    if ( v48 == 2 )
    {
      PpmHeteroHgsContainmentState = PpmHeteroHgsContainmentState & 0xFFFFFFFC | 2;
    }
  }
  if ( Pool2 )
  {
    goto LABEL_113;
  }
}
