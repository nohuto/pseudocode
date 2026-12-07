/*
 * XREFs of MiQueryBadAddresses
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiDeleteTrimViewInfoList
 *     MiGetListOfPendingBadPages
 *     MiLocateSharedPageViews
 *     MiModeCopyExceptionFilterEx
 *     MiUpdateBadPfnIdentity
 *     MmGetCurrentProcessorColor
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiQueryBadAddresses(_DWORD *a1, int a2, char *a3, unsigned __int64 a4, char a5, __int64 *a6)
{
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r12
  signed int v10; // ebx
  int CurrentProcessorColor; // eax
  __int64 v12; // rdx
  _QWORD *PoolMm; // rax
  unsigned __int64 *v14; // r15
  _QWORD *v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // r13
  unsigned int v18; // edi
  unsigned __int64 v19; // r12
  int updated; // eax
  unsigned __int64 *v21; // rcx
  unsigned __int64 v22; // rcx
  int v23; // r11d
  int v24; // eax
  int v25; // r10d
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r15
  __int64 v28; // r8
  ULONG_PTR v29; // r9
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  volatile void *v32; // rcx
  _QWORD *i; // r15
  __int64 v34; // rdi
  PVOID v35; // rcx
  __int64 v36; // rax
  int v38; // [rsp+20h] [rbp-B8h]
  signed int ListOfPendingBadPages; // [rsp+24h] [rbp-B4h]
  unsigned __int64 v40; // [rsp+30h] [rbp-A8h]
  __int128 Source; // [rsp+40h] [rbp-98h] BYREF
  char *v42; // [rsp+50h] [rbp-88h]
  PVOID P[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v44; // [rsp+68h] [rbp-70h]
  unsigned __int64 v45; // [rsp+70h] [rbp-68h]
  unsigned __int64 v46; // [rsp+78h] [rbp-60h]
  unsigned __int64 v47; // [rsp+80h] [rbp-58h]
  __int128 v48; // [rsp+88h] [rbp-50h] BYREF
  PVOID v49; // [rsp+98h] [rbp-40h]
  unsigned __int64 v52; // [rsp+F8h] [rbp+20h]

  v44 = 0LL;
  v45 = 0LL;
  P[1] = P;
  P[0] = P;
  v7 = 0LL;
  v8 = 0LL;
  v9 = a4 >> 4;
  v52 = a4 >> 4;
  v46 = a4 >> 4;
  if ( !qword_140E2EEC8 )
  {
    v10 = 0;
LABEL_53:
    if ( v10 < 0 )
    {
      goto LABEL_55;
    }
    goto LABEL_54;
  }
  ListOfPendingBadPages = MiGetListOfPendingBadPages((__int64)P);
  v10 = v44;
  if ( (int)v44 < 0 )
  {
    goto LABEL_53;
  }
  if ( !v45 )
  {
LABEL_54:
    v10 = v9 < v8 ? 0xC0000023 : 0;
    goto LABEL_55;
  }
  if ( v45 <= 0xAAAAAAAAAAAAAAALL )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(0xAAAAAAAAAAAAAAALL);
    PoolMm = ExAllocatePoolMm(64LL, v12, 1816291661LL, CurrentProcessorColor | 0x80000000);
    v7 = PoolMm;
    if ( PoolMm )
    {
      v14 = PoolMm;
      v40 = 0LL;
      while ( 1 )
      {
        v15 = P[0];
        if ( P[0] == P )
        {
          break;
        }
        if ( *((PVOID **)P[0] + 1) != P || (v16 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
        {
LABEL_63:
          __fastfail(3u);
        }
        P[0] = *(PVOID *)P[0];
        *(_QWORD *)(v16 + 8) = P;
        v17 = (_QWORD *)v15[3];
        if ( v15[2] )
        {
          v18 = 0;
          v19 = v40;
          do
          {
            updated = MiUpdateBadPfnIdentity(*v17 & 0xFFFFFFFFFFFFFLL, v14);
            v21 = v14 + 3;
            if ( !updated )
            {
              v21 = v14;
            }
            v14 = v21;
            v22 = v19 + 1;
            if ( !updated )
            {
              v22 = v19;
            }
            v19 = v22;
            ++v17;
            ++v18;
          }
          while ( (unsigned __int64)v18 < v15[2] );
          v40 = v22;
          v8 = 0LL;
          v9 = v52;
        }
        ExFreePoolWithTag(v15, 0);
      }
      v10 = ListOfPendingBadPages;
      v42 = a3;
      v48 = 0LL;
      v49 = 0LL;
      v23 = a1[116];
      v38 = v23;
      v24 = _mm_cvtsi128_si32((__m128i)0LL);
      v25 = a2;
      if ( a2 != 13 )
      {
        v24 = a1[116];
      }
      LODWORD(v48) = v24;
      v26 = 0LL;
      v27 = v40;
      while ( 1 )
      {
        v47 = v26;
        if ( v26 >= v27 )
        {
          goto LABEL_53;
        }
        Source = 0LL;
        v28 = 3 * v26;
        v29 = v7[v28 + 1];
        if ( v29 != -1LL && (v25 == 13 || (v7[v28] & 0xF) != 0xE) )
        {
          v30 = v7[v28];
          *((_QWORD *)&Source + 1) = (v30 >> 7) & 1;
          *(_QWORD *)&Source = v29;
          v31 = v30 & 0xF;
          if ( v31 == 14 )
          {
            if ( v8 >= v9 )
            {
              goto LABEL_33;
            }
            *((_QWORD *)&Source + 1) = (v30 >> 7) & 1 | 2;
            v32 = a3;
            if ( !a5 )
            {
              goto LABEL_31;
            }
            goto LABEL_30;
          }
          if ( (unsigned __int64)(v31 - 1) <= 1 || v31 == 8 )
          {
            if ( (int)MiLocateSharedPageViews(v29, (__int64)&v48, a1) < 0 )
            {
              break;
            }
            for ( i = v49; i; i = (_QWORD *)*i )
            {
              if ( v8 < v9 )
              {
                *(_QWORD *)&Source = i[2];
                if ( a5 )
                {
                  RtlCopyToUser(a3, &Source, 0x10uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(a3, &Source, 0x10uLL);
                }
                a3 += 16;
                v42 = a3;
              }
              ++v8;
            }
            MiDeleteTrimViewInfoList(v49);
            v27 = v40;
          }
          else if ( v23 == ((v30 >> 9) & 0xFFFFFFFFFFFFLL) || v25 == 13 )
          {
            if ( v8 >= v9 )
            {
              goto LABEL_33;
            }
            *(_QWORD *)&Source = v7[v28 + 2];
            v32 = a3;
            if ( !a5 )
            {
LABEL_31:
              RtlCopyVolatileMemory(a3, &Source, 0x10uLL);
LABEL_32:
              a3 += 16;
              v42 = a3;
LABEL_33:
              ++v8;
              goto LABEL_51;
            }
LABEL_30:
            RtlCopyToUser(v32, &Source, 0x10uLL);
            goto LABEL_32;
          }
        }
LABEL_51:
        v26 = v47 + 1;
        v25 = a2;
        v23 = v38;
      }
    }
  }
  v10 = -1073741670;
LABEL_55:
  if ( a6 )
  {
    v34 = 16 * v8;
    if ( a5 )
    {
      RtlWriteULong64ToUser(a6, v34);
    }
    else
    {
      *a6 = v34;
    }
  }
  while ( 1 )
  {
    v35 = P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P )
    {
      goto LABEL_63;
    }
    v36 = *(_QWORD *)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_63;
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v36 + 8) = P;
    ExFreePoolWithTag(v35, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v10;
}
