/*
 * XREFs of MiGetPrototypePteRanges
 * Callers:
 *     MiReplacePageOfProtoPool
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiObtainProtoBaseFromNode
 *     RtlSetBitsEx
 */

__int64 __fastcall MiGetPrototypePteRanges(unsigned __int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  _QWORD *CycleTime; // rdi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  _QWORD *v9; // rbx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // esi
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  unsigned __int64 v18; // rbx
  __int64 i; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rsi
  _QWORD *v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // [rsp+60h] [rbp+40h] BYREF
  __int64 v26; // [rsp+70h] [rbp+50h] BYREF

  v25 = 0LL;
  v4 = 1;
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  CycleTime = (_QWORD *)stru_140E2D510.CycleTime;
  if ( stru_140E2D510.CycleTime )
  {
    do
    {
      v26 = 0LL;
      v6 = MiObtainProtoBaseFromNode(CycleTime, &v26);
      if ( v7 < v6 )
      {
        CycleTime = (_QWORD *)*CycleTime;
      }
      else
      {
        if ( a1 < v6 + 8 * v26 )
        {
          break;
        }
        CycleTime = (_QWORD *)CycleTime[1];
      }
    }
    while ( CycleTime );
    if ( CycleTime )
    {
      v9 = CycleTime;
      v10 = a1 + 4096;
      while ( 1 )
      {
        v11 = MiObtainProtoBaseFromNode(v9, &v25);
        v12 = v25;
        v13 = v11;
        if ( v11 < a1 )
        {
          if ( v11 + 8 * v25 <= a1 )
          {
            goto LABEL_23;
          }
          v13 = a1;
          v12 = v25 - ((__int64)(a1 - v11) >> 3);
          v25 = v12;
        }
        if ( v13 >= v10 )
        {
          goto LABEL_23;
        }
        if ( (v9[3] & 7) == 4 )
        {
          break;
        }
        v14 = (__int64)(v13 - a1) >> 3;
        v15 = v14;
        if ( (unsigned __int64)(unsigned int)v14 + v12 > 0x200 )
        {
          LODWORD(v12) = 512 - v14;
          v25 = (unsigned int)(512 - v14);
        }
        RtlSetBitsEx((_RTL_BITMAP_EX *)a2, (unsigned int)v14, (unsigned int)v12);
        if ( v15 )
        {
          v16 = (_QWORD *)*v9;
          if ( *v9 )
          {
            v9 = (_QWORD *)*v9;
            if ( v16[1] )
            {
              do
              {
                v9 = (_QWORD *)v9[1];
              }
              while ( v9[1] );
            }
          }
          else
          {
            do
            {
              v17 = v9;
              v9 = (_QWORD *)(v9[2] & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v9 && (_QWORD *)v9[1] != v17 );
          }
          if ( v9 )
          {
            continue;
          }
        }
        goto LABEL_23;
      }
      v4 = 0;
LABEL_23:
      v18 = CycleTime[1];
      if ( v18 )
      {
        while ( *(_QWORD *)v18 )
        {
          v18 = *(_QWORD *)v18;
        }
      }
      else
      {
        for ( i = CycleTime[2]; ; i = *(_QWORD *)(v18 + 16) )
        {
          v18 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v18 || *(_QWORD **)v18 == CycleTime )
          {
            break;
          }
          CycleTime = (_QWORD *)v18;
        }
      }
      while ( v18 )
      {
        v20 = MiObtainProtoBaseFromNode((_QWORD *)v18, &v25);
        if ( v20 >= v10 || v20 < a1 )
        {
          break;
        }
        if ( (*(_BYTE *)(v18 + 24) & 7) == 4 )
        {
          v4 = 0;
          break;
        }
        v21 = v25;
        v22 = (unsigned int)((__int64)(v20 - a1) >> 3);
        if ( (unsigned __int64)(v22 + v25) > 0x200 )
        {
          v21 = (unsigned int)(512 - v22);
          v25 = v21;
        }
        RtlSetBitsEx((_RTL_BITMAP_EX *)a2, (unsigned int)((__int64)(v20 - a1) >> 3), (unsigned int)v21);
        if ( v22 + v21 == 512 )
        {
          break;
        }
        v23 = *(_QWORD **)(v18 + 8);
        if ( v23 )
        {
          v18 = *(_QWORD *)(v18 + 8);
          if ( *v23 )
          {
            do
            {
              v18 = *(_QWORD *)v18;
            }
            while ( *(_QWORD *)v18 );
          }
        }
        else
        {
          do
          {
            v24 = v18;
            v18 = *(_QWORD *)(v18 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( v18 && *(_QWORD *)v18 != v24 );
        }
      }
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  return v4;
}
