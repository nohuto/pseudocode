/*
 * XREFs of HalpIvtCreateReservedDevice
 * Callers:
 *     IvtEnumerateRmrrDevices
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvFreeMemory
 *     IvtDeleteDevice
 *     memmove
 */

unsigned __int64 __fastcall HalpIvtCreateReservedDevice(__int64 a1, __int64 a2)
{
  _QWORD **v2; // r14
  _QWORD *v4; // rax
  int v5; // edi
  int v6; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  _QWORD *v9; // r9
  __int64 v10; // r8
  _QWORD *v11; // rdx
  _DWORD *v12; // rdi
  unsigned __int16 v13; // ax
  unsigned int v14; // ebp
  __int16 v15; // r14
  unsigned __int64 v16; // rdx
  _DWORD *v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = (_DWORD *)a1;
  v2 = (_QWORD **)(a2 + 16);
  v4 = *(_QWORD **)(a2 + 16);
  v5 = 0;
  while ( v4 != v2 )
  {
    v4 = (_QWORD *)*v4;
    ++v5;
  }
  v18 = 0LL;
  v6 = ExtEnvAllocateMemory(a1, 24 * v5 + 40, &v18);
  v8 = (unsigned __int64)v18;
  if ( v6 >= 0 )
  {
    v18[8] = v5;
  }
  if ( v8 )
  {
    v9 = *v2;
    v10 = 0LL;
    while ( v9 != v2 )
    {
      if ( (unsigned int)v10 >= *(_DWORD *)(v8 + 32) )
      {
        goto LABEL_16;
      }
      v11 = v9;
      v7 = 3 * v10;
      v9 = (_QWORD *)*v9;
      v10 = (unsigned int)(v10 + 1);
      *(_QWORD *)(v8 + 8 * v7 + 40) = v11[2];
      *(_QWORD *)(v8 + 8 * v7 + 48) = v11[3];
    }
    v12 = 0LL;
    if ( *(_BYTE *)(a2 + 34) == 1 )
    {
      v13 = *(unsigned __int8 *)(a2 + 35) - 6;
      v14 = v13;
      if ( (v13 & 1) == 0 )
      {
        v15 = *(_WORD *)(a2 + 32);
        v18 = 0LL;
        ExtEnvAllocateMemory(v7, v13 + 24, &v18);
        v12 = v18;
        if ( v18 )
        {
          *v18 = 1;
          *((_WORD *)v12 + 4) = v15;
          *((_BYTE *)v12 + 11) = *(_BYTE *)(a2 + 39);
          *((_WORD *)v12 + 7) = (unsigned __int16)v14 >> 1;
          *((_QWORD *)v12 + 2) = v12 + 6;
          memmove(v12 + 6, (const void *)(a2 + 40), v14);
          *(_QWORD *)v8 = v12;
          return v8;
        }
      }
    }
    *(_QWORD *)v8 = v12;
    if ( !v12 )
    {
LABEL_16:
      v16 = *(_QWORD *)(v8 + 24);
      if ( v16 )
      {
        IvtDeleteDevice(0LL, v16, 0LL);
      }
      if ( *(_QWORD *)v8 )
      {
        ExtEnvFreeMemory(v7, *(_QWORD *)v8);
        *(_QWORD *)v8 = 0LL;
      }
      ExtEnvFreeMemory(v7, v8);
      return 0LL;
    }
  }
  return v8;
}
