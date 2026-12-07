/*
 * XREFs of ExtEnvSetVpptTarget
 * Callers:
 *     HalpVpptUpdatePhysicalTimer
 * Callees:
 *     __security_check_cookie
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptSetDestination
 *     HalpReleaseHighLevelLock
 *     memset_0
 */

__int64 __fastcall ExtEnvSetVpptTarget(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // rdi
  unsigned int v4; // ecx
  int v5; // eax
  int v6; // eax
  signed int v7; // ebx
  int v8; // esi
  unsigned int v9; // r14d
  ULONG_PTR *LinesForGsiRange; // rax
  char v11; // r14
  unsigned __int8 v12; // al
  __int64 i; // rcx
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rcx
  __int64 *j; // rax
  signed int v17; // edx
  int v18; // ecx
  unsigned int v19; // r14d
  int *v20; // rax
  __int64 result; // rax
  __int64 v22; // [rsp+30h] [rbp-59h] BYREF
  __int128 v23; // [rsp+38h] [rbp-51h] BYREF
  int v24; // [rsp+50h] [rbp-39h] BYREF
  int v25; // [rsp+54h] [rbp-35h]
  char v26; // [rsp+58h] [rbp-31h]
  int v27; // [rsp+5Ch] [rbp-2Dh]
  int v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  __int16 v30; // [rsp+70h] [rbp-19h]
  char v31; // [rsp+72h] [rbp-17h]
  int v32; // [rsp+73h] [rbp-16h]
  char v33; // [rsp+77h] [rbp-12h]
  int v34; // [rsp+78h] [rbp-11h]
  int v35; // [rsp+88h] [rbp-1h]

  v2 = a2;
  v23 = 0LL;
  memset_0(&v24, 0, 0x58uLL);
  v3 = (_DWORD *)HalpAlwaysOnTimer;
  v4 = *((_DWORD *)KiGlobalState + v2);
  v5 = 0;
  *((_QWORD *)&v23 + 1) = (unsigned __int16)(v4 >> 6);
  *(_QWORD *)&v23 = 1LL << v4;
  if ( HalpAlwaysOnTimer && *(_DWORD *)(HalpAlwaysOnTimer + 228) == 12 )
  {
    v25 = 211;
    v5 = 4;
  }
  else
  {
    v3 = (_DWORD *)HalpClockTimer;
    if ( *(_DWORD *)(HalpClockTimer + 228) != 12 )
    {
      KeBugCheckEx(0x5Cu, 0x114uLL, 0LL, 0xFFFFFFFFC00000BBuLL, 0LL);
    }
    v25 = 209;
  }
  v26 = 13;
  v34 = v5 | 0x40000000;
  v31 = BYTE10(v23);
  v32 = *(_DWORD *)((char *)&v23 + 11);
  v33 = HIBYTE(v23);
  v27 = v3[23];
  v28 = v3[24];
  v6 = v3[56];
  v29 = 1LL << v4;
  v30 = v4 >> 6;
  if ( (v6 & 0x200) != 0 )
  {
    v9 = v3[22];
    LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v9, v9 + 1);
    if ( !LinesForGsiRange )
    {
      KeBugCheckEx(0x5Cu, 0x114uLL, (ULONG_PTR)v3, 0xFFFFFFFFC0000225uLL, 1uLL);
    }
    v8 = *((_DWORD *)LinesForGsiRange + 4);
    v7 = v9 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
  }
  else
  {
    if ( (v6 & 0x100) == 0 )
    {
      KeBugCheckEx(0x5Cu, 0x114uLL, (ULONG_PTR)v3, 0xFFFFFFFFC00000BBuLL, 2uLL);
    }
    v7 = v3[21];
    if ( (unsigned int)v7 >= 8 )
    {
      v8 = 45057;
      v7 -= 8;
    }
    else
    {
      v8 = 45056;
    }
  }
  v11 = 0;
  v12 = HalpAcquireHighLevelLock(&HalpInterruptOverridesLock);
  for ( i = HalpInterruptOverrides; (__int64 *)i != &HalpInterruptOverrides; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 16) == v8 && *(_DWORD *)(i + 20) == v7 )
    {
      v11 = 1;
      v22 = *(_QWORD *)(i + 24);
      v7 = HIDWORD(v22);
      v8 = v22;
      v27 = *(_DWORD *)(i + 36);
      v28 = *(_DWORD *)(i + 32);
      break;
    }
  }
  HalpReleaseHighLevelLock(&HalpInterruptOverridesLock, v12);
  if ( v11 || *(_DWORD *)(HalpInterruptController + 240) != 2 || (unsigned int)(v8 - 45056) > 1 )
  {
    goto LABEL_17;
  }
  v19 = v7;
  if ( v8 == 45057 )
  {
    v19 = v7 + 8;
  }
  v20 = (int *)HalpInterruptFindLinesForGsiRange(v19, v19 + 1);
  if ( v20 )
  {
    v7 = v19 + v20[5] - v20[7];
    v14 = HalpInterruptLookupController(v20[4]);
  }
  else
  {
LABEL_17:
    v14 = HalpInterruptLookupController(v8);
  }
  if ( !v14 )
  {
    goto LABEL_26;
  }
  v15 = v14 + 264;
  for ( j = *(__int64 **)(v14 + 264); ; j = (__int64 *)*j )
  {
    if ( j == (__int64 *)v15 )
    {
      goto LABEL_26;
    }
    v17 = *((_DWORD *)j + 5);
    if ( v17 <= v7 && *((_DWORD *)j + 6) > v7 )
    {
      break;
    }
  }
  if ( !j || (v18 = *((_DWORD *)j + 7), v18 == -1) )
  {
LABEL_26:
    KeBugCheckEx(0x5Cu, 0x114uLL, (ULONG_PTR)v3, 0xFFFFFFFFC000000DuLL, 3uLL);
  }
  v24 = 0;
  LODWORD(v22) = v18 + v7 - v17;
  v35 = v22;
  result = HalpInterruptSetDestination(&v24, (__int64)&v23, (unsigned int *)&v22);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x114uLL, (ULONG_PTR)v3, (int)result, 4uLL);
  }
  return result;
}
