/*
 * XREFs of MiCreateImageMapFinish
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     IoIsDeviceEjectable
 *     MiChargeCommit
 *     MiDeleteImageCreationMdls
 *     MiEnableImageDirectMap
 *     MiInitializeImageHeaderPage
 *     MiInitializeImageProtos
 */

__int64 __fastcall MiCreateImageMapFinish(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // r12
  __int64 v4; // r13
  unsigned int v5; // r14d
  _QWORD *v6; // rax
  bool v7; // r15
  __int64 v8; // r9
  __int64 v9; // rax
  __int16 v10; // r10
  int v11; // edx
  __int64 v12; // r8
  __int16 v13; // r10
  unsigned __int8 v14; // r11
  unsigned __int64 v15; // rsi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rsi
  struct _FILE_OBJECT *v19; // r15
  __int64 result; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int16 v23; // dx
  int v24; // r8d
  __int16 v25; // r9
  __int16 v26; // [rsp+40h] [rbp-38h]
  __int128 v27; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v28[2]; // [rsp+58h] [rbp-20h] BYREF

  v1 = (__int64 *)a1[7];
  v3 = a1[2];
  v4 = *v1;
  *(_DWORD *)(*(_QWORD *)(*v1 + 56) + 64LL) = *((_DWORD *)a1 + 43);
  *((_DWORD *)v1 + 15) ^= ((unsigned __int16)*((_DWORD *)v1 + 15) ^ *(_WORD *)v3) & 0x3FF;
  v5 = *((_DWORD *)a1 + 2);
  if ( (v5 & 0x100) != 0 )
  {
    *(_BYTE *)(*(_QWORD *)(v4 + 56) + 51LL) |= 0x10u;
  }
  v6 = (_QWORD *)a1[9];
  v7 = 0;
  v8 = a1[18];
  *(_QWORD *)&v27 = v8;
  if ( !*v6 && !a1[10] && (v5 & 0x4000) == 0 && (*((_BYTE *)a1 + 12) & 4) == 0 )
  {
    v7 = *(_DWORD *)(v8 + 24) < 0x1000u;
  }
  v9 = *a1;
  v10 = *((_WORD *)a1 + 85);
  v11 = *((_DWORD *)a1 + 3);
  v28[0] = *a1;
  v26 = v10;
  if ( (v11 & 2) == 0
    && (IoIsDeviceEjectable(*(_QWORD *)(v9 + 8))
     || (v13 & 0x400) != 0 && ((unsigned __int8)*(_DWORD *)(v12 + 52) & v14) != 0
     || (v13 & 0x800) != 0 && (*(_DWORD *)(v12 + 52) & 0x10) != 0) )
  {
    v11 |= 2u;
    *((_DWORD *)a1 + 3) = v11;
  }
  v15 = *(_QWORD *)(v4 + 16);
  if ( v15 )
  {
    if ( !(unsigned int)MiChargeCommit(v3, *(_QWORD *)(v4 + 16), 0LL, v8) )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 57;
      return 3221225773LL;
    }
    a1[12] = v15;
    _InterlockedAdd64((volatile signed __int64 *)(v3 + 23480), v15);
    v11 = *((_DWORD *)a1 + 3);
    v8 = v27;
  }
  v16 = *((_DWORD *)v1 + 14);
  if ( (v16 & 0x20000) != 0 && (v11 & 4) == 0 && (*(_DWORD *)(v8 + 20) & 0x1000000) == 0 )
  {
    *((_DWORD *)v1 + 14) = v16 | 8;
  }
  v17 = a1[10];
  if ( v17 )
  {
    MiInitializeImageProtos((__int64)v1, v17);
  }
  v18 = v27;
  if ( v7 )
  {
    MiInitializeImageHeaderPage((__int64)v1, a1[11], *(unsigned int *)(v27 + 24));
  }
  if ( *(_WORD *)(v27 + 48) == 267 )
  {
    *(_WORD *)(v4 + 12) |= 0x8000u;
  }
  if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
  {
    v22 = *((_DWORD *)v1 + 14);
    *((_DWORD *)v1 + 14) = v22 | 0x800;
    if ( (v5 & 0x80040) != 0 )
    {
      *((_DWORD *)v1 + 14) = v22 | 0x40800;
    }
    v19 = (struct _FILE_OBJECT *)v28[0];
    if ( (PerfGlobalGroupMask[0] & 4) != 0 )
    {
      v21 = *(_QWORD *)(v28[0] + 8LL);
      v27 = *(unsigned __int64 *)(v28[0] + 24LL);
      WORD6(v27) = v26;
      DWORD2(v27) = *(_DWORD *)(v21 + 52);
      if ( (v5 & 0x80000) != 0 )
      {
        HIWORD(v27) = 1;
      }
      if ( IoIsDeviceEjectable(v21) )
      {
        v23 |= v25;
        HIWORD(v27) = v23;
      }
      if ( (v5 & 0x40) != 0 )
      {
        HIWORD(v27) = v24 | v23;
      }
      v28[1] = 16LL;
      v28[0] = &v27;
      EtwTraceKernelEvent((unsigned int)v28, 1, v24, 617, 5249026);
    }
  }
  else
  {
    v19 = (struct _FILE_OBJECT *)v28[0];
  }
  if ( (v5 & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = MiEnableImageDirectMap(
             v19,
             v1,
             v18,
             (unsigned int *)a1[8],
             HIWORD(v5) & 1,
             (v5 >> 17) & 1,
             (*((_DWORD *)a1 + 3) >> 1) & 1);
  if ( (int)result >= 0 )
  {
    if ( (v1[7] & 0x30000000) == 0x10000000 )
    {
      MiDeleteImageCreationMdls((PMDL)a1[9], 1);
      a1[9] = 0LL;
    }
    a1[8] = 0LL;
    return 0LL;
  }
  *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 58;
  return result;
}
