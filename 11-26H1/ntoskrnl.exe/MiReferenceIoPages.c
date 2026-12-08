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
  unsigned __int64 v13; // rsi
  int v14; // edi
  unsigned int v15; // ebx
  unsigned __int64 v16; // r15
  char v17; // cl
  bool v18; // r8
  int IoPfnNode; // eax
  unsigned __int64 v21; // rdx
  _QWORD *v22; // rax
  LIST_ENTRY *v23; // rcx
  _QWORD *v24; // rdx
  unsigned __int64 v25; // rax
  _QWORD *v26; // rax
  unsigned __int64 v27; // rbx
  int v28; // eax
  int v29; // r15d
  int v30; // edx
  char v31; // al
  unsigned int v32; // r15d
  unsigned __int8 v33; // cl
  int v34; // esi
  PVOID v35; // rdi
  char v36; // cl
  __int64 v37; // rax
  char v38; // cl
  _QWORD *v39; // r9
  __int64 *v40; // [rsp+20h] [rbp-59h] BYREF
  PVOID P; // [rsp+28h] [rbp-51h]
  unsigned __int8 v42; // [rsp+30h] [rbp-49h]
  char v43; // [rsp+31h] [rbp-48h]
  int v44; // [rsp+34h] [rbp-45h]
  int v45; // [rsp+38h] [rbp-41h]
  int v46; // [rsp+3Ch] [rbp-3Dh]
  unsigned __int64 v47; // [rsp+40h] [rbp-39h]
  unsigned __int64 v48; // [rsp+48h] [rbp-31h]
  unsigned __int64 v49; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v50; // [rsp+58h] [rbp-21h]
  int v51; // [rsp+60h] [rbp-19h]
  int v52; // [rsp+64h] [rbp-15h]
  int v53; // [rsp+68h] [rbp-11h]
  __int64 v54; // [rsp+70h] [rbp-9h]

  v7 = a1;
  memset_0(&v40, 0, 0x58uLL);
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v46 = a4;
  v45 = v7;
  v11 = a2 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1);
  v44 = 1;
  v47 = v11;
  v40 = &qword_140E36200[8 * v7];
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
  v42 = CurrentIrql;
  if ( CurrentIrql == 2 )
  {
    v42 = 17;
    v44 = 5;
  }
  MiIoSpaceGetBounds((__int64)&v49, v11);
  if ( v52 != 3 && (_DWORD)v7 == 1 && v11 + a3 - 1 <= v50 )
  {
    v27 = v42;
    if ( v42 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v42);
      }
      __writecr8(v27);
    }
    if ( a5 )
    {
      *a5 |= 1 << v51;
    }
    return 0LL;
  }
  v13 = v47;
  v14 = 0;
  v15 = v44;
  v16 = v47 + a3;
  v48 = v16;
  v17 = v44 | 4;
LABEL_13:
  MiLockIoPfnTree(v17);
  while ( v13 != v16 )
  {
    v21 = v13;
    if ( v43 )
    {
      MiIoSpaceGetBounds((__int64)&v49, v13);
      v43 = 0;
    }
    else
    {
      if ( v13 >= v49 && v13 <= v50 )
      {
        goto LABEL_32;
      }
      MiIoSpaceGetBounds((__int64)&v49, v13);
    }
    v16 = v48;
    v15 = v44;
    v13 = v47;
LABEL_32:
    if ( v52 == 3 || v45 != 1 )
    {
      v22 = (_QWORD *)*((_QWORD *)&xmmword_140E36280 + 1);
      if ( *((_QWORD *)&xmmword_140E36280 + 1) )
      {
        do
        {
          if ( v16 - 1 < v22[3] )
          {
            v22 = (_QWORD *)*v22;
          }
          else
          {
            if ( v13 <= v22[4] )
            {
              break;
            }
            v22 = (_QWORD *)v22[1];
          }
        }
        while ( v22 );
        if ( v22 )
        {
          _InterlockedAdd(&dword_140E362C8, 1u);
          v14 = -1073741800;
          break;
        }
      }
      v23 = (LIST_ENTRY *)v40;
      v14 = 0;
      v24 = (_QWORD *)*v40;
      if ( *v40 )
      {
        while ( 1 )
        {
          v25 = v24[3];
          if ( v13 < v25 )
          {
            v26 = (_QWORD *)*v24;
            if ( !*v24 )
            {
              break;
            }
          }
          else
          {
            if ( v13 < v25 + 512 )
            {
              v34 = 0;
              v35 = v24;
              goto LABEL_60;
            }
            v26 = (_QWORD *)v24[1];
            if ( !v26 )
            {
              v18 = 1;
              goto LABEL_15;
            }
          }
          v24 = v26;
        }
      }
      v18 = 0;
LABEL_15:
      if ( P )
      {
        if ( (v15 & 1) != 0 )
        {
          MiUnlockIoPfnTree(0x11u, v15);
          v36 = v15 & 0xFE;
          v15 = v15 & 0xFFFFFFFC | 2;
          v44 = v15;
          v17 = v36 | 6;
          goto LABEL_13;
        }
        v35 = P;
        v39 = P;
        P = 0LL;
        v39[3] = v13 & 0xFFFFFFFFFFFFFE00uLL;
        RtlAvlInsertNodeEx(v23, (unsigned __int64)v24, v18, v39);
        _InterlockedAdd64(v40 + 3, 1uLL);
        v34 = 1;
LABEL_60:
        if ( (v15 & 2) != 0 )
        {
          MiConvertIoPfnTreeLockExclusiveToShared();
          v44 = v15 & 0xFFFFFFFC | 1;
        }
        v28 = MiSetIoPfnNodeCellsActive((__int64)&v40, (__int64)v35, v34);
        v13 = v47;
        v14 = v28;
        v16 = v48;
        if ( v47 == v48 || v28 < 0 )
        {
          LOBYTE(v15) = v44;
          break;
        }
        if ( (*(_DWORD *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL) & 0x40000000) != 0
          || v42 != 17 && KeShouldYieldProcessor() )
        {
          v29 = v44;
          MiUnlockIoPfnTree(v42, v44);
          v31 = v43;
          v32 = v29 & 0xFFFFFFFD;
          v15 = v32 | 1;
          v44 = v32 | 1;
          if ( v42 != 17 )
          {
            v31 = 1;
          }
          v43 = v31;
          v33 = KeGetCurrentIrql();
          if ( v33 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v30) = 2;
            KiRaiseIrqlProcessIrqlFlags(v33, v30);
          }
          MiLockIoPfnTree(v32 | 5);
          goto LABEL_17;
        }
        v15 = v44;
      }
      else
      {
        IoPfnNode = MiCreateIoPfnNode((__int64)&v40);
        v13 = v47;
        v14 = IoPfnNode;
        v15 = v44;
        if ( IoPfnNode < 0 )
        {
          break;
        }
LABEL_17:
        v16 = v48;
      }
    }
    else
    {
      v53 |= 1 << v51;
      v37 = v16 - v21;
      if ( v50 - v21 + 1 <= v16 - v21 )
      {
        v37 = v50 - v21 + 1;
      }
      v13 += v37;
      v47 = v13;
      if ( (v15 & 2) != 0 )
      {
        MiUnlockIoPfnTree(0x11u, v15);
        v38 = v15 & 0xFD;
        v15 = v15 & 0xFFFFFFFC | 1;
        v44 = v15;
        MiLockIoPfnTree(v38 | 5);
      }
      v14 = 0;
    }
  }
  MiUnlockIoPfnTree(v42, v15);
  if ( v14 < 0 )
  {
    if ( v13 != v11 )
    {
      MiDereferenceIoPages(a1, v11, v13 - v11);
    }
  }
  else
  {
    if ( a5 )
    {
      *a5 = v53;
    }
    if ( a6 )
    {
      *a6 = v54;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v14 == -1073741800 )
  {
    _InterlockedAdd(&dword_140E362C8, 1u);
  }
  return (unsigned int)v14;
}
