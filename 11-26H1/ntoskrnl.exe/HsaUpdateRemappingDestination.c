/*
 * XREFs of HsaUpdateRemappingDestination
 * Callers:
 *     <none>
 * Callees:
 *     HsaGetDeviceAperture
 *     HsaInvalidateRemappingTableEntries
 *     IvtUpdateSingleTargetExtendedDestination
 */

unsigned __int64 __fastcall HsaUpdateRemappingDestination(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int128 v5; // rax
  unsigned int v6; // edi
  __int64 v7; // r15
  __int64 v8; // r12
  char v9; // bl
  __int64 i; // rbp
  unsigned int v11; // r14d
  __int64 v12; // rdi
  __int64 v13; // r13
  __int64 v14; // rsi
  unsigned __int64 v15; // r8
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 updated; // rcx
  int v19; // r12d
  unsigned int v20; // ebp
  int v21; // r15d
  __int64 v22; // r8
  int v23; // ebx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  __int128 v26; // rt0
  unsigned __int8 v27; // tt
  int v29; // [rsp+30h] [rbp-78h]
  unsigned int v30; // [rsp+34h] [rbp-74h]
  __int64 v31; // [rsp+38h] [rbp-70h]
  char v33; // [rsp+B8h] [rbp+10h]

  *((_QWORD *)&v5 + 1) = a2;
  v33 = BYTE8(v5);
  v6 = 0;
  v7 = a5;
  v8 = a3;
  v30 = 0;
  v9 = BYTE8(v5);
  for ( i = a1; v6 < HsaAllocatedDeviceApertures; v30 = v6 )
  {
    *(_QWORD *)&v5 = HsaGetDeviceAperture(v6 << 9);
    v31 = v5;
    if ( !v6 || *(_QWORD *)(v5 + 16) )
    {
      v11 = 0;
      if ( *(_DWORD *)(i + 180) )
      {
        v12 = v5;
        do
        {
          v13 = *(_QWORD *)(v12 + 16);
          v14 = 16LL * v11;
          *((_QWORD *)&v5 + 1) = v11;
          v15 = *(_QWORD *)(v14 + v13);
          if ( (v15 & 1) != 0 )
          {
            if ( !v9
              || (*((_QWORD *)&v5 + 1) = (unsigned __int64)v11 >> 3,
                  BYTE8(v5) = *(char *)(*((_QWORD *)&v5 + 1) + *(_QWORD *)(v12 + 40)) >> (v11 & 7),
                  (BYTE8(v5) & 1) != 0) )
            {
              v16 = (*(unsigned __int8 *)(v14 + v13 + 15) << 24) | (v15 >> 8) & 0xFFFFFF;
              v17 = *(_QWORD *)(v14 + v13) & 0x40LL;
              BYTE8(v5) = (_DWORD)v17 != 0;
              if ( (_DWORD)v17 )
              {
                updated = 0LL;
                v19 = (unsigned __int16)v16;
                v29 = 0;
                v20 = v16 & 0xFFFF0000;
                v21 = 1;
                if ( (_WORD)v16 )
                {
                  v22 = a3;
                  do
                  {
                    if ( (v21 & v19) != 0 )
                    {
                      v20 = v21 | v20 & 0xFFFF0000;
                      v19 &= ~v21;
                      LODWORD(v5) = IvtUpdateSingleTargetExtendedDestination(v20, SBYTE8(v5), v22, a5, a4);
                      updated = (unsigned int)v5 | v29;
                      v29 |= v5;
                    }
                    v21 *= 2;
                  }
                  while ( v19 );
                  v12 = v31;
                }
                i = a1;
                v7 = a5;
                v8 = a3;
              }
              else
              {
                updated = (unsigned int)IvtUpdateSingleTargetExtendedDestination(v16, SBYTE8(v5), v8, v7, a4);
              }
              if ( v16 != (_DWORD)updated )
              {
                v23 = updated;
                v24 = *(_QWORD *)(v14 + v13 + 8) & 0xFFFFFFFFFFFFFFLL | ((updated & 0xFFFFFFFFFF000000uLL) << 32);
                v25 = *(_QWORD *)(v14 + v13) & 0xFFFFFFFF000000FFuLL | ((unsigned __int64)(v23 & 0xFFFFFF) << 8);
                v5 = *(_OWORD *)(v14 + v13);
                do
                {
                  v26 = v5;
                  v27 = _InterlockedCompareExchange128(
                          (volatile signed __int64 *)(v14 + v13),
                          v24,
                          v25,
                          (signed __int64 *)&v26);
                  v5 = v26;
                }
                while ( !v27 );
              }
              v9 = v33;
            }
          }
          ++v11;
        }
        while ( v11 < *(_DWORD *)(i + 180) );
        v6 = v30;
      }
    }
    ++v6;
  }
  return HsaInvalidateRemappingTableEntries((unsigned __int64 *)i, *((__int64 *)&v5 + 1), 0);
}
