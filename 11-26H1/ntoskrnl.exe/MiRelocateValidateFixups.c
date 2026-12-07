/*
 * XREFs of MiRelocateValidateFixups
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     memmove
 *     MiCompressRelocations
 *     MiDereferenceControlAreaFile
 *     MiLogRelocationRva
 *     MiModeCopyExceptionFilterEx
 *     MiOffsetToProtos
 *     MiReferenceControlAreaFile
 *     MiRemoveFromSystemSpace
 *     MiScanRelocationPage
 *     PsRevertToUserPagePriorityThread
 */

__int64 __fastcall MiRelocateValidateFixups(__int64 a1)
{
  __int64 v2; // r13
  __int64 *v3; // r15
  unsigned __int64 v4; // r12
  unsigned int v5; // r14d
  int v6; // ebx
  __int64 v7; // rsi
  int v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // r10
  __int64 v14; // r13
  unsigned __int64 v15; // r14
  unsigned int v16; // eax
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *i; // rdx
  _QWORD *v20; // r14
  __int64 *j; // rbx
  _QWORD *v22; // rax
  unsigned int v23; // r8d
  unsigned __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned __int16 v28; // r8
  _WORD *v29; // r9
  unsigned int v30; // ecx
  __int64 v31; // rcx
  unsigned __int64 v32; // [rsp+30h] [rbp-48h] BYREF
  __int64 v33; // [rsp+38h] [rbp-40h]
  int v34; // [rsp+80h] [rbp+8h]
  unsigned int v35; // [rsp+88h] [rbp+10h]
  __int64 v36; // [rsp+90h] [rbp+18h]
  __int64 v37; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)a1;
  v37 = *(_QWORD *)a1;
  v3 = *(__int64 **)(a1 + 56);
  v4 = v3[4];
  v5 = *(_DWORD *)(a1 + 40);
  v34 = v5;
  v6 = *(_DWORD *)(a1 + 72);
  v33 = *(_QWORD *)(a1 + 64);
  memmove((void *)v4, (const void *)(v33 + *(unsigned int *)(a1 + 48)), v5);
  LODWORD(v7) = 0;
  v8 = *(_DWORD *)(a1 + 32);
  if ( (v8 & 8) != 0 )
  {
    v31 = v3[11];
    if ( v31 )
    {
      LODWORD(v7) = v6 & 0xFFFFF;
      while ( (_DWORD)v7 )
      {
        v7 = (unsigned int)(v7 - 1);
        if ( *(_QWORD *)(v31 + 8 * v7 + 64) )
        {
          goto LABEL_2;
        }
      }
      LODWORD(v7) = 0;
    }
  }
LABEL_2:
  if ( (v8 & 0x80u) != 0 && (unsigned int)v7 <= *(_DWORD *)(v3[12] + 36) )
  {
    LODWORD(v7) = *(_DWORD *)(v3[12] + 36);
  }
  v9 = v5;
  v10 = *(_DWORD *)(*(_QWORD *)v2 + 8LL) << 12;
  v35 = v10;
  v11 = v8 & 0xFFFFFFFB;
  *(_DWORD *)(a1 + 32) = v11;
  v12 = 0;
  v13 = *v3;
  v36 = *v3;
  while ( 1 )
  {
    if ( !v9 )
    {
      goto LABEL_20;
    }
    if ( v9 < 0xA )
    {
      break;
    }
    v14 = *(unsigned int *)(v4 + 4);
    if ( (unsigned int)v14 > v9 || (v14 & 1) != 0 || (unsigned int)v14 < 8 )
    {
      return *(unsigned int *)(a1 + 36);
    }
    v15 = *(unsigned int *)v4;
    if ( (v15 & 0xFFF) != 0 )
    {
      v11 &= ~0x10u;
      *(_DWORD *)(a1 + 32) = v11;
    }
    if ( (int)v15 + 4096 < (unsigned int)v15 || (int)v15 + 4096 > v10 || (unsigned int)v15 < v12 )
    {
      return *(unsigned int *)(a1 + 36);
    }
    if ( (_DWORD)v14 == 8 )
    {
      v9 -= 8;
      v4 += 8LL;
      v11 &= ~0x10u;
      *(_DWORD *)(a1 + 32) = v11;
    }
    else
    {
      if ( (MiFlags & 0x80000) != 0 && (*(_DWORD *)(v37 + 92) & 0xC0000) != 0 )
      {
        v32 = 0LL;
        if ( (MiOffsetToProtos(v37, v15, &v32)[8] & 4) != 0 )
        {
          return 3221225595LL;
        }
        v13 = v36;
      }
      v16 = (unsigned int)v15 >> 12;
      if ( (unsigned int)v15 >> 12 <= (unsigned int)v7 )
      {
        v16 = v7;
      }
      LODWORD(v7) = v16;
      *(_QWORD *)(v13 + 8 * (v15 >> 12)) |= v4;
      result = MiScanRelocationPage(v33, v15, (unsigned int)(v14 - 8) >> 1, (unsigned __int16 *)(v4 + 8), v37, v3);
      if ( (int)result < 0 )
      {
        if ( (_DWORD)result == -1073741207 )
        {
          return 0LL;
        }
        if ( (_DWORD)result == -1073741701 )
        {
          return *(unsigned int *)(a1 + 36);
        }
        return result;
      }
      v12 = (v15 & 0xFFFFF000) + 4096;
      v4 += v14;
      v9 -= v14;
      *(_DWORD *)(a1 + 32) |= 4u;
      v11 = *(_DWORD *)(a1 + 32);
      v10 = v35;
      v13 = v36;
    }
  }
  if ( v9 != 8 )
  {
    return *(unsigned int *)(a1 + 36);
  }
  v34 -= 8;
LABEL_20:
  CurrentThread = KeGetCurrentThread();
  MiRemoveFromSystemSpace(*(_QWORD *)(a1 + 64));
  PsRevertToUserPagePriorityThread((__int64)CurrentThread, *(_DWORD *)(a1 + 52));
  *(_DWORD *)(a1 + 32) &= ~1u;
  for ( i = (__int64 *)v3[2]; i; i = (__int64 *)*i )
  {
    v23 = *((_DWORD *)i + 3);
    v24 = *(_QWORD *)(v36 + 8 * ((unsigned __int64)v23 >> 12));
    v25 = v23 >> 12;
    if ( v23 >> 12 <= (unsigned int)v7 )
    {
      v25 = v7;
    }
    LODWORD(v7) = v25;
    if ( v24 > 1 )
    {
      v26 = v24 & 0xFFFFFFFFFFFFFFFEuLL;
      v27 = (unsigned int)(*(_DWORD *)(v26 + 4) - 8) >> 1;
      v28 = v23 & 0xFFF;
      v29 = (_WORD *)(v26 + 8);
      while ( v27 )
      {
        if ( *v29 >= 0x1000u && (unsigned __int16)(*v29 & 0xFFF) < v28 )
        {
          return *(unsigned int *)(a1 + 36);
        }
        ++v29;
        --v27;
      }
    }
  }
  v20 = (_QWORD *)MiReferenceControlAreaFile(v37);
  MiLogRelocationRva(*(_DWORD *)(a1 + 80), *(_DWORD *)(a1 + 84), v20, v37);
  for ( j = (__int64 *)v3[2]; j; j = (__int64 *)*j )
  {
    v30 = *((_DWORD *)j + 2);
    if ( (v30 & 0xFFF) != 0 )
    {
      MiLogRelocationRva(v30, 0x2000u, v20, v37);
    }
  }
  MiDereferenceControlAreaFile(v37, (ULONG_PTR)v20);
  *((_DWORD *)v3 + 14) = v7 + 1;
  if ( (*(_BYTE *)(a1 + 32) & 0x14) == 0x14 )
  {
    v22 = MiCompressRelocations(v3, v34);
    *v22 = v22 + 13;
    *(_QWORD *)(a1 + 56) = v22;
  }
  return 3221225494LL;
}
