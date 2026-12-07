/*
 * XREFs of CmpCreateTombstone
 * Callers:
 *     CmDeleteLayeredKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpAddSubKey
 *     CmpAssignSecurityDescriptor
 *     CmpCleanUpSubKeyInfo
 *     CmpFreeKeyByCell
 *     CmpGetKcbAtLayerHeight
 *     CmpGetPhaseAccessBit
 *     CmpGetSecurityDescriptorForKcbStack
 *     CmpIncrementKcbSequenceNumber
 *     CmpRebuildKcbCacheFromNode
 *     CmpUpdateKeyNodeAccessBits
 *     CmUnlockHiveSecurity
 *     HvAllocateCell
 *     HvLockHiveFlusherShared
 *     HvMarkCellDirty
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     memset_0
 */

__int64 __fastcall CmpCreateTombstone(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 KcbAtLayerHeight; // rsi
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 i; // rdx
  int v10; // ebx
  unsigned int v11; // r12d
  int v12; // eax
  char *v13; // r14
  int v14; // ebx
  unsigned int v15; // ecx
  _DWORD *SecurityDescriptorForKcbStack; // rbx
  unsigned int v17; // r15d
  ULONG_PTR v18; // rcx
  ULONG_PTR v19; // rcx
  unsigned int v20; // edx
  __int64 CellFlat; // rax
  __int64 v22; // rbx
  unsigned __int16 v23; // dx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v27; // [rsp+80h] [rbp+48h] BYREF
  int v28; // [rsp+84h] [rbp+4Ch]
  __int64 v29; // [rsp+88h] [rbp+50h] BYREF
  __int64 v30; // [rsp+90h] [rbp+58h] BYREF
  void *v31; // [rsp+98h] [rbp+60h] BYREF

  v28 = HIDWORD(a1);
  v30 = 0LL;
  v29 = 0LL;
  v27 = -1;
  v31 = 0LL;
  HvpGetCellContextInitialize((__int64)&v30);
  HvpGetCellContextInitialize((__int64)&v29);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a2, *(_WORD *)(v3 + 2));
  v7 = *(_QWORD *)(KcbAtLayerHeight + 72);
  v8 = 0LL;
  for ( i = *(unsigned __int16 *)(KcbAtLayerHeight + 66); (i & 0x8000u) == 0LL; LOWORD(i) = i - 1 )
  {
    v8 = CmpGetKcbAtLayerHeight(a2, i);
    if ( *(_DWORD *)(v8 + 40) != (_DWORD)v5 )
    {
      break;
    }
  }
  if ( *(int *)(v7 + 40) >= 0 )
  {
    v10 = *(_DWORD *)(v8 + 40) >> 31;
  }
  else
  {
    v10 = 1;
  }
  HvLockHiveFlusherShared(*(_QWORD *)(KcbAtLayerHeight + 32), i, v5, v6);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 24LL) + 76;
  v12 = HvAllocateCell(*(_QWORD *)(KcbAtLayerHeight + 32), v11, v10, &v27, &v31, (__int64)&v30);
  v13 = (char *)v31;
  v14 = v12;
  if ( v12 < 0 )
  {
    v17 = v27;
  }
  else
  {
    memset_0(v31, 0, v11);
    *(_DWORD *)v13 = 27502;
    v13[12] = CmpGetPhaseAccessBit();
    v13[13] = v13[13] & 0xFC | 1;
    if ( (*(_DWORD *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 12LL) & 1) != 0 )
    {
      *((_WORD *)v13 + 1) = 32;
    }
    *(_QWORD *)(v13 + 4) = 0LL;
    *((_DWORD *)v13 + 4) = *(_DWORD *)(v7 + 40);
    *((_DWORD *)v13 + 7) = -1;
    *((_DWORD *)v13 + 8) = -1;
    *((_DWORD *)v13 + 10) = -1;
    *((_DWORD *)v13 + 11) = -1;
    *((_DWORD *)v13 + 12) = -1;
    *((_WORD *)v13 + 37) = 0;
    *((_DWORD *)v13 + 13) &= 0xFFF0FFFF;
    v13[55] = 0;
    *((_DWORD *)v13 + 13) &= 0xFF0FFFFF;
    v15 = *(unsigned __int16 *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 24LL);
    *((_WORD *)v13 + 36) = v15;
    memmove(v13 + 76, (const void *)(*(_QWORD *)(KcbAtLayerHeight + 80) + 26LL), v15);
    SecurityDescriptorForKcbStack = (_DWORD *)CmpGetSecurityDescriptorForKcbStack(a2, 0LL);
    CmLockHiveSecurityExclusive(*(_QWORD *)(KcbAtLayerHeight + 32));
    v17 = v27;
    v14 = CmpAssignSecurityDescriptor(
            *(_QWORD *)(KcbAtLayerHeight + 32),
            v27,
            (__int64)v13,
            SecurityDescriptorForKcbStack);
    CmUnlockHiveSecurity(*(_QWORD *)(KcbAtLayerHeight + 32));
    if ( v14 >= 0 )
    {
      v14 = HvMarkCellDirty(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), 0);
      if ( v14 >= 0 )
      {
        v14 = CmpAddSubKey(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v17);
        if ( v14 >= 0 )
        {
          CmpIncrementKcbSequenceNumber(KcbAtLayerHeight);
          *(_DWORD *)(KcbAtLayerHeight + 40) = v17;
          v17 = -1;
          CmpRebuildKcbCacheFromNode(v18, (__int64)v13, 0LL, 0);
          v19 = *(_QWORD *)(v7 + 32);
          v20 = *(_DWORD *)(v7 + 40);
          if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v19, v20, (unsigned int *)&v29);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v19, v20, &v29);
          }
          v22 = CellFlat;
          CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v7 + 32), CellFlat, *(_DWORD *)(v7 + 40));
          v23 = *((_WORD *)v13 + 36);
          if ( (v13[2] & 0x20) != 0 )
          {
            v23 *= 2;
          }
          if ( (unsigned __int16)*(_DWORD *)(v22 + 52) < (unsigned int)v23 )
          {
            *(_WORD *)(v22 + 52) = v23;
          }
          CmpIncrementKcbSequenceNumber(v7);
          v24 = *(_QWORD *)(v7 + 32);
          *(_WORD *)(v7 + 176) = *(_WORD *)(v22 + 52);
          if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v24, (__int64)&v29);
          }
          else
          {
            HvpReleaseCellPaged(v24, (unsigned int *)&v29);
          }
          CmpCleanUpSubKeyInfo(v7, 1);
          v14 = 0;
        }
      }
    }
  }
  if ( v13 )
  {
    v25 = *(_QWORD *)(KcbAtLayerHeight + 32);
    if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v25, (__int64)&v30);
    }
    else
    {
      HvpReleaseCellPaged(v25, (unsigned int *)&v30);
    }
  }
  if ( v17 != -1 )
  {
    CmpFreeKeyByCell(*(_QWORD *)(KcbAtLayerHeight + 32), v17, 0);
  }
  HvUnlockHiveFlusherShared(*(_QWORD *)(KcbAtLayerHeight + 32));
  return (unsigned int)v14;
}
