/*
 * XREFs of IopIoRingDispatchRegisterFiles
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCompleteIoRingEntry
 *     IopExceptionFilter
 *     ProbeForRead
 */

void __fastcall IopIoRingDispatchRegisterFiles(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  char PreviousMode; // r8
  __int64 i; // rdi
  _QWORD *v7; // r15
  __int64 v8; // r12
  int *v9; // r13
  _KPROCESS *Process; // rdx
  __int16 v11; // ax
  bool v13; // dl
  unsigned int v14; // r8d
  unsigned __int64 v15; // rax
  _QWORD *Pool2; // rcx
  __int64 v17; // rdx
  int v18; // [rsp+24h] [rbp-64h]
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+40h] [rbp-48h]
  bool v21; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  LODWORD(i) = 0;
  v18 = *(_DWORD *)(a1 + 192);
  v7 = *(_QWORD **)(a1 + 200);
  *(_QWORD *)&v19 = v7;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFFFE) != 0 || *(_DWORD *)(a2 + 16) || *(_DWORD *)(a2 + 20) )
  {
    v4 = -1069154303;
    goto LABEL_34;
  }
  v8 = *(unsigned int *)(a2 + 28);
  v9 = *(int **)(a2 + 32);
  if ( !(_DWORD)v8 )
  {
    v4 = v9 != 0LL ? 0xC000000D : 0;
    goto LABEL_34;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v13 = 0;
  if ( Process[1].ReadyTime )
  {
    v11 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v11 == 332 || v11 == 452 )
    {
      v13 = 1;
    }
  }
  v21 = v13;
  if ( PreviousMode )
  {
    v14 = -1;
    if ( v13 )
    {
      v15 = 4 * v8;
    }
    else
    {
      v15 = 8 * v8;
    }
    if ( v15 <= 0xFFFFFFFF )
    {
      v14 = v15;
    }
    v4 = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v15 > 0xFFFFFFFF )
    {
      goto LABEL_34;
    }
    ProbeForRead(v9, v14, 1u);
  }
  if ( (_DWORD)v8 == v18 )
  {
    Pool2 = v7;
    v7 = 0LL;
    *(_QWORD *)&v19 = 0LL;
    goto LABEL_25;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8 * v8, 'FRrI');
  if ( Pool2 )
  {
LABEL_25:
    for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
    {
      if ( v21 )
      {
        v17 = v9[i];
      }
      else
      {
        v17 = *(_QWORD *)&v9[2 * i];
      }
      v20 = v17;
      Pool2[i] = v17;
    }
    *(_DWORD *)(a1 + 192) = i;
    *(_QWORD *)(a1 + 200) = Pool2;
    goto LABEL_34;
  }
  v4 = -1073741670;
LABEL_34:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'FRrI');
  }
  *((_QWORD *)&v19 + 1) = (unsigned int)i;
  *(_QWORD *)&v19 = v4;
  IopCompleteIoRingEntry(a1, *(_QWORD *)(a2 + 8), &v19, 0);
}
