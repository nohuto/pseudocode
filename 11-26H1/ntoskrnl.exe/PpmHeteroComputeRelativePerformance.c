/*
 * XREFs of PpmHeteroComputeRelativePerformance
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmHeteroReinitializeWpsProcessors
 * Callees:
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 */

char PpmHeteroComputeRelativePerformance()
{
  unsigned __int16 Count; // r8
  unsigned __int16 v1; // cx
  unsigned __int16 v2; // r9
  $B38C3B1372D6E954799962D5DD404846 *v3; // r10
  unsigned __int16 v4; // dx
  __int64 *v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  char v8; // di
  char v9; // si
  unsigned int v10; // edi
  __int64 Prcb; // rax
  __int64 v12; // r8
  __int64 v13; // rbp
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // r10
  __int64 v17; // rax
  unsigned int v18; // r11d
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // edx
  unsigned __int64 v23; // r9
  unsigned __int8 i; // r8
  __int64 *v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r10
  __int64 v28; // rax
  char v29; // r9
  unsigned __int8 v30; // dl
  unsigned __int64 v31; // r10
  __int64 v32; // rcx
  unsigned int v33; // eax
  unsigned __int64 v34; // r11
  __int64 v35; // rcx
  unsigned __int16 *v37[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v38; // [rsp+30h] [rbp-48h]
  int v39; // [rsp+32h] [rbp-46h]
  __int16 v40; // [rsp+36h] [rbp-42h]
  unsigned int v41; // [rsp+80h] [rbp+8h] BYREF

  v39 = 0;
  v40 = 0;
  v41 = 0;
  if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline() )
  {
    v37[0] = (unsigned __int16 *)&PpmCheckRegistered;
    v38 = 0;
    v37[1] = (unsigned __int16 *)PpmCheckRegistered.Bitmap[0];
    while ( !(unsigned int)KeEnumerateNextProcessor(&v41, v37) )
    {
      *(_DWORD *)(KeGetPrcb(v41) + 35456) = 0;
    }
  }
  Count = PpmCheckRegistered.Count;
  v1 = 0;
  if ( PpmCheckRegistered.Count )
  {
    while ( !PpmCheckRegistered.Bitmap[v1] )
    {
      if ( ++v1 >= PpmCheckRegistered.Count )
      {
        return 0;
      }
    }
    if ( (unsigned __int16)PpmPerfStatesRegistered >= PpmCheckRegistered.Count )
    {
      v2 = PpmCheckRegistered.Count;
      v3 = ($B38C3B1372D6E954799962D5DD404846 *)qword_140E0B598;
      Count = PpmPerfStatesRegistered;
    }
    else
    {
      v2 = PpmPerfStatesRegistered;
      v3 = &PpmCheckRegistered.8;
    }
    v4 = 0;
    if ( v2 )
    {
      while ( qword_140E0B598[v4] == PpmCheckRegistered.Bitmap[v4] )
      {
        if ( ++v4 >= v2 )
        {
          goto LABEL_18;
        }
      }
    }
    else
    {
LABEL_18:
      while ( v4 < Count )
      {
        if ( v3->Bitmap[v4] )
        {
          return 0;
        }
        ++v4;
      }
      if ( PpmPerfDomainCount != 1 )
      {
        v5 = (__int64 *)PpmPerfDomainHead;
        v6 = 0LL;
        if ( (__int64 *)PpmPerfDomainHead != &PpmPerfDomainHead )
        {
          do
          {
            v7 = v5[61];
            v5 = (__int64 *)*v5;
            if ( v6 > v7 )
            {
              v7 = v6;
            }
            v6 = v7;
          }
          while ( v5 != &PpmPerfDomainHead );
          if ( v7 )
          {
            v8 = 0;
            v9 = 0;
            if ( v7 >= 0x7FFFFFFFFFFFLL )
            {
              _BitScanReverse(&v10, HIDWORD(v7) + 0xFFFF);
              v8 = v10 - 14;
              v9 = v8;
            }
            Prcb = KeGetPrcb(0);
            v12 = PpmPerfDomainHead;
            if ( (__int64 *)PpmPerfDomainHead != &PpmPerfDomainHead )
            {
              v13 = *(_QWORD *)(Prcb + 35392);
              v14 = v6 >> v9;
              do
              {
                v15 = *(_QWORD *)(v12 + 488);
                *(_BYTE *)(v12 + 496) = 100 * (v15 >> v8) / v14;
                if ( v15 >> v8 == v14 )
                {
                  LODWORD(v16) = 0x10000;
                }
                else
                {
                  v16 = ((v14 >> 1) + (v15 >> v8 << 16)) / v14;
                  if ( v16 <= 1 )
                  {
                    LODWORD(v16) = 1;
                  }
                }
                if ( *(_DWORD *)(v12 + 296) )
                {
                  v17 = v15 * *(unsigned int *)(v13 + 456);
                  v18 = 0;
                  v19 = (v17 << 16) / (*(_QWORD *)(v13 + 488) * (unsigned __int64)*(unsigned int *)(v12 + 456));
                  v20 = 0LL;
                  do
                  {
                    v21 = *(_QWORD *)(1224 * v20 + *(_QWORD *)(v12 + 312));
                    if ( v21 )
                    {
                      if ( *(_BYTE *)(v21 + 72) )
                      {
                        *(_DWORD *)(v21 - 776) = v19;
                      }
                      *(_DWORD *)(v21 + 68) = v16;
                    }
                    v20 = ++v18;
                  }
                  while ( v18 < *(_DWORD *)(v12 + 296) );
                }
                v12 = *(_QWORD *)v12;
              }
              while ( (__int64 *)v12 != &PpmPerfDomainHead );
            }
            v22 = PpmPerfDomainCount;
            v23 = 0LL;
            for ( i = 0; v22; ++i )
            {
              v25 = (__int64 *)PpmPerfDomainHead;
              v26 = -1LL;
              if ( (__int64 *)PpmPerfDomainHead == &PpmPerfDomainHead )
              {
                v23 = -1LL;
              }
              else
              {
                do
                {
                  v27 = v25[61];
                  if ( v27 > v23 && v26 >= v27 )
                  {
                    v26 = v25[61];
                  }
                  v25 = (__int64 *)*v25;
                }
                while ( v25 != &PpmPerfDomainHead );
                v23 = v26;
                v28 = PpmPerfDomainHead;
                do
                {
                  if ( *(_QWORD *)(v28 + 488) == v23 )
                  {
                    *(_BYTE *)(v28 + 301) = i;
                    --v22;
                  }
                  v28 = *(_QWORD *)v28;
                }
                while ( (__int64 *)v28 != &PpmPerfDomainHead );
              }
            }
            v29 = 0;
            PpmHeteroNominalPerformanceClasses = i;
            v30 = 0;
            v31 = 0LL;
            if ( i )
            {
              while ( v30 < i )
              {
                v32 = PpmPerfDomainHead;
                v33 = -1;
                if ( (__int64 *)PpmPerfDomainHead == &PpmPerfDomainHead )
                {
                  goto LABEL_70;
                }
                do
                {
                  if ( *(_BYTE *)(v32 + 301) == v30 )
                  {
                    v34 = *(unsigned int *)(v32 + 460);
                    if ( v34 > v31 && v33 >= (unsigned int)v34 )
                    {
                      v33 = *(_DWORD *)(v32 + 460);
                    }
                  }
                  v32 = *(_QWORD *)v32;
                }
                while ( (__int64 *)v32 != &PpmPerfDomainHead );
                if ( v33 == -1 )
                {
LABEL_70:
                  ++v30;
                  v31 = 0LL;
                }
                else
                {
                  v35 = PpmPerfDomainHead;
                  do
                  {
                    if ( *(_BYTE *)(v35 + 301) == v30 && *(_DWORD *)(v35 + 460) == v33 )
                    {
                      *(_BYTE *)(v35 + 302) = v29;
                    }
                    v35 = *(_QWORD *)v35;
                  }
                  while ( (__int64 *)v35 != &PpmPerfDomainHead );
                  v31 = v33;
                  ++v29;
                }
              }
            }
            PpmHeteroPerformanceClasses = v29;
          }
        }
      }
    }
  }
  return 0;
}
