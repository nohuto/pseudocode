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
  __int64 *v12; // r15
  __int64 *i; // rbx
  __int64 v14; // rcx
  char PathByName; // r12
  char *v16; // rcx
  __int64 *NextHive; // rax
  char *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  ULONG_PTR v22; // rbp
  unsigned int v23; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v25; // r14
  __int64 v26; // rcx
  wchar_t *Buffer; // rcx
  unsigned int v28; // [rsp+30h] [rbp-58h] BYREF
  __int64 v29; // [rsp+38h] [rbp-50h] BYREF
  ULONG_PTR v30; // [rsp+40h] [rbp-48h] BYREF
  UNICODE_STRING P; // [rsp+48h] [rbp-40h] BYREF

  v28 = 0;
  v30 = 0LL;
  v29 = 0LL;
  P = 0LL;
  RtlInitUnicodeString(&P, 0LL);
  HvpGetCellContextInitialize((__int64)&v29);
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
    v10 = CmVirtualKCBToRealPath(Entry, &P);
    if ( v10 >= 0 )
    {
      v12 = 0LL;
      for ( i = CmpGetNextHive(0LL); i; i = CmpGetNextHive((char *)i) )
      {
        if ( (i[515] & 0x10) != 0 || i == (__int64 *)CmpMasterHive )
        {
          CmpReferenceHive((__int64)i);
          v12 = i;
          HvLockHiveFlusherExclusive(v14);
        }
      }
      PathByName = CmpFindPathByNameEx(0LL, &P.Length, 0LL, 16, &v28, &v30);
      v16 = 0LL;
      do
      {
        NextHive = CmpGetNextHive(v16);
        v18 = (char *)NextHive;
        if ( (NextHive[515] & 0x10) != 0 || NextHive == (__int64 *)CmpMasterHive )
        {
          HvUnlockHiveFlusherExclusive((__int64)NextHive);
          CmpDereferenceHive(v18);
        }
        v16 = v18;
      }
      while ( v18 != (char *)v12 );
      CmpDereferenceHive(v18);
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
        HvLockHiveFlusherShared(*(_QWORD *)(Entry + 32), v19, v20, v21);
        v22 = *(_QWORD *)(Entry + 32);
        v23 = *(_DWORD *)(Entry + 40);
        if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v22, v23, (unsigned int *)&v29);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v22, v23, &v29);
        }
        v25 = CellFlat;
        if ( CellFlat )
        {
          v10 = HvpMarkCellDirty(*(_QWORD *)(Entry + 32), *(_DWORD *)(Entry + 40), 1, 0);
          if ( v10 >= 0 )
          {
            v10 = 260;
            *(_WORD *)(v25 + 2) |= 0x100u;
            *(_WORD *)(Entry + 186) |= 0x100u;
            *(_DWORD *)a2 |= 8u;
          }
          v26 = *(_QWORD *)(Entry + 32);
          if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v26, (__int64)&v29);
          }
          else
          {
            HvpReleaseCellPaged(v26, (unsigned int *)&v29);
          }
        }
        else
        {
          v10 = -1073741670;
        }
        if ( v22 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)(v22 + 72));
          }
          KeAbPostRelease(v22 + 72);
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
