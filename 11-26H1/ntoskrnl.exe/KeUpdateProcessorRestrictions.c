/*
 * XREFs of KeUpdateProcessorRestrictions
 * Callers:
 *     PpmParkEvaluateRestriction
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KiInstallSubNodeHeteroSets
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 *     RtlOrAffinityEx
 *     RtlSubtractAffinityEx
 */

char __fastcall KeUpdateProcessorRestrictions(
        int a1,
        struct _KAFFINITY_EX *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  char v6; // di
  int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 v10; // r15
  _QWORD *v11; // r12
  __int64 v12; // r13
  struct _KAFFINITY_EX *v13; // rbx
  struct _KAFFINITY_EX *v14; // r8
  unsigned int v15; // r14d
  int v16; // edi
  __int64 v17; // rbx
  unsigned int v18; // esi
  struct _KAFFINITY_EX *v19; // rbx
  unsigned __int16 Count; // r9
  struct _KAFFINITY_EX *v21; // r8
  unsigned __int16 i; // dx
  char v23; // dl
  char v25; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+34h] [rbp-CCh]
  unsigned int v29; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  _QWORD *v36; // [rsp+70h] [rbp-90h]
  struct _KAFFINITY_EX v37; // [rsp+80h] [rbp-80h] BYREF
  struct _KAFFINITY_EX v38; // [rsp+190h] [rbp+90h] BYREF
  struct _KAFFINITY_EX v39; // [rsp+2A0h] [rbp+1A0h] BYREF

  v35 = a4;
  memset_0(&v37.8, 0, sizeof(v37.8));
  v31 = 0LL;
  memset_0(&v38.8, 0, sizeof(v38.8));
  memset_0(&v39.8, 0, sizeof(v39.8));
  v5 = KiHeteroConfig;
  v6 = 0;
  v7 = KiHgsPlusConfiguration;
  v29 = KiHgsPlusConfiguration;
  v34 = KiHeteroConfig;
  if ( (unsigned int)KiHgsPlusConfiguration > *(_DWORD *)(KiHeteroConfig + 28) )
  {
    return v6;
  }
  *(_QWORD *)&v37.Count = 2097153LL;
  memset_0(&v37.8, 0, sizeof(v37.8));
  *(_QWORD *)&v38.Count = 2097153LL;
  memset_0(&v38.8, 0, sizeof(v38.8));
  *(_QWORD *)&v39.Count = 2097153LL;
  memset_0(&v39.8, 0, sizeof(v39.8));
  v8 = 0LL;
  v28 = 0;
  v25 = 0;
  if ( !v7 )
  {
    return v6;
  }
  v9 = a3;
  v6 = 1;
  do
  {
    v10 = 0LL;
    v33 = 0LL;
    v11 = (_QWORD *)(v5 + 496 * v8);
    v36 = v11;
    do
    {
      v12 = 0LL;
      v32[0] = &v11[2 * v10 + 48];
      do
      {
        memset_0(&v39.8, 0, 8LL * v39.Count);
        v39.Count = 1;
        memset_0(&v37.8, 0, 8LL * v37.Count);
        v37.Count = 1;
        if ( KeHeteroSystem )
        {
          if ( PpmHeteroMultiCoreClassesEnabled )
          {
            v14 = (struct _KAFFINITY_EX *)v11[2 * v10 + 10 + v12];
          }
          else
          {
            switch ( KiDynamicHeteroCpuPolicy[2 * v10 + v12] )
            {
              case 1:
                v14 = (struct _KAFFINITY_EX *)v11[4];
                break;
              case 2:
                v14 = (struct _KAFFINITY_EX *)v11[9];
                break;
              case 3:
                v14 = (struct _KAFFINITY_EX *)v11[6];
                break;
              case 4:
                v14 = (struct _KAFFINITY_EX *)v11[8];
                break;
              default:
LABEL_19:
                v13 = a2;
                goto LABEL_20;
            }
          }
          RtlpCopyAffinityEx(&v37, v37.Size, v14);
          goto LABEL_19;
        }
        v13 = a2;
        RtlpCopyAffinityEx(&v37, v37.Size, a2);
LABEL_20:
        RtlpAndAffinityEx(&v37, v13, &v37, v37.Size);
        if ( *(_WORD *)(a5 + 2 * v10) )
        {
          v15 = *(unsigned __int16 *)(a5 + 2 * v10);
          if ( v15 < (unsigned int)RtlCountSetBitsAffinityEx(&v37.Count) )
          {
            v16 = 0;
            v17 = 0LL;
            if ( v9 )
            {
              do
              {
                v18 = *(_DWORD *)(v35 + 4 * v17);
                if ( (unsigned int)KeCheckProcessorAffinityEx(&v37.Count, v18) )
                {
                  KeAddProcessorAffinityEx(&v39.Count, v18);
                  if ( ++v16 == v15 )
                  {
                    break;
                  }
                }
                v17 = (unsigned int)(v17 + 1);
              }
              while ( (unsigned int)v17 < a3 );
              v10 = v33;
              v11 = v36;
              v9 = a3;
            }
            v6 = 1;
          }
          else
          {
            RtlpCopyAffinityEx(&v39, v39.Size, &v37);
          }
        }
        v19 = *(struct _KAFFINITY_EX **)(v32[0] + 8 * v12 + 32);
        RtlSubtractAffinityEx(v19, a2, (__int64)&v38);
        RtlOrAffinityEx(&v38, &v39, (__int64)&v38);
        Count = v19->Count;
        if ( v19->Count >= v38.Count )
        {
          Count = v38.Count;
          v21 = v19;
        }
        else
        {
          v21 = &v38;
        }
        for ( i = 0; i < Count; ++i )
        {
          if ( v19->Bitmap[i] != v38.Bitmap[i] )
          {
LABEL_39:
            RtlpCopyAffinityEx(v19, v19->Size, &v38);
            v23 = 1;
            v25 = 1;
            goto LABEL_41;
          }
        }
        while ( i < v21->Count )
        {
          if ( v21->Bitmap[i] )
          {
            goto LABEL_39;
          }
          ++i;
        }
        v23 = v25;
LABEL_41:
        ++v12;
      }
      while ( v12 != 2 );
      v33 = ++v10;
    }
    while ( v10 != 7 );
    v5 = v34;
    v8 = (unsigned int)(v28 + 1);
    v28 = v8;
  }
  while ( (unsigned int)v8 < v29 );
  if ( !v23 )
  {
    return 0;
  }
  v32[1] = 0LL;
  v32[0] = KeNodeBlock[a1];
  if ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)v32, &v31) )
  {
    do
    {
      KiInstallSubNodeHeteroSets(v31, KeHeteroSystem, v5 + 32, *(_DWORD *)(v5 + 28));
    }
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)v32, &v31) );
    return 1;
  }
  return v6;
}
