/*
 * XREFs of MiCreateImageMapSectionHeaders
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     MiAllocateEntireImageFileExtents
 *     MiCreateMdl
 *     MiReadImageHeaders
 */

__int64 __fastcall MiCreateImageMapSectionHeaders(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // r11
  unsigned int v6; // r10d
  int v7; // edx
  unsigned int v8; // eax
  unsigned __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // r11
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  __int64 result; // rax
  ULONG_PTR v15; // rbp
  unsigned __int64 v16; // rsi
  struct _MDL *Mdl; // rax
  __int64 v18; // r14
  bool v19; // zf
  _DWORD *v20; // r8
  struct _FILE_OBJECT *v21; // rcx
  struct _IO_STATUS_BLOCK v22; // [rsp+20h] [rbp-48h] BYREF
  unsigned int *v23; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v22 = 0LL;
  if ( !(((*(_DWORD *)(v1 + 16) & 0xFFF) != 0) + (*(_DWORD *)(v1 + 16) >> 12)) )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 49;
    return 3221225595LL;
  }
  v3 = *(_QWORD *)(a1 + 120);
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(v3 + 4);
  v4 = *(_DWORD *)(v3 + 20);
  *(_DWORD *)(a1 + 168) = v4;
  v5 = *(unsigned __int16 *)(a1 + 154);
  v6 = *(_DWORD *)(a1 + 128);
  v7 = (unsigned __int16)v4;
  if ( v6 + 40 * (_DWORD)v5 + (unsigned __int16)v4 + 24 <= v6 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 50;
    return 3221225595LL;
  }
  v8 = v6 + 24;
  v9 = *(unsigned int *)(v1 + 24);
  v10 = v7 + v8;
  *(_DWORD *)(a1 + 172) = v9;
  v11 = 5 * v5;
  v12 = (unsigned int)v10;
  v13 = v10 + 8 * v11;
  if ( v9 < v13 )
  {
    *(_DWORD *)(a1 + 172) = v13;
    LODWORD(v9) = v10 + 8 * v11;
  }
  if ( (unsigned int)v9 > *(_DWORD *)(v1 + 16) )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 48;
    return 3221225595LL;
  }
  if ( v13 <= *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 176) = v3 + (unsigned int)(v7 + 24);
    return 0LL;
  }
  v15 = ((v7 + (int)v3 + 24) & 0xFFFLL) + 8 * v11;
  if ( !v15 || (v16 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL, v15 > v16) )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 51;
    return 3221225595LL;
  }
  Mdl = MiCreateMdl(*(ULONG_PTR **)(a1 + 16), *(_DWORD *)(a1 + 24), (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL, 1);
  v18 = (__int64)Mdl;
  if ( !Mdl )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 52;
    return 3221225626LL;
  }
  Mdl->Process = (struct _EPROCESS *)(v12 >> 12);
  Mdl->Next = *(struct _MDL **)(a1 + 72);
  v19 = (*(_DWORD *)(a1 + 8) & 0x20000) == 0;
  *(_QWORD *)(a1 + 72) = Mdl;
  if ( !v19 )
  {
    v20 = *(_DWORD **)(a1 + 64);
    v21 = *(struct _FILE_OBJECT **)a1;
    v23 = 0LL;
    *(_QWORD *)(a1 + 112) = v16;
    result = MiAllocateEntireImageFileExtents(v21, (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL, v20, &v23);
    if ( (int)result < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 129;
      return result;
    }
    *(_QWORD *)(a1 + 64) = v23;
  }
  result = MiReadImageHeaders(*(struct _FILE_OBJECT **)a1, *(_DWORD **)(a1 + 64), v18, &v22);
  if ( (int)result >= 0 )
  {
    if ( v22.Information >= v15 )
    {
      *(_QWORD *)(a1 + 176) = *(_QWORD *)(v18 + 24) + (v12 & 0xFFF);
      return 0LL;
    }
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 54;
    return 3221225595LL;
  }
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 53;
  return result;
}
