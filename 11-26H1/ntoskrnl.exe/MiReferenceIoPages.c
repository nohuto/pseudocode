/*
 * XREFs of MiReferenceIoPages
 * Callers:
 *     MiAddLoaderHalIoPte
 *     MiFillSystemPtes
 *     MiMapContiguousMemoryLarge
 *     MiMapLockedPagesInUserSpace
 *     MiMapMdlCommon
 *     MiMapViewOfPhysicalSection
 *     MiProbeLockFrame
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     ExFreePoolWithTag
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiConvertIoPfnTreeLockExclusiveToShared
 *     MiCreateIoPfnNode
 *     MiDereferenceIoPages
 *     MiIoSpaceGetBounds
 *     MiLockIoPfnTree
 *     MiSetIoPfnNodeCellsActive
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiReferenceIoPages(int a1, __int64 a2, __int64 a3, int a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v7; // rsi
  int v10; // edx
  __int64 v11; // r12
  unsigned __int8 CurrentIrql; // bl
  __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  int v15; // edi
  unsigned int v16; // ebx
  __int64 v17; // r15
  char v18; // cl
  bool v19; // r8
  int IoPfnNode; // eax
  unsigned __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 *v24; // rcx
  _QWORD *v25; // rdx
  unsigned __int64 v26; // rax
  _QWORD *v27; // rax
  unsigned __int64 v28; // rbx
  int v29; // eax
  int v30; // r15d
  int v31; // edx
  char v32; // al
  unsigned int v33; // r15d
  unsigned __int8 v34; // cl
  int v35; // esi
  PVOID v36; // rdi
  char v37; // cl
  __int64 v38; // rax
  char v39; // cl
  _QWORD *v40; // r9
  __int64 *v41; // [rsp+20h] [rbp-59h] BYREF
  PVOID P; // [rsp+28h] [rbp-51h]
  KIRQL v43; // [rsp+30h] [rbp-49h]
  char v44; // [rsp+31h] [rbp-48h]
  int v45; // [rsp+34h] [rbp-45h]
  int v46; // [rsp+38h] [rbp-41h]
  int v47; // [rsp+3Ch] [rbp-3Dh]
  unsigned __int64 v48; // [rsp+40h] [rbp-39h]
  __int64 v49; // [rsp+48h] [rbp-31h]
  unsigned __int64 v50; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-21h]
  int v52; // [rsp+60h] [rbp-19h]
  int v53; // [rsp+64h] [rbp-15h]
  int v54; // [rsp+68h] [rbp-11h]
  __int64 v55; // [rsp+70h] [rbp-9h]

  v7 = a1;
  memset_0(&v41, 0, 0x58uLL);
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v47 = a4;
  v46 = v7;
  v11 = a2 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1);
  v45 = 1;
  v48 = v11;
  v41 = &qword_140E36200[8 * v7];
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
  }
  v43 = CurrentIrql;
  if ( CurrentIrql == 2 )
  {
    v43 = 17;
    v45 = 5;
  }
  MiIoSpaceGetBounds((__int64)&v50, v11);
  if ( v53 != 3 && (_DWORD)v7 == 1 && v11 + a3 - 1 <= v51 )
  {
    v28 = v43;
    if ( v43 != 17 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = v43;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v28);
    }
    if ( a5 )
    {
      *a5 |= 1 << v52;
    }
    return 0LL;
  }
  v14 = v48;
  v15 = 0;
  v16 = v45;
  v17 = v48 + a3;
  v49 = v17;
  v18 = v45 | 4;
LABEL_13:
  MiLockIoPfnTree(v18);
  while ( v14 != v17 )
  {
    v22 = v14;
    if ( v44 )
    {
      MiIoSpaceGetBounds((__int64)&v50, v14);
      v44 = 0;
    }
    else
    {
      if ( v14 >= v50 && v14 <= v51 )
      {
        goto LABEL_32;
      }
      MiIoSpaceGetBounds((__int64)&v50, v14);
    }
    v17 = v49;
    v16 = v45;
    v14 = v48;
LABEL_32:
    if ( v53 == 3 || v46 != 1 )
    {
      v23 = (_QWORD *)*((_QWORD *)&xmmword_140E36280 + 1);
      if ( *((_QWORD *)&xmmword_140E36280 + 1) )
      {
        do
        {
          if ( (unsigned __int64)(v17 - 1) < v23[3] )
          {
            v23 = (_QWORD *)*v23;
          }
          else
          {
            if ( v14 <= v23[4] )
            {
              break;
            }
            v23 = (_QWORD *)v23[1];
          }
        }
        while ( v23 );
        if ( v23 )
        {
          _InterlockedAdd(&dword_140E362C8, 1u);
          v15 = -1073741800;
          break;
        }
      }
      v24 = v41;
      v15 = 0;
      v25 = (_QWORD *)*v41;
      if ( *v41 )
      {
        while ( 1 )
        {
          v26 = v25[3];
          if ( v14 < v26 )
          {
            v27 = (_QWORD *)*v25;
            if ( !*v25 )
            {
              break;
            }
          }
          else
          {
            if ( v14 < v26 + 512 )
            {
              v35 = 0;
              v36 = v25;
              goto LABEL_60;
            }
            v27 = (_QWORD *)v25[1];
            if ( !v27 )
            {
              v19 = 1;
              goto LABEL_15;
            }
          }
          v25 = v27;
        }
      }
      v19 = 0;
LABEL_15:
      if ( P )
      {
        if ( (v16 & 1) != 0 )
        {
          MiUnlockIoPfnTree(0x11u, v16);
          v37 = v16 & 0xFE;
          v16 = v16 & 0xFFFFFFFC | 2;
          v45 = v16;
          v18 = v37 | 6;
          goto LABEL_13;
        }
        v36 = P;
        v40 = P;
        P = 0LL;
        v40[3] = v14 & 0xFFFFFFFFFFFFFE00uLL;
        RtlAvlInsertNodeEx(v24, (unsigned __int64)v25, v19, v40);
        _InterlockedAdd64(v41 + 3, 1uLL);
        v35 = 1;
LABEL_60:
        if ( (v16 & 2) != 0 )
        {
          MiConvertIoPfnTreeLockExclusiveToShared();
          v45 = v16 & 0xFFFFFFFC | 1;
        }
        v29 = MiSetIoPfnNodeCellsActive((__int64)&v41, (__int64)v36, v35);
        v14 = v48;
        v15 = v29;
        v17 = v49;
        if ( v48 == v49 || v29 < 0 )
        {
          LOBYTE(v16) = v45;
          break;
        }
        if ( (*(_DWORD *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL) & 0x40000000) != 0
          || v43 != 17 && KeShouldYieldProcessor() )
        {
          v30 = v45;
          MiUnlockIoPfnTree(v43, v45);
          v32 = v44;
          v33 = v30 & 0xFFFFFFFD;
          v16 = v33 | 1;
          v45 = v33 | 1;
          if ( v43 != 17 )
          {
            v32 = 1;
          }
          v44 = v32;
          v34 = KeGetCurrentIrql();
          if ( v34 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v31) = 2;
            KiRaiseIrqlProcessIrqlFlags(v34, v31);
          }
          MiLockIoPfnTree(v33 | 5);
          goto LABEL_17;
        }
        v16 = v45;
      }
      else
      {
        IoPfnNode = MiCreateIoPfnNode((__int64)&v41);
        v14 = v48;
        v15 = IoPfnNode;
        v16 = v45;
        if ( IoPfnNode < 0 )
        {
          break;
        }
LABEL_17:
        v17 = v49;
      }
    }
    else
    {
      v54 |= 1 << v52;
      v38 = v17 - v22;
      if ( v51 - v22 + 1 <= v17 - v22 )
      {
        v38 = v51 - v22 + 1;
      }
      v14 += v38;
      v48 = v14;
      if ( (v16 & 2) != 0 )
      {
        MiUnlockIoPfnTree(0x11u, v16);
        v39 = v16 & 0xFD;
        v16 = v16 & 0xFFFFFFFC | 1;
        v45 = v16;
        MiLockIoPfnTree(v39 | 5);
      }
      v15 = 0;
    }
  }
  MiUnlockIoPfnTree(v43, v16);
  if ( v15 < 0 )
  {
    if ( v14 != v11 )
    {
      MiDereferenceIoPages(a1, v11, v14 - v11);
    }
  }
  else
  {
    if ( a5 )
    {
      *a5 = v54;
    }
    if ( a6 )
    {
      *a6 = v55;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v15 == -1073741800 )
  {
    _InterlockedAdd(&dword_140E362C8, 1u);
  }
  return (unsigned int)v15;
}
