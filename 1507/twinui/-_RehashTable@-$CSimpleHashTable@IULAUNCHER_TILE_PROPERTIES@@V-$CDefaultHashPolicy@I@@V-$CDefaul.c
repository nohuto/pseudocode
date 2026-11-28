/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180127A10
 * Callers:
 *     ?Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z @ 0x1800FC440 (-Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // ebp
  unsigned int v6; // ecx
  _DWORD *v7; // rdi
  __int64 v8; // r10
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  int v11; // r8d
  __int64 v12; // rdx
  int v13; // r9d
  int v14; // eax
  __int64 v15; // rdx
  void *v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = 0LL;
  if ( !is_mul_ok(a2, 0x18uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc((void *)a1, 64, 24LL * a2, &v16);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = 0;
    v7 = v16;
    if ( !*(_DWORD *)(a1 + 4) )
      goto LABEL_12;
    while ( 1 )
    {
      v8 = *(_QWORD *)(a1 + 16) + 24LL * v6;
      if ( *(_DWORD *)v8 != 1 )
        goto LABEL_11;
      v9 = (*(unsigned __int8 *)(v8 + 4) + 694790345) ^ 0x12B9B0A5;
      v10 = ((v9 >> 2) + 2080 * v9 + *(unsigned __int8 *)(v8 + 5)) ^ v9;
      v11 = (v10 >> 2) + 2080 * v10 + *(unsigned __int8 *)(v8 + 6);
      v12 = ((v11 ^ v10 ^ (((v11 ^ v10) >> 2) + 2080 * (v11 ^ v10) + *(unsigned __int8 *)(v8 + 7))) & 0x7FFFFFFF) % a2;
      v13 = -1;
      while ( 1 )
      {
        v14 = v7[6 * v12];
        if ( v14 == 2 && v13 == -1 )
        {
          v13 = v12;
          goto LABEL_14;
        }
        if ( !v14 )
          break;
LABEL_14:
        if ( v14 == 1 && v7[6 * v12 + 1] == *(_DWORD *)(v8 + 4) )
          goto LABEL_10;
        v12 = ((int)v12 + 1) % a2;
      }
      if ( v13 != -1 )
        LODWORD(v12) = v13;
LABEL_10:
      v15 = 3LL * (unsigned int)v12;
      *(_OWORD *)&v7[2 * v15] = *(_OWORD *)v8;
      *(_QWORD *)&v7[2 * v15 + 4] = *(_QWORD *)(v8 + 16);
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
