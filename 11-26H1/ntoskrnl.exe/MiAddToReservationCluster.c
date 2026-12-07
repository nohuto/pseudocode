/*
 * XREFs of MiAddToReservationCluster
 * Callers:
 *     MiBuildReservationCluster
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiReferencePageForModifiedWrite
 *     MiSafeLockPage
 */

__int64 __fastcall MiAddToReservationCluster(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v8; // rbx
  unsigned int v9; // r9d
  unsigned int v10; // r15d
  __int64 v11; // r8
  __int64 v12; // r12
  unsigned __int8 v13; // al
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  unsigned int v16; // r14d
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  int v20; // ebx
  __int64 v22; // rdx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // r9
  int v25; // r8d
  int *v26; // rax
  int *v27; // rcx
  int v28; // edx
  bool v29; // zf
  __int64 v30; // [rsp+20h] [rbp-48h]
  __int64 v31; // [rsp+70h] [rbp+8h]

  v8 = 88LL * (*(_WORD *)(a1 + 172) & 0xF);
  v9 = a3;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 224);
  v30 = v8;
  v31 = v11;
  while ( v10 != v9 )
  {
    v12 = *(_QWORD *)(v8 + v11 + 4608);
    if ( v12 == 0x3FFFFFFFFFLL )
    {
      break;
    }
    v13 = MiSafeLockPage(*(_QWORD *)(v8 + v11 + 4608));
    v11 = v31;
    v9 = a3;
    v14 = v13;
    if ( v13 != 17 )
    {
      v15 = 48 * v12 - 0x220000000000LL;
      if ( v12 == *(_QWORD *)(v8 + v31 + 4608) )
      {
        v16 = 0;
        v17 = *(_QWORD *)(v15 + 16);
        if ( !qword_140E2DB00 || (v17 & 0x10) != 0 )
        {
          v18 = *(_QWORD *)(v15 + 16);
        }
        else
        {
          v18 = v17 & qword_140E2DB08;
        }
        v19 = HIDWORD(v18);
        if ( (_DWORD)v19 != a4 )
        {
          if ( !(unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(v31, (__int64 *)(v15 + 16)) )
          {
            goto LABEL_22;
          }
          if ( (unsigned int)v19 < a4 )
          {
            goto LABEL_22;
          }
          v16 = v19 - a4;
          if ( (unsigned int)v19 - a4 > 0x1F || v16 + v10 >= a3 )
          {
            goto LABEL_22;
          }
        }
        if ( _bittest64(*(const signed __int64 **)(a2 + 8), v19) )
        {
          goto LABEL_22;
        }
        if ( v16 )
        {
          if ( a4 >= *(_DWORD *)a2 )
          {
            goto LABEL_22;
          }
          if ( v16 > 1 )
          {
            if ( *(_DWORD *)a2 - a4 < v16 )
            {
              goto LABEL_22;
            }
            v22 = *(_QWORD *)(a2 + 8);
            v23 = 4 * ((unsigned __int64)(v16 + a4 - 1) >> 5);
            v24 = 4 * ((unsigned __int64)a4 >> 5);
            v25 = *(_DWORD *)(v22 + v24);
            if ( v24 == v23 )
            {
              v29 = ((0xFFFFFFFF >> (32 - v16) << a4) & v25) == 0;
            }
            else
            {
              if ( ((-1 << a4) & v25) != 0 )
              {
                goto LABEL_22;
              }
              v26 = (int *)(v24 + v22 + 4);
              v27 = (int *)(v22 + v23);
              while ( 1 )
              {
                v28 = *v26;
                if ( v26 == v27 )
                {
                  break;
                }
                if ( v28 )
                {
                  goto LABEL_22;
                }
                ++v26;
              }
              v29 = ((0xFFFFFFFF >> -(char)(v16 + a4)) & v28) == 0;
            }
            if ( !v29 )
            {
LABEL_22:
              _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (unsigned __int8)v14 < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
                }
                __writecr8(v14);
              }
              return v10;
            }
          }
          else if ( _bittest((const signed __int32 *)(*(_QWORD *)(a2 + 8) + 4 * ((unsigned __int64)a4 >> 5)), a4 & 0x1F) )
          {
            goto LABEL_22;
          }
        }
        v20 = MiReferencePageForModifiedWrite(48 * v12 - 0x220000000000LL, 0);
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v14 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
          }
          __writecr8(v14);
        }
        if ( !v20 )
        {
          return v10;
        }
        if ( v16 )
        {
          v10 += v16;
          a4 += v16;
          *a6 += v16;
          do
          {
            *a5++ = qword_140E363F8;
            --v16;
          }
          while ( v16 );
        }
        ++v10;
        *a5 = v12;
        if ( v20 == 3 && v10 >= 0x10 )
        {
          return v10;
        }
        v11 = v31;
        ++a5;
        v9 = a3;
        ++a4;
        v8 = v30;
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v9 = a3;
        if ( v13 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
            v11 = v31;
          }
          __writecr8(v14);
          v9 = a3;
        }
      }
    }
  }
  return v10;
}
