/*
 * XREFs of PmGrowPartition @ 0x1C000A0C4
 * Callers:
 *     PmIoctlGrowPartition @ 0x1C00181BC (PmIoctlGrowPartition.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027D4 (PmWakeupNotificationWorkItem.c)
 *     PartitionOffset @ 0x1C0004284 (PartitionOffset.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000A324 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmGrowPartition(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3, LONGLONG a4)
{
  __int64 v5; // rsi
  unsigned int PartitionCount; // edx
  NTSTATUS v9; // edi
  __int64 v11; // r14
  LONGLONG v12; // rbx
  _QWORD *v13; // rdx
  bool i; // zf
  __int64 v15; // rbp
  __int64 v16; // rax
  _QWORD *v17; // r9
  _QWORD *v18; // r10
  LARGE_INTEGER v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rcx
  LARGE_INTEGER v22; // r15
  __int64 j; // rsi
  BYTE PartitionType; // cl
  LARGE_INTEGER StartingOffset; // rax
  __int64 v26; // rcx
  LONGLONG v27; // r9
  int v28; // r14d
  __int64 p_PartitionLength; // rdx
  char v30; // al
  __int64 v31; // r8
  KIRQL v32; // al
  KIRQL v33; // bl
  KIRQL v34; // dl
  KIRQL NewIrql; // [rsp+58h] [rbp+10h]

  v5 = 0LL;
  PartitionCount = a2->PartitionCount;
  if ( !PartitionCount )
    return (unsigned int)-1073741810;
  while ( a2->PartitionEntry[v5].PartitionNumber != *(_DWORD *)a3 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= PartitionCount )
      return (unsigned int)-1073741810;
  }
  v11 = (unsigned int)v5;
  if ( a2->PartitionStyle != 1
    || (v12 = a2->Gpt.StartingUsableOffset.QuadPart + a2->Gpt.UsableLength.QuadPart, a4 < v12) )
  {
    v12 = a4;
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v13 = *(_QWORD **)(a1 + 576);
  for ( i = v13 == (_QWORD *)(a1 + 576); ; i = v13 == (_QWORD *)(a1 + 576) )
  {
    if ( i )
    {
      v9 = -1073741810;
      goto LABEL_47;
    }
    v15 = (__int64)(v13 - 11);
    if ( (*(_DWORD *)(v13 - 5) & 4) == 0 && *(_DWORD *)(v15 + 136) == *(_DWORD *)a3 )
      break;
    v13 = (_QWORD *)*v13;
  }
  v16 = PartitionOffset(v15, 1);
  if ( v16 != v19.QuadPart )
  {
    v9 = -1073741637;
    goto LABEL_47;
  }
  v20 = *(_QWORD *)(v15 + 128);
  v21 = *(_QWORD *)(a3 + 8);
  if ( v21 > v12 - v20 - v19.QuadPart || v21 < 0 && v21 + v20 <= 0 )
  {
LABEL_17:
    v9 = -1073741811;
LABEL_47:
    v34 = NewIrql;
    goto LABEL_45;
  }
  v22.QuadPart = v21 + v20;
  while ( v17 != v18 )
  {
    if ( (*(_DWORD *)(v17 - 5) & 4) == 0 && v17[4] > v19.QuadPart )
    {
      if ( v22.QuadPart > v17[4] - v19.QuadPart )
        goto LABEL_17;
      break;
    }
    v17 = (_QWORD *)*v17;
  }
  if ( !a2->PartitionStyle )
  {
    for ( j = (unsigned int)v5 & 0xFFFFFFFC; (unsigned int)j < a2->PartitionCount; j = (unsigned int)(j + 1) )
    {
      PartitionType = a2->PartitionEntry[j].Mbr.PartitionType;
      if ( PartitionType == 5 || PartitionType == 15 )
      {
        StartingOffset = a2->PartitionEntry[j].StartingOffset;
        if ( StartingOffset.QuadPart > v19.QuadPart && v22.QuadPart > StartingOffset.QuadPart - v19.QuadPart )
          goto LABEL_17;
      }
    }
  }
  v26 = v11;
  a2->PartitionEntry[v26].PartitionLength = v22;
  a2->PartitionEntry[v26].RewritePartition = 1;
  if ( !a2->PartitionStyle && (unsigned int)v11 > 3 )
  {
    v27 = v22.QuadPart + *(_QWORD *)(v15 + 120) - 1LL;
    v28 = (v11 & 0xFFFFFFFC) - 1;
    if ( v28 >= 0 )
    {
      p_PartitionLength = (__int64)&a2->PartitionEntry[v28].PartitionLength;
      do
      {
        v30 = *(_BYTE *)(p_PartitionLength + 16);
        if ( v30 == 5 || v30 == 15 )
        {
          v31 = *(_QWORD *)(p_PartitionLength - 8);
          if ( v31 + *(_QWORD *)p_PartitionLength - 1LL > v27 )
            break;
          *(_BYTE *)(p_PartitionLength + 12) = 1;
          *(_QWORD *)p_PartitionLength = v27 - v31 + 1;
        }
        p_PartitionLength -= 144LL;
        --v28;
      }
      while ( v28 >= 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), NewIrql);
  v9 = IoWritePartitionTableEx(*(PDEVICE_OBJECT *)(a1 + 16), a2);
  if ( v9 >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    *(_DWORD *)(v15 + 48) |= 0x10u;
    v33 = v32;
    *(LARGE_INTEGER *)(v15 + 128) = v22;
    PmWakeupNotificationWorkItem(a1);
    v34 = v33;
LABEL_45:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v34);
  }
  return (unsigned int)v9;
}
