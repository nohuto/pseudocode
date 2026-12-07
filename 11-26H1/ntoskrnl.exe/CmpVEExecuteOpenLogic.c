/*
 * XREFs of CmpVEExecuteOpenLogic
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceHive
 *     CmpFindPathByNameEx
 *     CmpGetNextHive
 *     CmpIsKeyDeleted
 *     CmpIsSystemEntity
 *     CmpLockKcbExclusive
 *     CmpReferenceHive
 *     CmpUnlockKcb
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostRelease
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpVEExecuteOpenLogic(
        __int64 Entry,
        __int64 a2,
        char a3,
        UNICODE_STRING *a4,
        char a5,
        struct _SECURITY_SUBJECT_CONTEXT *a6)
{
  int v10; // ebx
  __int64 v12; // r8
  __int64 *v13; // r15
  __int64 *i; // rbx
  __int64 v15; // rcx
  char PathByName; // r12
  char *v17; // rcx
  __int64 *NextHive; // rax
  char *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  ULONG_PTR v23; // rbp
  unsigned int v24; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v26; // r14
  __int64 v27; // rcx
  wchar_t *Buffer; // rcx
  unsigned int v29; // [rsp+30h] [rbp-58h] BYREF
  __int64 v30; // [rsp+38h] [rbp-50h] BYREF
  ULONG_PTR v31; // [rsp+40h] [rbp-48h] BYREF
  UNICODE_STRING P; // [rsp+48h] [rbp-40h] BYREF

  v29 = 0;
  v31 = 0LL;
  v30 = 0LL;
  P = 0LL;
  RtlInitUnicodeString(&P, 0LL);
  HvpGetCellContextInitialize((__int64)&v30);
  if ( !CmpVEEnabled
    || (*(_DWORD *)(a2 + 24) & 0x10) != 0
    || *(_WORD *)(Entry + 66)
    || (*(_DWORD *)(Entry + 184) & 0x2000000) == 0
    || *(_WORD *)(Entry + 12) <= 5u
    || CmpIsSystemEntity(a5, a6, (int *)(a2 + 16))
    || CmpVEEnabled && (*(_DWORD *)(Entry + 184) & 0x1000000) != 0 )
  {
    v10 = -1073741199;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 160) & 1) == 0 )
    {
      CmpAttachToRegistryProcess((PRKAPC_STATE)(a2 + 168));
      *(_DWORD *)(a2 + 160) |= 1u;
    }
    v10 = CmVirtualKCBToRealPath(Entry, &P, v12);
    if ( v10 >= 0 )
    {
      v13 = 0LL;
      for ( i = CmpGetNextHive(0LL); i; i = CmpGetNextHive((char *)i) )
      {
        if ( (i[515] & 0x10) != 0 || i == (__int64 *)CmpMasterHive )
        {
          CmpReferenceHive((__int64)i);
          v13 = i;
          HvLockHiveFlusherExclusive(v15);
        }
      }
      PathByName = CmpFindPathByNameEx(0LL, &P.Length, 0LL, 16, &v29, &v31);
      v17 = 0LL;
      do
      {
        NextHive = CmpGetNextHive(v17);
        v19 = (char *)NextHive;
        if ( (NextHive[515] & 0x10) != 0 || NextHive == (__int64 *)CmpMasterHive )
        {
          HvUnlockHiveFlusherExclusive((__int64)NextHive);
          CmpDereferenceHive(v19);
        }
        v17 = v19;
      }
      while ( v19 != (char *)v13 );
      CmpDereferenceHive(v19);
      if ( PathByName )
      {
        Buffer = a4->Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
        }
        *a4 = P;
        RtlInitUnicodeString(&P, 0LL);
        *(_DWORD *)a2 |= 8u;
        v10 = 260;
      }
      else if ( a3 || (CmpUnlockKcb((char *)Entry), CmpLockKcbExclusive(Entry), !CmpIsKeyDeleted(Entry, 0LL)) )
      {
        HvLockHiveFlusherShared(*(_QWORD *)(Entry + 32), v20, v21, v22);
        v23 = *(_QWORD *)(Entry + 32);
        v24 = *(_DWORD *)(Entry + 40);
        if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v23, v24, (unsigned int *)&v30);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v23, v24, &v30);
        }
        v26 = CellFlat;
        if ( CellFlat )
        {
          v10 = HvpMarkCellDirty(*(_QWORD *)(Entry + 32), *(_DWORD *)(Entry + 40), 1, 0);
          if ( v10 >= 0 )
          {
            v10 = 260;
            *(_WORD *)(v26 + 2) |= 0x100u;
            *(_WORD *)(Entry + 186) |= 0x100u;
            *(_DWORD *)a2 |= 8u;
          }
          v27 = *(_QWORD *)(Entry + 32);
          if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v27, (__int64)&v30);
          }
          else
          {
            HvpReleaseCellPaged(v27, (unsigned int *)&v30);
          }
        }
        else
        {
          v10 = -1073741670;
        }
        if ( v23 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)(v23 + 72));
          }
          KeAbPostRelease(v23 + 72);
        }
      }
      else
      {
        v10 = -1073741772;
      }
    }
  }
  if ( P.Buffer )
  {
    ExFreePoolWithTag(P.Buffer, 0);
  }
  return (unsigned int)v10;
}
