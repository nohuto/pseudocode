/*
 * XREFs of PpmHeteroRestrictToFavoredClass
 * Callers:
 *     PpmParkComputeUnparkMask
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeGetPrcb
 *     memset_0
 */

unsigned __int8 __fastcall PpmHeteroRestrictToFavoredClass(
        struct _KAFFINITY_EX *a1,
        unsigned __int8 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned __int16 *a8,
        __int64 a9,
        unsigned __int16 *a10)
{
  int v11; // edi
  int v12; // ebx
  bool v13; // cl
  char v14; // si
  unsigned __int64 v15; // r14
  unsigned __int8 v16; // r13
  unsigned __int16 i; // di
  unsigned __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 Prcb; // rax
  __int64 v21; // rbx
  unsigned __int8 v22; // dl
  unsigned __int8 v23; // cl
  unsigned __int16 v24; // di
  unsigned __int64 j; // r14
  unsigned __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // al
  unsigned int v32; // r8d
  __int64 v33; // rcx
  struct _KAFFINITY_EX *v34; // r12
  char v35; // di
  bool v36; // zf
  struct _KAFFINITY_EX *v37; // r8
  unsigned __int8 result; // al
  unsigned __int64 v39; // r14
  unsigned int v40; // ebx
  unsigned __int16 v41; // si
  unsigned __int64 v42; // rdx
  unsigned int v43; // r12d
  unsigned int v44; // edx
  char v45; // cl
  unsigned int v46; // edx
  unsigned __int16 *v47; // rcx
  int v48; // [rsp+24h] [rbp-DCh]
  struct _KAFFINITY_EX v50; // [rsp+50h] [rbp-B0h] BYREF

  v11 = a3;
  v12 = a4;
  memset_0(&v50, 0, sizeof(v50));
  v48 = 0;
  if ( PopHeteroSystem == 3 )
  {
    v13 = 1;
  }
  else if ( PopHeteroSystem == 6 )
  {
    v13 = a7 != 0;
  }
  else
  {
    v13 = a6 < a5;
  }
  v14 = v13;
  if ( !PpmHeteroPolicy )
  {
    v14 = 1;
  }
  if ( PpmHeteroHgsParkingEnabled )
  {
    v48 = v11;
    if ( !v14 )
    {
      v48 = v12;
    }
  }
  v15 = a1->Bitmap[0];
  v16 = 0;
  for ( i = 0; ; v15 = a1->Bitmap[i] )
  {
    while ( v15 )
    {
      _BitScanForward64(&v18, v15);
      v15 &= ~(1LL << v18);
      v19 = *((_DWORD *)qword_140F27D28 + 64 * i + (unsigned __int8)v18);
      Prcb = KeGetPrcb(v19);
      if ( PpmHeteroHgsParkingEnabled )
      {
        v21 = v48 + (unsigned int)PpmHeteroWorkloadClasses * v19;
        if ( v14 )
        {
          v22 = *(_BYTE *)(PpmHeteroCapability + 4 * v21 + 49);
        }
        else
        {
          v22 = *(_BYTE *)(PpmHeteroCapability + 4 * v21 + 48);
        }
      }
      else if ( v14 )
      {
        v22 = *(_BYTE *)(Prcb + 35489);
      }
      else
      {
        v22 = *(_BYTE *)(Prcb + 35490);
      }
      v23 = v16;
      if ( v16 <= v22 )
      {
        v23 = v22;
      }
      v16 = v23;
    }
    if ( ++i >= a1->Count )
    {
      break;
    }
  }
  *(_QWORD *)&v50.Count = 2097153LL;
  memset_0(&v50.8, 0, sizeof(v50.8));
  memset_0(a10 + 4, 0, 8LL * *a10);
  v24 = 0;
  *a10 = 1;
  for ( j = *(_QWORD *)(a9 + 8); ; j = *(_QWORD *)(a9 + 8LL * v24 + 8) )
  {
    while ( j )
    {
      _BitScanForward64(&v26, j);
      v27 = v24 << 6;
      j &= ~(1LL << v26);
      v28 = *((unsigned int *)qword_140F27D28 + (unsigned int)(unsigned __int8)v26 + v27);
      v29 = KeGetPrcb(*((_DWORD *)qword_140F27D28 + (unsigned int)(unsigned __int8)v26 + v27));
      if ( PpmHeteroHgsParkingEnabled )
      {
        v30 = (unsigned int)(v48 + PpmHeteroWorkloadClasses * v28);
        if ( v14 )
        {
          v31 = *(_BYTE *)(PpmHeteroCapability + 4 * v30 + 49);
        }
        else
        {
          v31 = *(_BYTE *)(PpmHeteroCapability + 4 * v30 + 48);
        }
      }
      else if ( v14 )
      {
        v31 = *(_BYTE *)(v29 + 35489);
      }
      else
      {
        v31 = *(_BYTE *)(v29 + 35490);
      }
      if ( v31 == v16 )
      {
        KeAddProcessorAffinityEx(a10, v28);
        if ( (unsigned int)KeCheckProcessorAffinityEx(&a1->Count, v28) )
        {
          v32 = *((_DWORD *)KiGlobalState + v28);
          v33 = v32 >> 6;
          if ( v50.Count > (unsigned int)v33 )
          {
            goto LABEL_31;
          }
          if ( v50.Size > (unsigned int)v33 )
          {
            v50.Count = v33 + 1;
LABEL_31:
            v50.Bitmap[(unsigned int)v33] = v50.Bitmap[v33] | (1LL << (v32 & 0x3F));
          }
        }
      }
    }
    if ( ++v24 >= *(_WORD *)a9 )
    {
      break;
    }
  }
  v34 = (struct _KAFFINITY_EX *)a8;
  v35 = 1;
  memset_0(a8 + 4, 0, 8LL * *a8);
  v36 = PpmHeteroHgsParkingEnabled == 0;
  *a8 = 1;
  if ( !v36 )
  {
    v39 = v50.Bitmap[0];
    v40 = -1;
    v41 = 0;
    while ( 1 )
    {
      while ( !v39 )
      {
        if ( ++v41 >= (unsigned int)v50.Count )
        {
          goto LABEL_39;
        }
        v39 = v50.Bitmap[v41];
      }
      _BitScanForward64(&v42, v39);
      v39 &= ~(1LL << v42);
      v43 = *((_DWORD *)qword_140F27D28 + 64 * v41 + (unsigned __int8)v42);
      v44 = *(unsigned __int8 *)(*(_QWORD *)(KeGetPrcb(v43) + 35592) + 8LL);
      if ( v40 == -1 )
      {
        break;
      }
      v45 = 0;
      if ( v44 == v40 )
      {
        v45 = v35;
      }
      v35 = v45;
      if ( v44 < v40 )
      {
        v40 = v44;
        memset_0(a8 + 4, 0, 8LL * *a8);
        v46 = v43;
        v34 = (struct _KAFFINITY_EX *)a8;
        v47 = a8;
        *a8 = 1;
        goto LABEL_49;
      }
      if ( v44 == v40 )
      {
LABEL_53:
        v46 = v43;
        v34 = (struct _KAFFINITY_EX *)a8;
        v47 = a8;
LABEL_49:
        KeAddProcessorAffinityEx(v47, v46);
      }
      else
      {
        v34 = (struct _KAFFINITY_EX *)a8;
      }
    }
    v40 = v44;
    goto LABEL_53;
  }
LABEL_39:
  v37 = v34;
  if ( v35 )
  {
    v37 = &v50;
  }
  RtlpCopyAffinityEx(a1, a1->Size, v37);
  result = v16;
  *a2 = v16;
  return result;
}
