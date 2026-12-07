/*
 * XREFs of PpmParkInitParkNode
 * Callers:
 *     PpmParkRegisterParking
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAllocatePool2
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmIdleInitializeConcurrency
 *     PpmParkDetectComplexAndModulePresence
 */

__int64 __fastcall PpmParkInitParkNode(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r13
  unsigned __int8 v5; // bp
  unsigned __int16 *v6; // r12
  unsigned __int8 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int8 v10; // bl
  char v11; // al
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned __int8 v14; // di
  __int64 v15; // r14
  __int64 v16; // rdx
  unsigned __int8 v17; // cl
  __int64 v18; // r12
  __int16 v19; // ax
  unsigned __int8 i; // dl
  unsigned __int8 v21; // cl
  unsigned __int16 v22; // bx
  unsigned __int8 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  _DWORD *v27; // r14
  _DWORD *v28; // r9
  int v29; // ebp
  char *v30; // rdx
  unsigned __int8 j; // di
  __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  _DWORD *v35; // rcx
  PVOID Pool2; // rax
  unsigned __int16 *v38[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v39; // [rsp+30h] [rbp-48h]
  int v40; // [rsp+32h] [rbp-46h]
  __int16 v41; // [rsp+36h] [rbp-42h]
  unsigned int v42; // [rsp+80h] [rbp+8h] BYREF
  __int64 v43; // [rsp+88h] [rbp+10h]
  _DWORD *v44; // [rsp+90h] [rbp+18h]

  v44 = a3;
  v43 = a2;
  *(_QWORD *)(a1 + 280) = 2097153LL;
  v3 = a2;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  memset_0((void *)(a1 + 288), 0, 0x100uLL);
  *(_QWORD *)(a1 + 544) = 2097153LL;
  memset_0((void *)(a1 + 552), 0, 0x100uLL);
  *(_QWORD *)(a1 + 808) = 2097153LL;
  memset_0((void *)(a1 + 816), 0, 0x100uLL);
  v5 = 3;
  if ( (unsigned __int8)PpmMaxCoreClasses < 3u || (v5 = PpmMaxCoreClasses) != 0 )
  {
    v6 = (unsigned __int16 *)(a1 + 16);
    v7 = 0;
    do
    {
      v8 = *(_QWORD *)(a1 + 1256);
      v9 = 624LL * v7;
      *(_QWORD *)(v9 + v8 + 24) = 2097153LL;
      memset_0((void *)(v9 + v8 + 32), 0, 0x100uLL);
      *(_QWORD *)(v9 + v8 + 288) = 2097153LL;
      memset_0((void *)(v9 + v8 + 296), 0, 0x100uLL);
      v10 = v7;
      if ( v7 )
      {
        v10 = PpmHeteroPolicy != 0 ? v7 : 0;
        if ( PpmHeteroHgsParkingEnabled )
        {
          if ( PpmHeteroPolicy )
          {
            v10 = 0;
          }
        }
      }
      if ( !PpmHeteroIsMultiClassParkingEnabled() )
      {
        v11 = v10;
        if ( v10 )
        {
          v11 = 1;
        }
        v10 = v11;
      }
      v12 = *(_QWORD *)(a1 + 1256);
      v38[1] = *(unsigned __int16 **)(a1 + 24);
      v39 = 0;
      v38[0] = v6;
      if ( !(unsigned int)KeEnumerateNextProcessor(&v42, v38) )
      {
        v13 = 624LL * v10;
        do
        {
          if ( *(_BYTE *)(KeGetPrcb(v42) + 35488) == v7 )
          {
            ++*(_WORD *)(v13 + v12);
            KeAddProcessorAffinityEx((unsigned __int16 *)(v12 + 24 + v13), v42);
          }
        }
        while ( !(unsigned int)KeEnumerateNextProcessor(&v42, v38) );
        v6 = (unsigned __int16 *)(a1 + 16);
      }
      ++v7;
    }
    while ( v7 < v5 );
    v3 = v43;
    v14 = 0;
    if ( v5 )
    {
      do
      {
        while ( 1 )
        {
          v15 = *(_QWORD *)(a1 + 1256);
          v16 = 624LL * v14;
          if ( *(_WORD *)(v16 + v15) )
          {
            break;
          }
          v17 = v14 + 1;
          if ( (unsigned __int8)(v14 + 1) >= v5 )
          {
            break;
          }
          do
          {
            v18 = 624LL * v17;
            v19 = *(_WORD *)(v18 + v15);
            if ( v19 )
            {
              break;
            }
            ++v17;
          }
          while ( v17 < v5 );
          *(_WORD *)(v16 + v15) = v19;
          RtlpCopyAffinityEx(
            (struct _KAFFINITY_EX *)(v16 + v15 + 24),
            *(_WORD *)(v16 + v15 + 26),
            (struct _KAFFINITY_EX *)(v18 + v15 + 24));
          *(_WORD *)(v18 + v15) = 0;
          *(_WORD *)(v18 + v15 + 24) = 1;
          *(_WORD *)(v18 + v15 + 26) = 32;
          *(_DWORD *)(v18 + v15 + 28) = 0;
          memset_0((void *)(v18 + v15 + 32), 0, 0x100uLL);
          ++v14;
        }
        ++v14;
      }
      while ( v14 < v5 );
      v3 = v43;
      for ( i = 0; i < v5; ++i )
      {
        if ( *(_WORD *)(v15 + 624LL * i) )
        {
          ++*(_BYTE *)(a1 + 10);
        }
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 1240) && (PpmHeteroHgsContainmentState & 2) != 0 )
  {
    PpmHeteroHgsRegisterContainmentGroups(a1, v3);
  }
  v21 = *(_BYTE *)(a1 + 10);
  *(_BYTE *)(a1 + 1153) = v21 > 1u;
  if ( v21 <= 1u )
  {
    *(_BYTE *)(a1 + 1152) |= 4u;
  }
  v22 = 0;
  v23 = 0;
  if ( v21 )
  {
    do
    {
      v24 = *(_QWORD *)(a1 + 1256);
      v25 = v23++;
      v26 = 624 * v25;
      LOWORD(v25) = *(_WORD *)(v24 + 624 * v25);
      v22 += v25;
      *(_WORD *)(v24 + v26 + 6) = v25;
      *(_WORD *)(v24 + v26 + 8) = v25;
      *(_WORD *)(v24 + v26 + 10) = v25;
    }
    while ( v23 < *(_BYTE *)(a1 + 10) );
  }
  v27 = v44;
  *v44 += 3 * (v22 + 1);
  if ( v3 )
  {
    v28 = *(_DWORD **)(v3 + 1072);
  }
  else
  {
    v28 = 0LL;
  }
  v29 = PpmIdleInitializeConcurrency(
          *(unsigned __int16 *)(a1 + 4),
          (unsigned __int16 *)(a1 + 16),
          (_QWORD *)(a1 + 1072),
          v28);
  if ( v29 >= 0 )
  {
    if ( v3 )
    {
      v30 = *(char **)(v3 + 1248);
    }
    else
    {
      v30 = 0LL;
    }
    PpmParkDetectComplexAndModulePresence(a1, v30);
    if ( *(_BYTE *)(a1 + 1153) )
    {
      for ( j = 0; j < *(_BYTE *)(a1 + 10); ++j )
      {
        v32 = *(_QWORD *)(a1 + 1256);
        v33 = 624LL * j;
        v34 = *(unsigned __int16 *)(v33 + v32);
        if ( (_WORD)v34 )
        {
          *v27 += 3 * (v34 + 1);
          if ( v3 && j < *(_BYTE *)(v3 + 10) )
          {
            v35 = *(_DWORD **)(*(_QWORD *)(v3 + 1256) + v33 + 552);
          }
          else
          {
            v35 = 0LL;
          }
          v29 = PpmIdleInitializeConcurrency(
                  *(unsigned __int16 *)(a1 + 4),
                  (unsigned __int16 *)(v32 + 24 + v33),
                  (_QWORD *)(v33 + v32 + 552),
                  v35);
          if ( v29 < 0 )
          {
            return (unsigned int)v29;
          }
        }
      }
    }
    *(_WORD *)(a1 + 8) = v22;
    *(_WORD *)(a1 + 1138) = v22;
    *(_WORD *)(a1 + 1142) = v22;
    *(_DWORD *)(a1 + 1192) = 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v22, 'pMPP');
    if ( Pool2 )
    {
      *(_QWORD *)(a1 + 1216) = Pool2;
      *(_DWORD *)(a1 + 1192) = 2;
    }
  }
  return (unsigned int)v29;
}
