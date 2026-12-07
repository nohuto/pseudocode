/*
 * XREFs of HalpDmaAllocateDeviceCreationConfigurations
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     HalpDmaFreeDeviceCreationConfigurations
 *     HalpMmAllocCtxAlloc
 */

__int64 __fastcall HalpDmaAllocateDeviceCreationConfigurations(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        _QWORD *a6)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 result; // rax

  v6 = 0LL;
  if ( !a3 || a4 != 1 )
  {
LABEL_6:
    v8 = 0;
    if ( !a5 )
    {
      goto LABEL_19;
    }
    v9 = HalpMmAllocCtxAlloc(a1, 32LL);
    v11 = (_QWORD *)v9;
    if ( !v9 )
    {
      v8 = -1073741670;
      if ( !v6 )
      {
        goto LABEL_19;
      }
LABEL_15:
      HalpDmaFreeDeviceCreationConfigurations(v6);
      v6 = 0LL;
      v8 = -1073741670;
      goto LABEL_19;
    }
    *(_QWORD *)(v9 + 20) = 0LL;
    *(_DWORD *)(v9 + 28) = 0;
    *(_QWORD *)(v9 + 8) = v9;
    *(_QWORD *)v9 = v9;
    *(_QWORD *)(v9 + 24) |= 1uLL;
    *(_DWORD *)(v9 + 16) = 5;
    if ( v6 )
    {
      v12 = (_QWORD *)v6[1];
      if ( (_QWORD *)*v12 != v6 )
      {
        goto LABEL_17;
      }
      *v11 = v6;
      v11[1] = v12;
      *v12 = v11;
      v6[1] = v11;
    }
    v13 = HalpMmAllocCtxAlloc(v10, 32LL);
    v6 = (_QWORD *)v13;
    if ( !v13 )
    {
      v6 = v11;
      goto LABEL_15;
    }
    *(_QWORD *)(v13 + 20) = 0LL;
    *(_DWORD *)(v13 + 28) = 0;
    *(_QWORD *)(v13 + 8) = v13;
    *(_QWORD *)v13 = v13;
    *(_QWORD *)(v13 + 24) |= 1uLL;
    *(_DWORD *)(v13 + 16) = 6;
    v14 = (_QWORD *)v11[1];
    if ( (_QWORD *)*v14 == v11 )
    {
      *v6 = v11;
      v6[1] = v14;
      *v14 = v6;
      v11[1] = v6;
      goto LABEL_19;
    }
LABEL_17:
    __fastfail(3u);
  }
  v7 = (_QWORD *)HalpMmAllocCtxAlloc(a1, 32LL);
  v6 = v7;
  if ( v7 )
  {
    v7[2] = 3LL;
    v7[3] = 0LL;
    v7[1] = v7;
    *v7 = v7;
    goto LABEL_6;
  }
  v8 = -1073741670;
LABEL_19:
  result = v8;
  *a6 = v6;
  return result;
}
