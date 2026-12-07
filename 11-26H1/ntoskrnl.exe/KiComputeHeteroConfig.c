/*
 * XREFs of KiComputeHeteroConfig
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeAddProcessorAffinityEx
 *     KiConfigureHeteroMultiCoreProcessors
 *     memset_0
 */

__int64 __fastcall KiComputeHeteroConfig(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 result; // rax
  struct _KAFFINITY_EX **v5; // rdi
  struct _KAFFINITY_EX *v6; // rbx
  struct _KAFFINITY_EX *v7; // rbx
  struct _KAFFINITY_EX *v8; // rbx
  struct _KAFFINITY_EX *v9; // rbx
  struct _KAFFINITY_EX *v10; // rbx
  struct _KAFFINITY_EX *v11; // rbx
  int j; // r15d
  __int64 k; // r12
  unsigned __int16 *v14; // rbx
  unsigned __int8 v15; // r15
  unsigned int v16; // r8d
  unsigned __int8 v17; // r12
  unsigned int v18; // r14d
  unsigned __int8 v19; // r13
  __int64 v20; // r9
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // cl
  unsigned int v24; // ebx
  __int64 v25; // rcx
  unsigned int v26; // esi
  __int64 v27; // r14
  unsigned __int16 *v28; // rcx
  unsigned __int8 v29; // al
  __int64 v30; // r14
  __int64 v31; // rbx
  __int64 i; // rsi
  unsigned __int16 *v33; // rbx
  unsigned __int16 *v34; // rbx
  unsigned __int16 *v35; // rbx
  __int64 m; // rsi
  unsigned int v37; // [rsp+20h] [rbp-68h]
  __int64 v38; // [rsp+20h] [rbp-68h]
  __int64 v39; // [rsp+28h] [rbp-60h]
  __int64 v40; // [rsp+30h] [rbp-58h]
  __int64 v41; // [rsp+38h] [rbp-50h]
  unsigned int v44; // [rsp+A0h] [rbp+18h]
  unsigned int v45; // [rsp+A8h] [rbp+20h]

  v2 = KiHeteroConfig;
  v3 = a1;
  result = 0LL;
  v40 = KiHeteroConfig;
  v45 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(KiHeteroConfig + 24) = v45;
  *(_QWORD *)v2 = a1;
  *(_DWORD *)(v2 + 8) = a2;
  *(_QWORD *)(v2 + 12) = 0LL;
  *(_DWORD *)(v2 + 20) = 0;
  v44 = 0;
  if ( v45 )
  {
    while ( 1 )
    {
      v39 = result;
      v41 = 496 * result;
      v5 = (struct _KAFFINITY_EX **)(496 * result + v2);
      v37 = KeNumberProcessors_0;
      if ( PpmHeteroMultiCoreClassesEnabled )
      {
        v30 = 0LL;
        do
        {
          for ( i = 0LL; i != 2; ++i )
          {
            v33 = (unsigned __int16 *)*(&v5[2 * v30 + 10] + i);
            memset_0(v33 + 4, 0, 8LL * *v33);
            *v33 = 1;
            v34 = (unsigned __int16 *)*(&v5[2 * v30 + 24] + i);
            memset_0(v34 + 4, 0, 8LL * *v34);
            *v34 = 1;
            v35 = (unsigned __int16 *)*(&v5[2 * v30 + 38] + i);
            memset_0(v35 + 4, 0, 8LL * *v35);
            *v35 = 1;
          }
          v30 = (unsigned int)(v30 + 1);
        }
        while ( (int)v30 < 7 );
        v2 = v40;
        v3 = a1;
      }
      else
      {
        v6 = v5[4];
        memset_0(&v6->8, 0, 8LL * v6->Count);
        v6->Count = 1;
        v7 = v5[5];
        memset_0(&v7->8, 0, 8LL * v7->Count);
        v7->Count = 1;
        v8 = v5[6];
        memset_0(&v8->8, 0, 8LL * v8->Count);
        v8->Count = 1;
        v9 = v5[7];
        memset_0(&v9->8, 0, 8LL * v9->Count);
        v9->Count = 1;
        v10 = v5[8];
        memset_0(&v10->8, 0, 8LL * v10->Count);
        v10->Count = 1;
        v11 = v5[9];
        memset_0(&v11->8, 0, 8LL * v11->Count);
        v11->Count = 1;
      }
      for ( j = 0; j < 7; ++j )
      {
        for ( k = 0LL; k != 2; ++k )
        {
          v14 = (unsigned __int16 *)*(&v5[2 * (unsigned int)j + 52] + k);
          memset_0(v14 + 4, 0, 8LL * *v14);
          *v14 = 1;
        }
      }
      v15 = 0;
      v16 = v44;
      v17 = 0;
      v18 = v45;
      v19 = 0;
      if ( v37 )
      {
        v20 = 0LL;
        do
        {
          v21 = *(_BYTE *)(v3 + 4LL * (v44 + v45 * (_DWORD)v20) + 49);
          if ( v21 <= v19 )
          {
            v21 = v19;
          }
          v19 = v21;
          v22 = *(_BYTE *)(v3 + 4LL * (v44 + v45 * (_DWORD)v20) + 48);
          if ( v22 <= v17 )
          {
            v22 = v17;
          }
          v17 = v22;
          v23 = *(_BYTE *)(*(_QWORD *)(v3 + 16) + v20);
          if ( v23 <= v15 )
          {
            v23 = v15;
          }
          v20 = (unsigned int)(v20 + 1);
          v15 = v23;
        }
        while ( (unsigned int)v20 < v37 );
      }
      if ( !v19 && !v17 )
      {
        if ( PpmHeteroMultiCoreClassesEnabled )
        {
          v31 = 0LL;
          do
          {
            for ( m = 0LL; m != 2; ++m )
            {
              RtlpCopyAffinityEx(*(&v5[2 * v31 + 10] + m), (*(&v5[2 * v31 + 10] + m))->Size, &KeActiveProcessors);
              RtlpCopyAffinityEx(*(&v5[2 * v31 + 38] + m), (*(&v5[2 * v31 + 38] + m))->Size, &KeActiveProcessors);
              RtlpCopyAffinityEx(*(&v5[2 * v31 + 24] + m), (*(&v5[2 * v31 + 24] + m))->Size, &KeActiveProcessors);
            }
            v31 = (unsigned int)(v31 + 1);
          }
          while ( (int)v31 < 7 );
          v2 = v40;
        }
        else
        {
          RtlpCopyAffinityEx(v5[4], v5[4]->Size, &KeActiveProcessors);
          RtlpCopyAffinityEx(v5[5], v5[5]->Size, &KeActiveProcessors);
          RtlpCopyAffinityEx(v5[6], v5[6]->Size, &KeActiveProcessors);
          RtlpCopyAffinityEx(v5[7], v5[7]->Size, &KeActiveProcessors);
          RtlpCopyAffinityEx(v5[8], v5[8]->Size, &KeActiveProcessors);
          RtlpCopyAffinityEx(v5[9], v5[9]->Size, &KeActiveProcessors);
        }
        *(_DWORD *)(v2 + 12) = a2;
        *(_DWORD *)(v2 + 16) = v15 != 0;
        goto LABEL_36;
      }
      *(_DWORD *)(v2 + 16) = 1;
      if ( PpmHeteroMultiCoreClassesEnabled )
      {
        KiConfigureHeteroMultiCoreProcessors(v2 + v41 + 32, v3, v44, v15 != 0);
        goto LABEL_34;
      }
      v24 = 0;
      if ( v37 )
      {
        break;
      }
LABEL_34:
      if ( v15 )
      {
        *(_DWORD *)(v2 + 20) = 1;
      }
LABEL_36:
      result = v44 + 1;
      v44 = result;
      if ( (unsigned int)result >= v45 )
      {
        return result;
      }
    }
    v25 = v44;
    v26 = v37;
    while ( 1 )
    {
      v38 = *(_QWORD *)(v3 + 24);
      v27 = v16 + v24 * v18;
      if ( *(_BYTE *)(v3 + 4 * v27 + 49) >= *(_BYTE *)(v38 + 2 * v25 + 1) )
      {
        KeAddProcessorAffinityEx(&v5[4]->Count, v24);
        if ( *(_BYTE *)(v3 + 4 * v27 + 49) == v19 )
        {
          KeAddProcessorAffinityEx(&v5[5]->Count, v24);
        }
      }
      if ( !*(_BYTE *)(v3 + 4 * v27 + 51) )
      {
        KeAddProcessorAffinityEx(&v5[9]->Count, v24);
      }
      if ( !*(_BYTE *)(v3 + 4 * v27 + 50) )
      {
        KeAddProcessorAffinityEx(&v5[8]->Count, v24);
      }
      v25 = v39;
      if ( !v15 )
      {
        break;
      }
      if ( *(_BYTE *)(v3 + 4 * v27 + 48) >= *(_BYTE *)(v38 + 2 * v39) )
      {
        KeAddProcessorAffinityEx(&v5[6]->Count, v24);
        if ( *(_BYTE *)(v3 + 4 * v27 + 48) == v17 )
        {
          v28 = (unsigned __int16 *)v5[7];
          goto LABEL_30;
        }
        goto LABEL_31;
      }
LABEL_32:
      v16 = v44;
      ++v24;
      v18 = v45;
      if ( v24 >= v26 )
      {
        v2 = v40;
        goto LABEL_34;
      }
    }
    v29 = *(_BYTE *)(v38 + 2 * v39 + 1);
    if ( v29 && *(_BYTE *)(v3 + 4 * v27 + 49) >= v29 )
    {
      goto LABEL_32;
    }
    KeAddProcessorAffinityEx(&v5[6]->Count, v24);
    KeAddProcessorAffinityEx(&v5[7]->Count, v24);
    KeAddProcessorAffinityEx(&v5[8]->Count, v24);
    v28 = (unsigned __int16 *)v5[9];
LABEL_30:
    KeAddProcessorAffinityEx(v28, v24);
LABEL_31:
    v25 = v39;
    goto LABEL_32;
  }
  return result;
}
