/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800FCFC0
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAGPEAPEAG@Z @ 0x1800FD124 (-_AddUpdateItem@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefa.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // ebp
  unsigned int v6; // r10d
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  int v11; // r8d
  unsigned int v12; // edx
  int v13; // r9d
  int v14; // eax
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = 0LL;
  if ( !is_mul_ok(a2, 0x10uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc((void *)a1, 64, 16LL * a2, &v15);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = 0;
    v7 = v15;
    if ( !*(_DWORD *)(a1 + 4) )
      goto LABEL_12;
    while ( 1 )
    {
      v8 = *(_QWORD *)(a1 + 16) + 16LL * v6;
      if ( *(_DWORD *)v8 != 1 )
        goto LABEL_11;
      v9 = (*(unsigned __int8 *)(v8 + 4) + 694790345) ^ 0x12B9B0A5;
      v10 = ((v9 >> 2) + 2080 * v9 + *(unsigned __int8 *)(v8 + 5)) ^ v9;
      v11 = (v10 >> 2) + 2080 * v10 + *(unsigned __int8 *)(v8 + 6);
      v12 = ((v11 ^ v10 ^ (((v11 ^ v10) >> 2) + 2080 * (v11 ^ v10) + *(unsigned __int8 *)(v8 + 7))) & 0x7FFFFFFF) % a2;
      v13 = -1;
      while ( 1 )
      {
        v14 = v7[4 * v12];
        if ( v14 == 2 && v13 == -1 )
        {
          v13 = v12;
          goto LABEL_14;
        }
        if ( !v14 )
          break;
LABEL_14:
        if ( v14 == 1 && v7[4 * v12 + 1] == *(_DWORD *)(v8 + 4) )
          goto LABEL_10;
        v12 = (v12 + 1) % a2;
      }
      if ( v13 != -1 )
        v12 = v13;
LABEL_10:
      *(_OWORD *)&v7[4 * v12] = *(_OWORD *)v8;
LABEL_11:
      if ( ++v6 >= *(_DWORD *)(a1 + 4) )
      {
LABEL_12:
        LocalFree(*(HLOCAL *)(a1 + 16));
        *(_QWORD *)(a1 + 16) = v7;
        result = v5;
        *(_DWORD *)(a1 + 4) = a2;
        *(_DWORD *)(a1 + 8) = 0;
        return result;
      }
    }
  }
  return result;
}
