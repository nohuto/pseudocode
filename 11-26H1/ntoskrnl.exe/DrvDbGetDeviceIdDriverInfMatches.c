/*
 * XREFs of DrvDbGetDeviceIdDriverInfMatches
 * Callers:
 *     DrvDbGetDeviceIdMappedProperty
 * Callees:
 *     _PnpCtxRegQueryInfoKey
 *     _RegRtlEnumValue
 *     DrvDbBuildDeviceIdDriverInfMatch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyExW
 */

__int64 __fastcall DrvDbGetDeviceIdDriverInfMatches(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  _DWORD *v6; // r15
  __int64 v7; // r12
  void *v8; // r14
  int v9; // ebx
  unsigned int v10; // edi
  PVOID Pool2; // rsi
  ULONG i; // r13d
  int v13; // eax
  size_t v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r14d
  unsigned int v17; // r12d
  __int64 v18; // rax
  unsigned int v20; // edx
  ULONG v21; // [rsp+40h] [rbp-18h] BYREF
  int v22; // [rsp+44h] [rbp-14h] BYREF
  int v23; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-Ch]
  unsigned int v25; // [rsp+A0h] [rbp+48h] BYREF
  int v26; // [rsp+A4h] [rbp+4Ch]
  void *v27; // [rsp+A8h] [rbp+50h]
  __int64 v28; // [rsp+B0h] [rbp+58h]
  unsigned int v29; // [rsp+B8h] [rbp+60h]

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v26 = HIDWORD(a1);
  v6 = (_DWORD *)a5;
  v7 = a3;
  v21 = 0;
  v8 = a2;
  v25 = 0;
  v23 = 0;
  v22 = 0;
  *(_DWORD *)a5 = 0;
  v9 = PnpCtxRegQueryInfoKey(a1, a2, 0LL, 0LL, &v21, &v25, 0LL);
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v10 = v25 + 1;
  if ( !v21 )
  {
    return (unsigned int)-1073741275;
  }
  if ( a6 )
  {
    v10 = v25 + 17;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v10, 'BDDP');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v24 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= v21 )
    {
      if ( v9 < 0 )
      {
        goto LABEL_28;
      }
      goto LABEL_24;
    }
    v25 = v10;
    if ( !a6 )
    {
      break;
    }
    LODWORD(a5) = 4;
    v13 = RegRtlEnumValue(v8, i, Pool2, &v25, &v23, &v22, (unsigned int *)&a5);
    v9 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_34;
    }
    if ( !v25 )
    {
LABEL_37:
      v9 = -1073741595;
      goto LABEL_28;
    }
    if ( v23 == 3 )
    {
      if ( (_DWORD)a5 != 4 )
      {
        goto LABEL_37;
      }
    }
    else
    {
      v22 = 0;
    }
    v9 = DrvDbBuildDeviceIdDriverInfMatch(v14, (unsigned __int8 *)&v22, (wchar_t *)Pool2 + v25, v10 - v25);
    if ( v9 < 0 )
    {
      goto LABEL_28;
    }
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( *((_WORD *)Pool2 + v15) );
    v16 = v15 + 1;
LABEL_17:
    if ( v7 )
    {
      v17 = v16 + v24;
      if ( v16 + v24 < v29 )
      {
        RtlStringCchCopyExW((NTSTRSAFE_PWSTR)(v28 + 2LL * v24), v29 - v24, (NTSTRSAFE_PCWSTR)Pool2, 0LL, 0LL, 0x900u);
        v24 = v17;
      }
      v7 = v28;
    }
    *v6 += v16;
    v8 = v27;
  }
  v13 = RegRtlEnumValue(v8, i, Pool2, &v25, &v23, 0LL, 0LL);
  v9 = v13;
  if ( v13 >= 0 )
  {
    v20 = v25;
    if ( !v25 )
    {
      goto LABEL_37;
    }
    *((_WORD *)Pool2 + v25) = 0;
    v16 = v20 + 1;
    goto LABEL_17;
  }
LABEL_34:
  if ( v13 != -2147483622 )
  {
    goto LABEL_28;
  }
  v9 = 0;
LABEL_24:
  v18 = (unsigned int)*v6;
  if ( (_DWORD)v18 )
  {
    *v6 = v18 + 1;
    if ( v7 && (int)v18 + 1 <= v29 )
    {
      *(_WORD *)(v7 + 2 * v18) = 0;
    }
    else
    {
      v9 = -1073741789;
    }
  }
  else
  {
    v9 = -1073741275;
  }
LABEL_28:
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v9;
}
