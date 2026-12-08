/*
 * XREFs of HalpApicInitializeIoUnit
 * Callers:
 *     <none>
 * Callees:
 *     HalMapIoSpace
 *     HalpApicConvertFromRte
 *     HalpApicDescribeLines
 *     HalpInterruptFindLines
 */

__int64 __fastcall HalpApicInitializeIoUnit(__int64 a1)
{
  _DWORD *v1; // rbx
  _DWORD *v3; // rax
  __int64 result; // rax
  int v5; // edx
  int v6; // eax
  unsigned int i; // esi
  int v8; // r14d
  int v9; // ecx
  unsigned int v10; // edx
  __int64 *Lines; // rax
  __int64 v12; // r8
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int64 v16; // rcx
  __int128 v17; // xmm0
  signed __int32 v18[8]; // [rsp+0h] [rbp-60h] BYREF
  __int128 v19; // [rsp+20h] [rbp-40h] BYREF
  __int128 v20; // [rsp+30h] [rbp-30h]
  __int128 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  unsigned int v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+98h] [rbp+38h] BYREF

  v1 = *(_DWORD **)(a1 + 16);
  v24 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !v1 )
  {
    v3 = HalMapIoSpace(*(LARGE_INTEGER *)a1, 0x1000uLL, MmNonCached);
    *(_QWORD *)(a1 + 16) = v3;
    v1 = v3;
    if ( !v3 )
    {
      return 3221225626LL;
    }
  }
  *v1 = 1;
  _InterlockedOr(v18, 0);
  v1[4] = 0;
  _InterlockedOr(v18, 0);
  *v1 = 1;
  _InterlockedOr(v18, 0);
  v5 = v1[4];
  *v1 = 1;
  _InterlockedOr(v18, 0);
  v1[4] = 0;
  _InterlockedOr(v18, 0);
  *v1 = 1;
  _InterlockedOr(v18, 0);
  v6 = v1[4];
  if ( (unsigned int)(v5 - 1) > 0xFFFFFFFD || (_BYTE)v5 != (_BYTE)v6 || BYTE2(v5) != BYTE2(v6) )
  {
    *(_BYTE *)(a1 + 40) = 1;
    return 0LL;
  }
  *(_BYTE *)(a1 + 24) = v5;
  *(_BYTE *)(a1 + 25) = BYTE2(v5) + 1;
  *v1 = 0;
  _InterlockedOr(v18, 0);
  v1[4] |= *(_DWORD *)(a1 + 8) << 24;
  _InterlockedOr(v18, 0);
  if ( *(_BYTE *)(a1 + 26) || (result = HalpApicDescribeLines(a1), (int)result >= 0) )
  {
    for ( i = 0; i < *(unsigned __int8 *)(a1 + 25); ++i )
    {
      v8 = 2 * i;
      *v1 = 2 * i + 16;
      v9 = v1[4];
      if ( *(_BYTE *)(a1 + 26)
        || (v1[4] & 0x700) != 0x200
        || (v9 & 0x10000) != 0
        || (HIDWORD(v24) = i,
            *v1 = v8 + 17,
            v10 = v1[4],
            LODWORD(v24) = *(_DWORD *)(a1 + 8),
            HalpApicConvertFromRte(v9, v10, (__int64)&v19),
            DWORD2(v20) == 7) )
      {
        v1[4] = 65791;
        *v1 = v8 + 17;
        v1[4] = 0;
      }
      else
      {
        v23 = 0;
        Lines = HalpInterruptFindLines((int *)&v24, (__int64)&v23);
        if ( !Lines )
        {
          return 3221226021LL;
        }
        v12 = v23;
        v13 = v19;
        v14 = v20;
        *(_BYTE *)(Lines[6] + 16LL * v23) = 1;
        v15 = Lines[5];
        v16 = 56 * v12;
        *(_OWORD *)(v16 + v15) = v13;
        v17 = v21;
        *(_OWORD *)(v16 + v15 + 16) = v14;
        *(_QWORD *)&v14 = v22;
        *(_OWORD *)(v16 + v15 + 32) = v17;
        *(_QWORD *)(v16 + v15 + 48) = v14;
        ++HalpInterruptFixedLines;
      }
    }
    *(_BYTE *)(a1 + 26) = 1;
    return 0LL;
  }
  return result;
}
