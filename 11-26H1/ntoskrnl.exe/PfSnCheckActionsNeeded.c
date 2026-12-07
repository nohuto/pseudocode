/*
 * XREFs of PfSnCheckActionsNeeded
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     __security_check_cookie
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     MmGetDefaultPagePriority
 *     MmQueryMemoryListInformation
 *     MmQueryTransitionPagesMadeColdCount
 *     PfResourceExclusiveAcquire
 *     PfSnPrefetchCacheEntryGet
 *     PsGetPagePriorityThread
 */

__int64 __fastcall PfSnCheckActionsNeeded(_OWORD *a1, int a2, __int64 a3, int *a4, int *a5)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  unsigned int v11; // ebx
  unsigned int DefaultPagePriority; // r14d
  __int64 v13; // r15
  int v14; // edx
  int v15; // esi
  unsigned __int8 *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // r13
  __int64 i; // rcx
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r14
  int v26; // r15d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  _DWORD *v30; // rdx
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // r14
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // eax
  int v39; // eax
  int v40; // [rsp+30h] [rbp-D0h] BYREF
  int v41; // [rsp+34h] [rbp-CCh] BYREF
  int v42; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int TickCountMultiplier; // [rsp+3Ch] [rbp-C4h]
  __int64 v44; // [rsp+40h] [rbp-C0h]
  _OWORD *v45; // [rsp+48h] [rbp-B8h]
  volatile unsigned __int64 TickCountQuad; // [rsp+50h] [rbp-B0h]
  int *v47; // [rsp+58h] [rbp-A8h]
  int *v48; // [rsp+60h] [rbp-A0h]
  _BYTE Destination[176]; // [rsp+70h] [rbp-90h] BYREF

  v45 = a1;
  v48 = a5;
  v47 = a4;
  memset_0(Destination, 0, sizeof(Destination));
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v10 = 3;
  v11 = 3;
  if ( (dword_140E67440 & 8) != 0 )
  {
    v10 = 22;
    goto LABEL_20;
  }
  DefaultPagePriority = MmGetDefaultPagePriority(v8, 0LL, v9);
  v13 = DefaultPagePriority - 1;
  if ( (unsigned int)PsGetPagePriorityThread(a3) <= (unsigned int)v13 || DefaultPagePriority <= (unsigned int)v13 )
  {
    v10 = 2;
LABEL_20:
    v15 = v10;
    goto LABEL_18;
  }
  v15 = v14 + 23;
  if ( (unk_140E67700 & 0x10) != 0 && !a2 )
  {
    v11 = 1;
    v15 = 14;
  }
  v16 = (unsigned __int8 *)a1;
  v17 = 314159LL;
  v18 = 8LL;
  do
  {
    v19 = *v16;
    v16 += 8;
    v20 = *(v16 - 3)
        + 37 * (*(v16 - 4) + 37 * (*(v16 - 5) + 37 * (*(v16 - 6) + 37 * (*(v16 - 7) + 37 * (v19 + 37 * v17)))));
    v21 = *(v16 - 1);
    v17 = v21 + 37 * (*(v16 - 2) + 37 * v20);
    --v18;
  }
  while ( v18 );
  v44 = v21 + 37 * (*(v16 - 2) + 37 * v20);
  TickCountQuad = SharedUserData.TickCountQuad;
  TickCountMultiplier = SharedUserData.TickCountMultiplier;
  MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, Destination, 0xB0u, 0, &v42);
  v22 = 0LL;
  for ( i = 0LL; i != 8; ++i )
  {
    v22 += *(_QWORD *)&Destination[8 * i + 104];
  }
  v24 = 0LL;
  while ( DefaultPagePriority <= 7 )
  {
    v24 += *(_QWORD *)&Destination[8 * DefaultPagePriority++ + 104];
  }
  v25 = 0LL;
  while ( (unsigned int)v13 <= 7 )
  {
    v25 += *(_QWORD *)&Destination[8 * v13 + 104];
    v13 = (unsigned int)(v13 + 1);
  }
  v26 = MmQueryTransitionPagesMadeColdCount(&v41);
  PfResourceExclusiveAcquire(&unk_140E67690, v27, v28);
  v29 = PfSnPrefetchCacheEntryGet((__int64)&unk_140E67668, v45, v44, &v40);
  v30 = (_DWORD *)v29;
  if ( v29 )
  {
    v32 = v22 >> 6;
    v33 = (TickCountQuad * TickCountMultiplier) >> 24;
    v34 = v24 >> 6;
    v35 = v25 >> 6;
    if ( v40 )
    {
      v10 = 13;
      if ( v11 >= 2 )
      {
        v15 = 13;
      }
    }
    else
    {
      v36 = v11;
      v37 = v33 - *(_DWORD *)(v29 + 112);
      v38 = *(_DWORD *)(v29 + 116);
      v11 &= ~1u;
      v10 = (v37 < v38) + 4;
      if ( v37 >= v38 )
      {
        v11 = v36;
      }
      if ( v11 >= 2 )
      {
        v15 = 4;
        if ( (dword_140E67440 & 2) == 0 )
        {
          if ( v37 >= 0x1B7740 )
          {
            if ( v37 >= 0x36EE80 )
            {
              v39 = v32 - v30[26];
            }
            else
            {
              v39 = v35 - v30[25];
            }
          }
          else
          {
            v39 = v34 - v30[24];
          }
          if ( !v39 && (!v41 || (unsigned int)(v26 - v30[27]) < 0x100) )
          {
            v11 &= ~2u;
            v15 = 7;
          }
        }
      }
    }
    v30[28] = v33;
    v30[24] = v34;
    v30[25] = v35;
    v30[26] = v32;
    v30[27] = v26;
  }
  else
  {
    v15 = 3;
  }
  ExReleaseResourceLite(&unk_140E67690);
  KeLeaveCriticalRegion();
LABEL_18:
  *v47 = v10;
  *v48 = v15;
  return v11;
}
