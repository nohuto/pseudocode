/*
 * XREFs of MiEmptyPageAccessLog
 * Callers:
 *     MiAgeTargetedWorkingSet
 *     MiAllocateAccessLog
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiTrimAllWorkingSets
 *     MmDeleteProcessAddressSpace
 *     MmOutSwapProcess
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetPrototypePteDirect
 *     MiQueuePageAccessLog
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiSwizzleInvalidPte
 *     ObFastDereferenceObjectDeferDelete
 *     ObReferenceObjectSafeWithTag
 *     PsGetSessionIdEx
 */

void __fastcall MiEmptyPageAccessLog(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // r15
  _DWORD *v4; // r13
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 *v7; // r9
  _QWORD *v8; // r12
  __int64 *v9; // r14
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 PrototypePteDirect; // rax
  unsigned __int16 v14; // r8
  __int64 v15; // r10
  __int16 v16; // r11
  int v17; // ebp
  __int64 **v18; // r14
  unsigned __int64 v19; // r13
  __int64 v20; // rbp
  ULONG_PTR v21; // rax
  __int64 *v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // esi
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  __int16 v29; // cx
  _QWORD *v30; // rbx
  _DWORD v31[2]; // [rsp+20h] [rbp-78h]
  unsigned __int64 v32; // [rsp+28h] [rbp-70h]
  _QWORD *v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  unsigned __int64 v35; // [rsp+40h] [rbp-58h]
  _DWORD *v36; // [rsp+48h] [rbp-50h]
  unsigned int SessionId; // [rsp+A8h] [rbp+10h]
  int v39; // [rsp+B0h] [rbp+18h]
  BOOL v40; // [rsp+B8h] [rbp+20h]

  v31[1] = 3;
  v2 = 0;
  v31[0] = 0;
  v3 = a2;
  v4 = (_DWORD *)a2[7];
  v36 = v4;
  v40 = KeGetCurrentIrql() == 2;
  if ( (unsigned __int64)v4 <= 1 || (v4[383] & 0x1000) != 0 )
  {
    SessionId = -1;
  }
  else
  {
    SessionId = PsGetSessionIdEx((__int64)v4);
  }
  v5 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  while ( 1 )
  {
    v7 = v3 + 8;
    v8 = (_QWORD *)*v3;
    v9 = (__int64 *)(v3[4] - 8LL);
    v33 = (_QWORD *)*v3;
    if ( v9 < v3 + 8 )
    {
      break;
    }
    if ( (unsigned __int64)v4 > 1 )
    {
      do
      {
        v10 = (unsigned __int64)*v9 >> 9;
        v11 = *v9 >> 10;
        v39 = *(_DWORD *)v9 & 0x1FF;
        if ( (_WORD)v39 )
        {
          v12 = MiSwizzleInvalidPte(
                  ((v11 & 0x3FFFFFFFFFFLL | (2 * (v11 & 0x400000000000LL))) << 12) | 0x400,
                  0x3FFFFFFFFFFLL);
          PrototypePteDirect = MiGetPrototypePteDirect(v12);
          v35 = PrototypePteDirect;
          if ( v14 == v16 )
          {
            v5 += (__int64)(PrototypePteDirect - v15) >> 3 << 12 << v31[(v5 >> 10) & 1];
          }
          else
          {
            v24 = *(_QWORD *)(v3[6] - 8LL * v14);
            v25 = *(_DWORD *)(*(_QWORD *)v24 + 56LL);
            v2 ^= ((unsigned __int16)v2 ^ (unsigned __int16)(32 * v25)) & 0x400;
            v26 = MiStartingOffset(v24, PrototypePteDirect, SessionId);
            v7 = v3 + 8;
            v27 = v26 << v31[((unsigned __int64)v2 >> 10) & 1];
            HIDWORD(v32) = HIDWORD(v27);
            LODWORD(v32) = (unsigned __int16)v39 | v27 & 0xFFFFFA00 | (32 * (v25 & 0x20));
            v5 = v32;
          }
          v6 = v34;
          *v9 = v5;
          v17 = v5 ^ ((unsigned __int16)v5 ^ (unsigned __int16)((_WORD)v10 << 9)) & 0x200;
        }
        else
        {
          v23 = ((v11 << 28) - v6) >> 16;
          *v9 = v23;
          v17 = (v23 ^ ((unsigned __int16)v23 ^ (unsigned __int16)((_WORD)v10 << 9)) & 0x200) & 0xFFFFF3FF | 0x400;
        }
        *(_DWORD *)v9-- = v17;
      }
      while ( v9 >= v7 );
      v8 = v33;
      break;
    }
    do
    {
      if ( (*(_WORD *)v9 & 0x1FF) == 0 )
      {
        v28 = ((*v9 >> 10 << 28) - v6) >> 16;
        v29 = v28 ^ *v9 & 0xFE00;
        *v9 = v28;
        *(_DWORD *)v9 = (v28 ^ v29 & 0x200) & 0xFFFFF3FF | 0x400;
      }
      --v9;
    }
    while ( v9 >= v7 );
LABEL_26:
    MiQueuePageAccessLog(a1, (__int64)v3);
    if ( !v8 )
    {
      return;
    }
    v6 = v34;
    v3 = v8;
  }
  if ( (unsigned __int64)v4 <= 1 )
  {
    goto LABEL_26;
  }
  v18 = (__int64 **)(v3[5] + 8LL);
  if ( (unsigned __int64)v18 <= v3[6] - 8LL )
  {
    v19 = v3[6] - 8LL;
    do
    {
      v20 = **v18;
      v21 = MiReferenceControlAreaFileWithTag(v20, 0x63536D4Du, v40);
      v22 = *(__int64 **)(v21 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v20 + 64), v21, 0x63536D4Du);
      *v18++ = v22;
    }
    while ( (unsigned __int64)v18 <= v19 );
    v8 = v33;
    v4 = v36;
  }
  if ( ObReferenceObjectSafeWithTag(v4, 'LAmM') )
  {
    goto LABEL_26;
  }
  ExFreePoolWithTag(v3, 0);
  if ( v8 )
  {
    do
    {
      v30 = (_QWORD *)*v8;
      ExFreePoolWithTag(v8, 0);
      v8 = v30;
    }
    while ( v30 );
  }
}
