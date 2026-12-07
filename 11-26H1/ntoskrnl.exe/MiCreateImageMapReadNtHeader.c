/*
 * XREFs of MiCreateImageMapReadNtHeader
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     MiAllocateEntireImageFileExtents
 *     MiCreateMdl
 *     MiReadImageHeaders
 */

__int64 __fastcall MiCreateImageMapReadNtHeader(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rsi
  unsigned __int64 v4; // rbp
  ULONG_PTR v5; // rdx
  __int64 v6; // rdi
  ULONG_PTR Information; // rcx
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // edx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbp
  ULONG_PTR *v13; // rcx
  struct _MDL *Mdl; // rax
  __int64 v15; // r14
  bool v16; // zf
  struct _FILE_OBJECT *v17; // r12
  _DWORD *v18; // r8
  __int64 v19; // rdx
  struct _IO_STATUS_BLOCK v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned int *v21; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  v3 = *(unsigned int *)(v1 + 60);
  if ( (int)v3 + 264 < (unsigned int)v3 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 42;
    return 3221225776LL;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = v3 + 264;
  v6 = (unsigned int)v3;
  if ( v3 + 264 > v4 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 43;
    return 3221225776LL;
  }
  if ( v5 <= *(_QWORD *)(a1 + 48) << 12 )
  {
    Information = *(_QWORD *)(a1 + 32);
    if ( v5 <= Information )
    {
      v8 = v1 + v3;
LABEL_6:
      *(_QWORD *)(a1 + 120) = v8;
      *(_QWORD *)(a1 + 136) = Information - v6;
      result = 0LL;
      *(_DWORD *)(a1 + 128) = v3;
      return result;
    }
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 47;
    return 3221225776LL;
  }
  v10 = *(_DWORD *)(a1 + 24);
  v11 = 0x2000LL;
  v12 = (v4 - ((unsigned int)v3 & 0xFFFFF000) + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v13 = *(ULONG_PTR **)(a1 + 16);
  v20 = 0LL;
  if ( v12 < 0x2000 )
  {
    v11 = v12;
  }
  Mdl = MiCreateMdl(v13, v10, v11, 1);
  v15 = (__int64)Mdl;
  if ( !Mdl )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 44;
    return 3221225626LL;
  }
  Mdl->Process = (struct _EPROCESS *)((unsigned __int64)((unsigned int)v3 & 0xFFFFF000) >> 12);
  Mdl->Next = *(struct _MDL **)(a1 + 72);
  v16 = (*(_DWORD *)(a1 + 8) & 0x20000) == 0;
  v17 = *(struct _FILE_OBJECT **)a1;
  *(_QWORD *)(a1 + 72) = Mdl;
  if ( !v16 )
  {
    v18 = *(_DWORD **)(a1 + 64);
    v21 = 0LL;
    *(_QWORD *)(a1 + 112) = v12;
    result = MiAllocateEntireImageFileExtents(v17, v12, v18, &v21);
    if ( (int)result < 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 128;
      return result;
    }
    *(_QWORD *)(a1 + 64) = v21;
  }
  result = MiReadImageHeaders(v17, *(_DWORD **)(a1 + 64), v15, &v20);
  if ( (int)result >= 0 )
  {
    Information = v20.Information;
    if ( v20.Information == (unsigned int)v11 || v20.Information >= (unsigned __int64)(v3 & 0xFFF) + 264 )
    {
      v19 = *(_QWORD *)(v15 + 24);
      v6 = v3 & 0xFFF;
      *(_QWORD *)(a1 + 32) = ((unsigned int)v3 & 0xFFFFF000) + v20.Information;
      v8 = v6 + v19;
      goto LABEL_6;
    }
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 46;
    return 3221225776LL;
  }
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 45;
  return result;
}
