/*
 * XREFs of PpmParkDetectTopologyLevelInfo
 * Callers:
 *     PpmParkDetectComplexAndModulePresence
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeFindFirstSetLeftAffinityEx
 *     KeGetPrcb
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeRemoveProcessorAffinityEx
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 *     RtlSubtractAffinityEx
 */

char *__fastcall PpmParkDetectTopologyLevelInfo(__int64 a1, int a2, unsigned int *a3, _QWORD *a4)
{
  int v5; // r13d
  unsigned int v8; // edi
  struct _KAFFINITY_EX *v9; // rsi
  unsigned __int16 i; // cx
  unsigned int FirstSetLeftAffinity; // ebx
  struct _KPRCB *Prcb; // rax
  unsigned __int16 j; // r8
  char *result; // rax
  char *v15; // rbx
  unsigned int v16; // r15d
  unsigned __int16 k; // cx
  unsigned int v18; // esi
  struct _KPRCB *v19; // rax
  unsigned __int16 m; // r8
  __int64 v21; // r14
  char *v22; // r12
  char *v23; // r13
  unsigned int v24; // esi
  __int64 v25; // rax
  unsigned __int16 *v26; // rcx
  int v27; // r11d
  unsigned int v28; // [rsp+20h] [rbp-E0h] BYREF
  int v29; // [rsp+24h] [rbp-DCh]
  __int128 v30; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h]
  _QWORD *v32; // [rsp+40h] [rbp-C0h]
  unsigned int *v33; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX v34; // [rsp+50h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v35; // [rsp+160h] [rbp+60h] BYREF

  v33 = a3;
  v5 = a2;
  v29 = a2;
  v32 = a4;
  memset_0(&v34.8, 0, sizeof(v34.8));
  v31 = 0LL;
  v8 = 0;
  v30 = 0LL;
  memset_0(&v35.8, 0, sizeof(v35.8));
  *a3 = 0;
  *a4 = 0LL;
  v28 = 0;
  *(_QWORD *)&v34.Count = 2097153LL;
  memset_0(&v34.8, 0, sizeof(v34.8));
  *(_QWORD *)&v35.Count = 2097153LL;
  memset_0(&v35.8, 0, sizeof(v35.8));
  v9 = (struct _KAFFINITY_EX *)(a1 + 16);
  RtlpCopyAffinityEx(&v35, v35.Size, (struct _KAFFINITY_EX *)(a1 + 16));
LABEL_2:
  for ( i = 0; i < v35.Count; ++i )
  {
    if ( v35.Bitmap[i] )
    {
      FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx(&v35);
      memset_0(&v34.8, 0, 8LL * v34.Count);
      v34.Count = 1;
      Prcb = (struct _KPRCB *)KeGetPrcb(FirstSetLeftAffinity);
      KeGetTopologySiblingAffinityForProcessor(Prcb, v5, &v34.Count);
      RtlpAndAffinityEx(&v34, &v35, &v34, v34.Size);
      for ( j = 0; j < v34.Count; ++j )
      {
        if ( v34.Bitmap[j] )
        {
          RtlSubtractAffinityEx(&v35, &v34, &v35);
          ++v8;
          goto LABEL_2;
        }
      }
      KeRemoveProcessorAffinityEx(&v35.Count, FirstSetLeftAffinity);
      goto LABEL_2;
    }
  }
  result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 808LL * v8, 'pMPP');
  v15 = result;
  if ( result )
  {
    v16 = 0;
    memset_0(&v35.8, 0, 8LL * v35.Count);
    v35.Count = 1;
    RtlpCopyAffinityEx(&v35, v35.Size, v9);
    memset_0(&v34.8, 0, 8LL * v34.Count);
    v34.Count = 1;
LABEL_14:
    for ( k = 0; k < v35.Count; ++k )
    {
      if ( v35.Bitmap[k] )
      {
        if ( v16 >= v8 )
        {
          break;
        }
        v18 = KeFindFirstSetLeftAffinityEx(&v35);
        memset_0(&v34.8, 0, 8LL * v34.Count);
        v34.Count = 1;
        v19 = (struct _KPRCB *)KeGetPrcb(v18);
        KeGetTopologySiblingAffinityForProcessor(v19, v5, &v34.Count);
        RtlpAndAffinityEx(&v34, &v35, &v34, v34.Size);
        for ( m = 0; ; ++m )
        {
          if ( m >= v34.Count )
          {
            KeRemoveProcessorAffinityEx(&v35.Count, v18);
            goto LABEL_14;
          }
          if ( v34.Bitmap[m] )
          {
            break;
          }
        }
        RtlSubtractAffinityEx(&v35, &v34, &v35);
        v21 = 808LL * v16;
        *(_DWORD *)&v15[v21] = v5;
        *(_DWORD *)&v15[v21 + 4] = (unsigned __int8)v16;
        *(_DWORD *)&v15[v21 + 272] = (unsigned __int16)RtlCountSetBitsAffinityEx(&v34.Count);
        *(_QWORD *)&v15[v21 + 8] = 2097153LL;
        memset_0(&v15[v21 + 16], 0, 0x100uLL);
        RtlpCopyAffinityEx((struct _KAFFINITY_EX *)&v15[v21 + 8], *(_WORD *)&v15[v21 + 10], &v34);
        *(_QWORD *)&v15[v21 + 280] = 2097153LL;
        v22 = &v15[v21];
        memset_0(&v15[v21 + 288], 0, 0x100uLL);
        *(_QWORD *)&v15[v21 + 544] = 2097153LL;
        v23 = &v15[v21];
        memset_0(&v15[v21 + 552], 0, 0x100uLL);
        LOWORD(v31) = 0;
        *((_QWORD *)&v30 + 1) = v34.Bitmap[0];
        *(_QWORD *)&v30 = &v34;
        while ( !(unsigned int)KeEnumerateNextProcessor(&v28, (unsigned __int16 **)&v30) )
        {
          v24 = v28;
          v25 = KeGetPrcb(v28);
          v26 = (unsigned __int16 *)(v23 + 544);
          if ( *(_BYTE *)(v25 + 35488) )
          {
            v26 = (unsigned __int16 *)(v22 + 280);
          }
          KeAddProcessorAffinityEx(v26, v24);
        }
        RtlCountSetBitsAffinityEx((unsigned __int16 *)v23 + 272);
        if ( (unsigned int)RtlCountSetBitsAffinityEx((unsigned __int16 *)v22 + 140) )
        {
          *(_DWORD *)&v15[v21 + 276] = (v27 != 0) + 1;
        }
        else if ( v27 )
        {
          *(_DWORD *)&v15[v21 + 276] = 0;
        }
        v5 = v29;
        ++v16;
        goto LABEL_14;
      }
    }
    *v32 = v15;
    result = (char *)v33;
    *v33 = v8;
  }
  return result;
}
