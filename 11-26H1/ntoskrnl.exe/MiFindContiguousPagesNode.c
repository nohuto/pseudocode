/*
 * XREFs of MiFindContiguousPagesNode
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAdjustCachedStacks
 *     MiIsPageOnBadList
 *     MiPfnsWorthTrying
 *     MiReleaseFreshPage
 *     MiTradePage
 */

__int64 __fastcall MiFindContiguousPagesNode(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v2; // r14
  unsigned int AllFlags; // r13d
  int v5; // r15d
  _SLIST_HEADER *v6; // r11
  _DWORD *v7; // r10
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  char v12; // cl
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  int v15; // eax
  bool v16; // zf
  char v17; // al
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned __int64 v23; // r8
  char v24; // dl
  unsigned __int64 v25; // r12
  __int64 v26; // rax
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r14
  __int64 v29; // r13
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r10
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // r12
  __int64 v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // edx
  unsigned __int64 v40; // r15
  int v41; // eax
  int v42; // ecx
  unsigned int v44; // ecx
  unsigned __int8 CurrentIrql; // r14
  _KSCHEDULING_GROUP_POLICY v46; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int64 v47; // [rsp+38h] [rbp-91h]
  __int64 v48; // [rsp+40h] [rbp-89h]
  int v49; // [rsp+48h] [rbp-81h]
  __int64 v50; // [rsp+50h] [rbp-79h]
  _SLIST_HEADER *v51; // [rsp+58h] [rbp-71h]
  _DWORD *v52; // [rsp+60h] [rbp-69h]
  __int64 v53; // [rsp+68h] [rbp-61h]
  int v54; // [rsp+70h] [rbp-59h]
  __int64 v55; // [rsp+78h] [rbp-51h]
  __int64 v56; // [rsp+80h] [rbp-49h]
  unsigned __int64 v57; // [rsp+88h] [rbp-41h]
  _QWORD v58[2]; // [rsp+90h] [rbp-39h] BYREF
  unsigned __int64 v59; // [rsp+A0h] [rbp-29h]
  int v60; // [rsp+A8h] [rbp-21h]
  int v61; // [rsp+ACh] [rbp-1Dh]
  __int64 v62; // [rsp+B0h] [rbp-19h]
  unsigned __int64 v63; // [rsp+B8h] [rbp-11h]
  __int64 v64; // [rsp+C0h] [rbp-9h]
  __int64 v65; // [rsp+C8h] [rbp-1h]
  int v66; // [rsp+130h] [rbp+67h]
  int v68; // [rsp+140h] [rbp+77h]
  int v69; // [rsp+148h] [rbp+7Fh] BYREF

  v2 = *a1;
  AllFlags = 0;
  v48 = v2;
  v46.AllFlags = 0;
  v5 = *(_DWORD *)(v2 + 60);
  v6 = *(_SLIST_HEADER **)v2;
  v56 = *(_QWORD *)(v2 + 80);
  a1[8] = *(_QWORD *)(v2 + 16);
  v7 = (_DWORD *)a1[30];
  v8 = a1[31];
  v51 = v6;
  v49 = v5 & 0x2000;
  v9 = *v7;
  v54 = v5 & 0x10000000;
  v68 = v5;
  v52 = v7;
  v53 = v8;
  while ( 1 )
  {
LABEL_2:
    if ( !v9 )
    {
      return 3221225473LL;
    }
    v10 = (unsigned int)(v9 - 1);
    v66 = v10;
    v11 = *(unsigned int *)(v8 + 8 * v10);
    v12 = *(_BYTE *)(v8 + 8 * v10 + 4);
    v10 *= 2LL;
    v13 = *(_QWORD *)&v7[2 * v10 + 4];
    a1[5] = v13;
    v14 = v13 + *(_QWORD *)&v7[2 * v10 + 6];
    a1[6] = v14;
    if ( a1[7] >= v14 )
    {
      return 3221225473LL;
    }
    v15 = *(_DWORD *)(v2 + 52);
    if ( v15 >= 0 )
    {
      v16 = (_DWORD)v11 == v15;
      v9 = v66;
      if ( !v16 )
      {
        continue;
      }
    }
    v17 = *((_BYTE *)a1 + 104);
    if ( v17 == -1 )
    {
      break;
    }
    v16 = v12 == v17;
    v9 = v66;
    if ( v16 )
    {
      break;
    }
  }
  while ( 2 )
  {
    v18 = a1[8];
    if ( v14 - 1 > v18 )
    {
      v14 = v18 + 1;
      a1[6] = v18 + 1;
    }
    v19 = a1[7];
    if ( v13 >= v19 )
    {
      v19 = v13;
    }
    else
    {
      a1[5] = v19;
    }
    v20 = a1[11];
    if ( v20 )
    {
      v21 = ~(v20 - 1);
      v19 = v21 & (v20 + v19 - 1);
      a1[5] = v19;
      v14 &= v21;
      a1[6] = v14;
    }
    while ( 1 )
    {
      v9 = v66;
      v7 = v52;
      v8 = v53;
      if ( v19 >= v14 )
      {
        goto LABEL_44;
      }
      if ( !*((_BYTE *)a1 + 96) )
      {
        v9 = v66;
        if ( a1[10] > v14 - v19 )
        {
          goto LABEL_44;
        }
      }
      v22 = a1[9];
      if ( !v22 )
      {
        break;
      }
      v32 = ~(v22 - 1);
      if ( (((v14 - 1) ^ (v14 - a1[10])) & v32) == 0 )
      {
        break;
      }
      if ( (v14 & v32) != v14 )
      {
        a1[6] = v14 & v32;
        v14 &= v32;
      }
      if ( (v19 & v32) != v19 )
      {
        v9 = v66;
        v8 = v53;
        v19 = v32 & (v22 + v19 - 1);
        v7 = v52;
        a1[5] = v19;
        if ( !v19 )
        {
          v2 = v48;
          goto LABEL_2;
        }
      }
    }
    if ( !*(_QWORD *)(v6[1].Alignment + 56320 * v11 + 13888) )
    {
      v7 = v52;
      v9 = v66;
      v8 = v53;
      if ( (MiFlags & 0x30) != 0 )
      {
        goto LABEL_44;
      }
    }
    v23 = a1[10];
    v24 = *((_BYTE *)a1 + 96);
    v25 = v23;
    v47 = v23;
    if ( v24 )
    {
      if ( v23 > a1[6] - a1[5] )
      {
        v25 = a1[6] - a1[5];
      }
      v47 = v25;
    }
    v26 = a1[6];
    v27 = 0LL;
    v28 = v26 - v25;
    v69 = 0;
    v55 = v26;
    if ( v56 )
    {
      v44 = *(_DWORD *)(v56 + 4);
      if ( v44 )
      {
        while ( AllFlags < v44 )
        {
          if ( v28 >= *(_QWORD *)(v56 + 8LL * AllFlags + 24) )
          {
            if ( v28 == *(_QWORD *)(v56 + 8LL * AllFlags + 24) )
            {
              v27 = a1[9];
              v46.AllFlags = AllFlags + 1;
            }
            break;
          }
          v46.AllFlags = ++AllFlags;
        }
      }
    }
    v29 = 48 * v28 - 0x220000000000LL;
    if ( !v24 )
    {
      if ( v27 )
      {
        goto LABEL_25;
      }
      v30 = MiPfnsWorthTrying((__int64)v6, (__m128i *)(48 * v28 - 0x220000000000LL), v23, v5, &v69);
      v6 = v51;
      v27 = v30;
    }
    if ( v27 )
    {
      goto LABEL_25;
    }
    if ( (v69 & 1) != 0 )
    {
      _InterlockedIncrement(&dword_140EF9720);
      MiAdjustCachedStacks(v6, 1);
      v6 = v51;
    }
    v59 = v25;
    v27 = v25;
    v33 = v28;
    v63 = 0LL;
    v69 = 0;
    v34 = 48 * v28 - 0x220000000000LL;
    v50 = *(_QWORD *)(v48 + 72);
    v65 = v50;
    v58[1] = a1 + 14;
    v60 = v68;
    v61 = *((_DWORD *)a1 + 3);
    v64 = a1[8];
    v58[0] = v6;
    v62 = -1LL;
    v46.Value = 0;
    v57 = v29 + 48 * v47;
    while ( 1 )
    {
      v35 = MiTradePage((__int64)v58, v33, &v69);
      v36 = v35;
      if ( !v35 )
      {
        break;
      }
      v37 = v59 - v35;
      v59 -= v35;
      if ( !v59 )
      {
        _InterlockedIncrement(&dword_140EF962C);
        v27 = 0LL;
        goto LABEL_61;
      }
LABEL_50:
      v62 = -1LL;
      v34 += 48 * v36;
      if ( v34 >= v57 )
      {
        if ( !v49 )
        {
          goto LABEL_69;
        }
LABEL_61:
        v38 = v50;
        goto LABEL_62;
      }
      v33 += v36;
    }
    v36 = 1LL;
    if ( v63 > 1 )
    {
      if ( v33 == (v33 & ~(v63 - 1)) )
      {
        v36 = v63;
      }
      else
      {
        v36 = (~(v63 - 1) & (v33 + v63 - 1)) - v33;
      }
    }
    if ( !v46.Value )
    {
      if ( v63 )
      {
        v27 = v55 - (v33 & ~(v63 - 1));
      }
      v46.Value = 1;
    }
    if ( v49 )
    {
      if ( v36 >= v55 - v33 )
      {
        goto LABEL_61;
      }
      v37 = v59;
      goto LABEL_50;
    }
    v37 = v59;
LABEL_69:
    _InterlockedIncrement(&dword_140EF9710);
    v40 = v47 - v37;
    v38 = v50;
    _InterlockedExchange64(&qword_140EF9718, (__int64)(v34 + 0x220000000000LL) / 48);
    if ( v50 )
    {
      *(_DWORD *)(v50 + 40) -= (_DWORD)v40 << 12;
    }
    if ( v40 )
    {
      do
      {
        v34 -= 48LL;
        MiReleaseFreshPage(v34);
        --v40;
      }
      while ( v40 );
      goto LABEL_61;
    }
LABEL_62:
    if ( v38 )
    {
      v41 = *((_DWORD *)a1 + 9);
      v42 = *(_DWORD *)(v38 + 40) >> 12;
      if ( v42 == v41 )
      {
        goto LABEL_75;
      }
      a1[10] = (unsigned int)(v41 - v42);
LABEL_64:
      if ( ((*(_QWORD *)(v29 + 40) >> 43) & 0x3FF) == LOWORD(v51->Alignment) )
      {
        if ( MiIsPageOnBadList(48 * v28 - 0x220000000000LL) )
        {
          if ( *((_BYTE *)a1 + 8) == 2 )
          {
            CurrentIrql = 17;
            v46.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v46);
              }
              while ( *(__int64 *)(v29 + 24) < 0 );
            }
          }
          else
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v39) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v39);
            }
            v46.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v46);
              }
              while ( *(__int64 *)(v29 + 24) < 0 );
            }
          }
          if ( MiIsPageOnBadList(v29) )
          {
            if ( v54 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( CurrentIrql < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                }
                __writecr8(CurrentIrql);
              }
              v6 = v51;
              v9 = 0;
              v5 = v68;
              v7 = v52;
              v8 = v53;
              AllFlags = v46.AllFlags;
              *((_BYTE *)a1 + 9) = 0;
LABEL_44:
              v2 = v48;
              goto LABEL_2;
            }
          }
          else
          {
            *((_BYTE *)a1 + 10) = 1;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( CurrentIrql < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
            v5 = v68;
            v25 = v47;
            goto LABEL_25;
          }
        }
        else
        {
          *((_BYTE *)a1 + 10) = 1;
        }
      }
      v5 = v68;
      v25 = v47;
LABEL_25:
      if ( (v69 & 2) != 0 )
      {
        *((_DWORD *)a1 + 8) |= 1u;
      }
      v31 = a1[6];
      v13 = a1[5];
      if ( v27 >= v31 - v13 || !*((_BYTE *)a1 + 96) && v31 - v13 - v27 < v25 )
      {
        a1[8] = v31 + ~v27;
      }
      v6 = v51;
      v14 = v31 - v27;
      AllFlags = v46.AllFlags;
      a1[6] = v14;
      continue;
    }
    break;
  }
  if ( v27 )
  {
    goto LABEL_64;
  }
LABEL_75:
  *a2 = v28;
  return 0LL;
}
