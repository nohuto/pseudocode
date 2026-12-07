/*
 * XREFs of SmHpChunkHeapProtect
 * Callers:
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ExProtectPoolEx
 *     rapidhash_internal
 *     SmPrepareForFatalHeapCorruption
 */

void __fastcall SmHpChunkHeapProtect(__int64 a1, char a2, unsigned int a3)
{
  ULONG_PTR v3; // r13
  int v5; // r15d
  int v6; // r12d
  int v7; // esi
  unsigned int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned __int8 *v12; // rcx
  bool v13; // zf
  unsigned int v14; // eax
  unsigned int v15; // r8d
  int v16; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp+8h] BYREF

  v3 = a3;
  if ( *(_DWORD *)(a1 + 256) > 1u )
  {
    v5 = a2 & 3;
    v6 = a2 & 4;
    v7 = a2 & 1;
    v8 = 1;
    do
    {
      _BitScanReverse((unsigned int *)&v9, v8);
      LODWORD(BugCheckParameter4) = 0;
      v10 = 2LL * (v8 ^ (1 << v9));
      v11 = *(_QWORD *)(a1 + 8 * v9);
      v12 = *(unsigned __int8 **)(v11 + 16LL * (v8 ^ (1 << v9)));
      if ( v12 )
      {
        v13 = *(_DWORD *)(v11 + 8 * v10 + 12) == 0;
        BugCheckParameter4 = 0LL;
        if ( v13 )
        {
          if ( !v5 )
          {
            ExProtectPoolEx((unsigned __int64)v12, (unsigned __int64)v12, 4096LL, 2u);
            v16 = rapidhash_internal(*(unsigned __int8 **)(v11 + 8 * v10), 0x1000uLL, 0LL);
            *(_DWORD *)(v11 + 8 * v10 + 12) = v16;
            if ( !v16 )
            {
              *(_DWORD *)(v11 + 8 * v10 + 12) = 1;
            }
          }
        }
        else if ( v5 )
        {
          v14 = rapidhash_internal(v12, 0x1000uLL, 0LL);
          v15 = *(_DWORD *)(v11 + 8 * v10 + 12);
          if ( !v14 )
          {
            v14 = 1;
          }
          if ( v14 == v15 )
          {
            if ( v7 )
            {
              ExProtectPoolEx(*(_QWORD *)(v11 + 8 * v10), *(_QWORD *)(v11 + 8 * v10), 4096LL, 4u);
              *(_DWORD *)(v11 + 8 * v10 + 12) = 0;
            }
          }
          else if ( !v6 )
          {
            SmPrepareForFatalHeapCorruption(*(void **)(v11 + 8 * v10), 1LL, v15, v14, (__int64 *)&BugCheckParameter4);
            KeBugCheckEx(
              0x1C7u,
              v3,
              *(_QWORD *)(v11 + 8 * v10),
              *(unsigned int *)(v11 + 8 * v10 + 12),
              BugCheckParameter4);
          }
        }
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 256) );
  }
}
