/*
 * XREFs of MiReferenceIncomingPhysicalPages
 * Callers:
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDecrementAweMapCount
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetVadCacheAttribute
 *     MiIncrementAweMapCount
 */

__int64 __fastcall MiReferenceIncomingPhysicalPages(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 **a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 v7; // r12
  int v8; // edi
  __int64 v9; // rbx
  unsigned int VadCacheAttribute; // eax
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // r10
  __int64 AweViewPageSize; // rax
  int v15; // edx
  __int64 v16; // r9
  __int64 v17; // r11
  unsigned __int64 v18; // r14
  unsigned __int8 CurrentIrql; // bp
  __int64 v20; // r15
  unsigned __int64 v21; // rsi
  __int64 v22; // rbx
  bool v23; // cf
  unsigned __int8 v24; // cl
  unsigned __int64 v25; // r9
  __int64 AweNode; // rax
  __int64 v27; // rax
  __int64 v28; // r11
  int v29; // eax
  unsigned int v30; // ecx
  unsigned __int64 v31; // rbx
  unsigned __int64 i; // rdi
  unsigned __int64 v33; // rdi
  unsigned __int8 v34; // cl
  int v36; // [rsp+30h] [rbp-68h]
  __int64 v37; // [rsp+38h] [rbp-60h]
  unsigned __int8 v38; // [rsp+40h] [rbp-58h]
  unsigned __int64 v39; // [rsp+48h] [rbp-50h]
  unsigned __int64 v42; // [rsp+B0h] [rbp+18h]
  unsigned int v44; // [rsp+C8h] [rbp+30h]

  v42 = a3;
  v7 = a3;
  v8 = 0;
  v9 = a2;
  v36 = 0;
  v37 = *(_QWORD *)(a6 + 40);
  VadCacheAttribute = MiGetVadCacheAttribute(*(_DWORD *)(v37 + 48));
  v12 = *(_QWORD *)(v11 + 16);
  v44 = VadCacheAttribute;
  AweViewPageSize = MiGetAweViewPageSize(v13);
  v18 = v12;
  if ( AweViewPageSize )
  {
    v18 = AweViewPageSize;
  }
  v39 = v18;
  CurrentIrql = KeGetCurrentIrql();
  v38 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v15) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
    v17 = v37;
    v16 = a4;
  }
  if ( v7 )
  {
    v20 = a7;
    v21 = 0LL;
    while ( 1 )
    {
      v22 = *(_QWORD *)(v9 + 8 * v21);
      if ( !v16 )
      {
        goto LABEL_31;
      }
      if ( v22 )
      {
        break;
      }
      if ( (++v21 & 0x3F) != 0 )
      {
        goto LABEL_48;
      }
      v23 = v21 < v7;
      if ( v21 != v7 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v24 = KeGetCurrentIrql();
        if ( v24 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(v24, v15);
        }
        goto LABEL_48;
      }
LABEL_49:
      v17 = v37;
      v16 = a4;
      v9 = a2;
      if ( !v23 )
      {
        goto LABEL_50;
      }
    }
    v25 = *(_QWORD *)(v16 + 8 * v21);
    v20 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( v25 >= (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) << 12
      && v25 <= (((*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32)) << 12) | 0xFFF) )
    {
LABEL_31:
      v30 = v44;
    }
    else
    {
      AweNode = MiGetAweNode(v25);
      v27 = MiGetAweViewPageSize(AweNode);
      if ( !v27 )
      {
        v27 = v12;
      }
      if ( v27 != v18
        || (v37 = *(_QWORD *)(v28 + 40), v29 = MiGetVadCacheAttribute(*(_DWORD *)(v37 + 48)), v30 = v44, v29 != v44) )
      {
LABEL_35:
        v20 = a7;
        v8 = -1073741800;
        v7 = v21;
        v42 = v21;
        v36 = -1073741800;
        v21 = 0LL;
LABEL_48:
        v23 = v21 < v7;
        goto LABEL_49;
      }
    }
    v15 = v18 - 1;
    if ( ((v18 - 1) & v22 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
    {
      v31 = v22 & 0x7FFFFFFFFFFFFFFFLL;
      if ( v8 < 0 )
      {
        v33 = 0LL;
        if ( v18 )
        {
          do
          {
            MiDecrementAweMapCount(a1, v31, 2, a5);
            v31 += v12;
            v33 += v12;
          }
          while ( v33 < v18 );
          CurrentIrql = v38;
          v7 = v42;
        }
      }
      else
      {
        for ( i = 0LL; i < v18; i += v12 )
        {
          v36 = MiIncrementAweMapCount(a1, v31, CurrentIrql, v30, v20);
          if ( v36 < 0 )
          {
            if ( i )
            {
              do
              {
                v31 -= v12;
                MiDecrementAweMapCount(a1, v31, 2, a5);
                i -= v12;
              }
              while ( i );
              CurrentIrql = v38;
              v18 = v39;
            }
            goto LABEL_35;
          }
          v30 = v44;
          v31 += v12;
        }
      }
      ++v21;
      v20 += 8 * v18;
      if ( (v21 & 0x3F) == 0 && v21 != v7 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v34 = KeGetCurrentIrql();
        if ( v34 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(v34, v15);
        }
      }
      v8 = v36;
      goto LABEL_48;
    }
    goto LABEL_35;
  }
LABEL_50:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return (unsigned int)v8;
}
