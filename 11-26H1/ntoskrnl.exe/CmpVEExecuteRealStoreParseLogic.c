/*
 * XREFs of CmpVEExecuteRealStoreParseLogic
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpDereferenceHive
 *     CmpFindPathByNameEx
 *     CmpGetNextHive
 *     CmpIsKeyDeleted
 *     CmpReferenceHive
 *     CmpVirtualBranchIsReplicated
 *     CmRealKCBToVirtualPath
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherExclusive
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherExclusive
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpVEExecuteRealStoreParseLogic(
        __int64 a1,
        UNICODE_STRING *a2,
        _DWORD *a3,
        UNICODE_STRING *a4,
        int *a5)
{
  ULONG_PTR v6; // r14
  _DWORD *v8; // rdi
  UNICODE_STRING *v9; // rsi
  char *v10; // rdi
  char *i; // rcx
  __int64 *NextHive; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  char *v15; // rdi
  char PathByName; // al
  char v17; // r12
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v19; // rsi
  __int64 *v20; // rbx
  int v21; // ebx
  wchar_t *Buffer; // rcx
  char v24[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v26; // [rsp+38h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v25 = 0;
  v26 = 0LL;
  v6 = 0LL;
  v24[0] = 0;
  BugCheckParameter3 = 0LL;
  DestinationString = 0LL;
  v8 = a3;
  v9 = a2;
  HvpGetCellContextInitialize((__int64)&v26);
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( CmpIsKeyDeleted(a1, 0LL) )
  {
    v17 = 0;
  }
  else
  {
    v10 = *(char **)(a1 + 32);
    for ( i = 0LL; ; i = v13 )
    {
      NextHive = CmpGetNextHive(i);
      v13 = (char *)NextHive;
      if ( !NextHive )
      {
        break;
      }
      if ( v10 == (char *)NextHive || !v10 )
      {
        CmpReferenceHive((__int64)NextHive);
        HvLockHiveFlusherExclusive(v14);
        if ( v10 == v13 )
        {
          CmpDereferenceHive(v13);
          goto LABEL_9;
        }
      }
    }
    if ( v10 )
    {
      v21 = -1073741772;
      goto LABEL_24;
    }
LABEL_9:
    v15 = *(char **)(a1 + 32);
    PathByName = CmpFindPathByNameEx(a1, &v9->Length, 0LL, 0, &v25, &BugCheckParameter3);
    v6 = BugCheckParameter3;
    v17 = PathByName;
    if ( PathByName )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v25, (unsigned int *)&v26);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v25, &v26);
      }
      v19 = CellFlat;
      if ( !CellFlat )
      {
        v21 = -1073741670;
        goto LABEL_25;
      }
      if ( (*(_DWORD *)(CellFlat + 52) & 0x200000) != 0 )
      {
        v21 = -1073741199;
        goto LABEL_25;
      }
      if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v6, (__int64)&v26);
      }
      else
      {
        HvpReleaseCellPaged(v6, (unsigned int *)&v26);
      }
      v9 = a2;
    }
    v20 = *(__int64 **)(a1 + 32);
    if ( v20 )
    {
      HvUnlockHiveFlusherExclusive(*(_QWORD *)(a1 + 32));
    }
    else
    {
      v20 = CmpGetNextHive(0LL);
      HvUnlockHiveFlusherExclusive((__int64)v20);
      CmpDereferenceHive((char *)v20);
      while ( v20 )
      {
        v20 = CmpGetNextHive((char *)v20);
        HvUnlockHiveFlusherExclusive((__int64)v20);
        CmpDereferenceHive((char *)v20);
      }
    }
    CmpDereferenceHive((char *)v20);
    v8 = a3;
  }
  v21 = CmRealKCBToVirtualPath(a1, v9, a5, &DestinationString);
  if ( v21 >= 0 )
  {
    *v8 |= 8u;
    if ( CmpVirtualBranchIsReplicated(0LL, &DestinationString.Length, v24) || (*v8 & 1) != 0 && !v17 && v24[0] )
    {
      Buffer = a4->Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 0);
      }
      *a4 = DestinationString;
      RtlInitUnicodeString(&DestinationString, 0LL);
      v21 = 260;
    }
    else
    {
      v21 = -1073741199;
    }
  }
LABEL_24:
  v15 = 0LL;
  v19 = 0LL;
LABEL_25:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v19 )
  {
    if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v6, (__int64)&v26);
    }
    else
    {
      HvpReleaseCellPaged(v6, (unsigned int *)&v26);
    }
  }
  if ( v15 )
  {
    HvUnlockHiveFlusherExclusive((__int64)v15);
    CmpDereferenceHive(v15);
  }
  return (unsigned int)v21;
}
