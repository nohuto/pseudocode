/*
 * XREFs of PfSnBuildDumpFromTrace
 * Callers:
 *     PfSnEndTrace
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PfVerifyTraceBuffer
 */

__int64 __fastcall PfSnBuildDumpFromTrace(PVOID *a1, __int64 a2)
{
  bool v2; // cc
  PVOID *v4; // r14
  SIZE_T v5; // rbx
  char *Pool2; // rax
  char *v7; // rbp
  int v8; // r12d
  int v9; // edx
  char *v10; // r13
  int v11; // ecx
  __int64 *v12; // r15
  int v13; // edi
  __int64 *v14; // rdx
  unsigned int v15; // edi
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v21; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 332) < 32;
  v4 = a1;
  v21 = 0;
  *a1 = 0LL;
  if ( v2 )
  {
    v18 = -1073741789;
  }
  else if ( (*(_BYTE *)(a2 + 484) & 2) != 0 )
  {
    v18 = -1072103399;
  }
  else
  {
    v5 = ((16 * (*(_DWORD *)(a2 + 120) + *(_DWORD *)(a2 + 344)) + 215) & 0xFFFFFFF8)
       + 8 * (*(_DWORD *)(a2 + 480) + 2 * (*(_DWORD *)(a2 + 480) + 1));
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'DPcC');
    *v4 = Pool2;
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = 0;
      memset_0(Pool2, 0, (unsigned int)v5);
      *((_DWORD *)v7 + 5) = 1128485697;
      v9 = (_DWORD)v7 + 16;
      *((_DWORD *)v7 + 4) = 31;
      v10 = (char *)((unsigned __int64)(v7 + 231) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_OWORD *)(v7 + 28) = *(_OWORD *)(a2 + 24);
      *(_OWORD *)(v7 + 44) = *(_OWORD *)(a2 + 40);
      *(_OWORD *)(v7 + 60) = *(_OWORD *)(a2 + 56);
      *(_OWORD *)(v7 + 76) = *(_OWORD *)(a2 + 72);
      *((_DWORD *)v7 + 23) = *(_DWORD *)(a2 + 88);
      *((_QWORD *)v7 + 21) = *(_QWORD *)(a2 + 464);
      *((_QWORD *)v7 + 15) = *(_QWORD *)(a2 + 200);
      v11 = *((_DWORD *)v7 + 44) ^ ((unsigned __int8)*((_DWORD *)v7 + 44) ^ (unsigned __int8)*(_WORD *)(a2 + 484)) & 1;
      *((_DWORD *)v7 + 44) = v11;
      *((_DWORD *)v7 + 44) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(2 * *(_WORD *)(a2 + 486))) & 2;
      *((_DWORD *)v7 + 24) = (((_DWORD)v7 + 231) & 0xFFFFFFF8) - ((_DWORD)v7 + 16);
      v12 = *(__int64 **)(a2 + 104);
      if ( v12 != (__int64 *)(a2 + 104) )
      {
        do
        {
          v13 = *((_DWORD *)v12 + 4);
          v14 = v12;
          v12 = (__int64 *)*v12;
          memmove(v10, v14 + 3, (unsigned int)(16 * v13));
          v10 += (unsigned int)(16 * v13);
          v8 += v13;
        }
        while ( v12 != (__int64 *)(a2 + 104) );
        v4 = a1;
        v9 = (_DWORD)v7 + 16;
      }
      *((_DWORD *)v7 + 25) = v8;
      *((_DWORD *)v7 + 26) = *(_DWORD *)(a2 + 332);
      v15 = (((_DWORD)v10 + 7) & 0xFFFFFFF8) - v9;
      *((_DWORD *)v7 + 27) = *(_DWORD *)(a2 + 336);
      *((_OWORD *)v7 + 8) = *(_OWORD *)(a2 + 284);
      *((_OWORD *)v7 + 9) = *(_OWORD *)(a2 + 300);
      *((_QWORD *)v7 + 20) = *(_QWORD *)(a2 + 316);
      *((_DWORD *)v7 + 28) = v15;
      v16 = 24 * *(_DWORD *)(a2 + 480);
      memmove((void *)((unsigned __int64)(v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL), *(const void **)(a2 + 472), v16);
      v17 = *(_DWORD *)(a2 + 480);
      *((_DWORD *)v7 + 6) = v15 + v16;
      *((_DWORD *)v7 + 29) = v17;
      if ( PfVerifyTraceBuffer((_DWORD *)v7 + 4, v15 + v16, &v21) )
      {
        return 0;
      }
      v18 = -1073741823;
    }
    else
    {
      v18 = -1073741670;
    }
  }
  if ( *v4 )
  {
    ExFreePoolWithTag(*v4, 0);
    *v4 = 0LL;
  }
  return v18;
}
