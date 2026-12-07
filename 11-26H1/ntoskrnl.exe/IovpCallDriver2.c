/*
 * XREFs of IovpCallDriver2
 * Callers:
 *     VfAfterCallDriver
 * Callees:
 *     IovpSessionDataDereference
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireSpinLockRaiseToDpc
 *     ObfDereferenceObjectWithTag
 *     VfIrpDatabaseEntryReleaseLock
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 */

void __fastcall IovpCallDriver2(__int64 *a1, int *a2)
{
  __int64 v2; // rbp
  __int64 v5; // rsi
  KIRQL v6; // al
  bool v7; // zf
  int v8; // eax
  _QWORD *v9; // rdi
  void *LowerDeviceObjectWithTag; // rax
  void *v11; // r15
  _QWORD *v12; // rdx
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // r9d
  int v18; // ecx
  int v19; // ecx
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 **v23; // rax
  int v24; // eax

  v2 = *a1;
  if ( !*a1 )
  {
    return;
  }
  v5 = a1[2];
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 8));
  v7 = *(_QWORD *)(v5 + 216) == 0LL;
  *(_BYTE *)(v5 + 16) = v6;
  if ( !v7 && (a1[3] & 0x2000000) != 0 )
  {
    *a2 = 259;
  }
  v8 = *((_DWORD *)a1 + 6);
  if ( (v8 & 0x20000000) == 0 || *a2 == 259 || (v8 & 0x1000000) != 0 )
  {
    goto LABEL_17;
  }
  v9 = (_QWORD *)a1[20];
  LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag((__int64)v9);
  v11 = LowerDeviceObjectWithTag;
  if ( (a1[3] & 0x10000000) == 0 )
  {
    v12 = (_QWORD *)a1[8];
    v13 = *(_QWORD *)(v12[39] + 40LL);
    if ( !v13 )
    {
      goto LABEL_30;
    }
    v14 = *(_DWORD *)(v13 + 396);
    if ( (v14 & 0x10) == 0 )
    {
      if ( (v14 & 0x10000) != 0 )
      {
        goto LABEL_12;
      }
LABEL_30:
      if ( !v11 )
      {
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    if ( v9 == v12 )
    {
      if ( !IovUtilIsDeviceObjectMarked((__int64)v9, 0) )
      {
        goto LABEL_30;
      }
      v19 = 545;
    }
    else
    {
      if ( IovUtilIsDeviceObjectMarked((__int64)v9, 0) || !IovUtilIsDeviceObjectMarked((__int64)v9, 0) )
      {
        goto LABEL_30;
      }
      v19 = 547;
    }
    ViErrorReport10(v19, (const void *)a1[6], (const void *)a1[9], v9);
    goto LABEL_30;
  }
LABEL_12:
  if ( LowerDeviceObjectWithTag )
  {
    v15 = *(_QWORD *)(v9[1] + 80LL);
    if ( !v15 || !*(_QWORD *)(v15 + 104) )
    {
      ViErrorReport10(541, (const void *)a1[6], (const void *)a1[9], v9);
    }
LABEL_16:
    ObfDereferenceObjectWithTag(v11, 'IfrV');
  }
LABEL_17:
  v16 = *((_DWORD *)a1 + 6);
  if ( (v16 & 0x40000000) == 0 || (*(_DWORD *)(v2 + 32) & 2) != 0 )
  {
    goto LABEL_36;
  }
  v17 = *a2;
  if ( (v16 & 0x2000000) != 0 )
  {
    if ( v17 == 259 || (v16 & 0x1000000) != 0 )
    {
      goto LABEL_36;
    }
    v18 = 574;
  }
  else
  {
    if ( v17 != 259 && (v16 & 0x1000000) == 0 )
    {
      goto LABEL_36;
    }
    v18 = 588;
  }
  ViErrorReport6(v18, (const void *)a1[6], (const void *)a1[9], v17);
  *(_DWORD *)(v2 + 32) |= 2u;
LABEL_36:
  if ( _bittest((const signed __int32 *)a1 + 6, 0x1Eu) )
  {
    v20 = *((_DWORD *)a1 + 14);
    v21 = (unsigned int)*a2;
    if ( (_DWORD)v21 == v20 )
    {
      if ( (_DWORD)v21 == -1 )
      {
        ViErrorReport6(549, (const void *)a1[6], (const void *)a1[9], -1);
      }
    }
    else if ( (_DWORD)v21 != 259 )
    {
      if ( (*(_DWORD *)(v2 + 32) & 1) == 0 )
      {
        ViErrorReport4(v21, (const void *)a1[6], (ULONG_PTR *)a1 + 9, v20, *a2);
      }
      *(_DWORD *)(v2 + 32) |= 1u;
    }
  }
  else
  {
    if ( *a2 != 259 )
    {
      if ( (*(_DWORD *)(v5 + 56) & 0x400000) == 0 )
      {
        ViErrorReport1(550, (const void *)a1[6], (const void *)a1[9]);
      }
      *(_DWORD *)(v5 + 56) |= 0x400000u;
    }
    *(_DWORD *)(a1[1] + 4) |= 0x4000000u;
    v22 = a1[4];
    if ( *(__int64 **)(v22 + 8) != a1 + 4 || (v23 = (__int64 **)a1[5], *v23 != a1 + 4) )
    {
      __fastfail(3u);
    }
    *v23 = (__int64 *)v22;
    *(_QWORD *)(v22 + 8) = v23;
  }
  v24 = *((_DWORD *)a1 + 6);
  if ( (v24 & 0x8000000) != 0 && *a2 != 259 && (v24 & 0x1000000) == 0 )
  {
    *a2 = *((_DWORD *)a1 + 15);
  }
  IovpSessionDataDereference((_SLIST_ENTRY *)v2);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 20));
  VfIrpDatabaseEntryReleaseLock((_QWORD *)v5);
}
