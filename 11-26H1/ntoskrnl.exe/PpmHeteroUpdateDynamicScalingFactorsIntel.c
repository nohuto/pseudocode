/*
 * XREFs of PpmHeteroUpdateDynamicScalingFactorsIntel
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmEventTraceDynamicScalingFactorUpdateV1
 *     PpmHeteroHgsGetRawPerformanceValue
 */

char PpmHeteroUpdateDynamicScalingFactorsIntel()
{
  char v0; // r14
  unsigned __int16 v1; // cx
  __int64 v2; // rcx
  unsigned int v3; // r12d
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // r15
  unsigned int RawPerformanceValue; // eax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned int v11; // r12d
  __int64 Prcb; // r13
  __int64 v13; // r14
  unsigned int v14; // r9d
  char v15; // r11
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  int v19; // edx
  int v21; // [rsp+48h] [rbp-38h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  unsigned int v24; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+C8h] [rbp+48h]
  unsigned __int64 v26; // [rsp+D0h] [rbp+50h]

  v0 = 0;
  v23 = 0LL;
  v1 = 0;
  v24 = 0;
  v22 = 0LL;
  if ( PpmCheckRegistered.Count )
  {
    while ( !PpmCheckRegistered.Bitmap[v1] )
    {
      if ( ++v1 >= PpmCheckRegistered.Count )
      {
        return v0;
      }
    }
    v2 = *(_QWORD *)(KeGetPrcb(0) + 35392);
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 456);
      v25 = v3;
      if ( v3 )
      {
        *((_QWORD *)&v22 + 1) = PpmCheckRegistered.Bitmap[0];
        v4 = 0LL;
        *(_QWORD *)&v22 = &PpmCheckRegistered;
        v5 = -1LL;
        v6 = 0;
        if ( !(unsigned int)KeEnumerateNextProcessor(&v24, (unsigned __int16 **)&v22) )
        {
          do
          {
            v7 = *(_QWORD *)(KeGetPrcb(v24) + 35392);
            if ( v7 )
            {
              RawPerformanceValue = PpmHeteroHgsGetRawPerformanceValue(v24);
              if ( RawPerformanceValue )
              {
                v9 = RawPerformanceValue;
                v10 = RawPerformanceValue;
                if ( v4 > RawPerformanceValue )
                {
                  v10 = v4;
                }
                v4 = v10;
                if ( v5 < RawPerformanceValue )
                {
                  v9 = v5;
                }
                v5 = v9;
                if ( *(_DWORD *)(v7 + 456) == v3 && !v6 )
                {
                  v6 = RawPerformanceValue;
                }
              }
            }
          }
          while ( !(unsigned int)KeEnumerateNextProcessor(&v24, (unsigned __int16 **)&v22) );
          if ( v4 && v5 != -1LL )
          {
            if ( !v6 )
            {
              v6 = v5;
            }
            *(_QWORD *)&v22 = &PpmCheckRegistered;
            LOWORD(v23) = 0;
            *((_QWORD *)&v22 + 1) = PpmCheckRegistered.Bitmap[0];
            while ( !(unsigned int)KeEnumerateNextProcessor(&v24, (unsigned __int16 **)&v22) )
            {
              v11 = v24;
              Prcb = KeGetPrcb(v24);
              v13 = *(_QWORD *)(Prcb + 35392);
              if ( v13 )
              {
                v14 = PpmHeteroHgsGetRawPerformanceValue(v11);
                if ( !v14 )
                {
                  v14 = v5;
                }
                v15 = v25;
                v26 = ((unsigned __int64)v25 << 16) * v14 / (v6 * (unsigned __int64)*(unsigned int *)(v13 + 456));
                if ( v14 == v4 )
                {
                  LODWORD(v16) = 0x10000;
                }
                else
                {
                  v16 = ((v4 >> 1) + ((unsigned __int64)v14 << 16)) / v4;
                  if ( v16 <= 1 )
                  {
                    LODWORD(v16) = 1;
                  }
                }
                *(_DWORD *)(Prcb + 34616) = v26;
                *(_DWORD *)(Prcb + 35460) = v16;
                v17 = *(_QWORD *)(v13 + 488);
                if ( v17 <= (0xFFFFFFFF * (unsigned __int64)v14) >> 16 )
                {
                  v18 = (v17 << 16) / v14;
                }
                else
                {
                  LODWORD(v18) = -1;
                }
                v19 = v26;
                *(_DWORD *)(Prcb + 35456) = v18;
                PpmEventTraceDynamicScalingFactorUpdateV1(
                  v11,
                  v19,
                  v16,
                  v14,
                  *(_DWORD *)(v13 + 456),
                  v6,
                  v15,
                  v4,
                  v5,
                  v21,
                  v18);
              }
            }
            return 1;
          }
        }
      }
    }
  }
  return v0;
}
