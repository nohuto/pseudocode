/*
 * XREFs of HidpFdoCreateCollectionPdos @ 0x18003EA04
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     CreateOneCollectionPdo @ 0x18001A248 (CreateOneCollectionPdo.c)
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     TraceLoggingNoTopLevelCollection @ 0x180025740 (TraceLoggingNoTopLevelCollection.c)
 *     DerefDriverExt @ 0x18003EC9C (DerefDriverExt.c)
 *     RefDriverExt @ 0x18003ED60 (RefDriverExt.c)
 */

__int64 __fastcall HidpFdoCreateCollectionPdos(__int64 a1)
{
  char v2; // r14
  __int64 v3; // r15
  int OneCollectionPdo; // edi
  __int64 v5; // rsi
  PVOID v6; // rcx
  PVOID v7; // rax
  __int64 Pool2; // rax
  PVOID v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ebp
  PVOID v12; // rcx
  PVOID v13; // rcx

  v2 = 0;
  v3 = RefDriverExt(**(_QWORD **)(a1 + 8));
  if ( !v3 )
    goto LABEL_2;
  v5 = *(unsigned int *)(a1 + 168);
  v2 = 1;
  if ( !(_DWORD)v5 )
  {
    TraceLoggingNoTopLevelCollection();
LABEL_2:
    OneCollectionPdo = -1073741438;
    goto LABEL_20;
  }
  v6 = *(PVOID *)(a1 + 152);
  if ( !v6 || v6 == MmBadPointer )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (__int64)v6,
      v5,
      *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
      (__int64)"Trying to create PDOs without a valid collection array");
    OneCollectionPdo = -1073741436;
  }
  else
  {
    v7 = *(PVOID *)(a1 + 272);
    if ( (v7 && v7 != MmBadPointer
       || (Pool2 = ExAllocatePool2(64LL, 8 * v5 + 16, 1130654024LL), (*(_QWORD *)(a1 + 272) = Pool2) != 0LL))
      && ((v9 = *(PVOID *)(a1 + 288)) != 0LL && v9 != MmBadPointer
       || (v10 = ExAllocatePool2(64LL, 8 * v5, 1130654024LL), (*(_QWORD *)(a1 + 288) = v10) != 0LL)) )
    {
      v11 = 0;
      **(_DWORD **)(a1 + 272) = v5;
      do
      {
        OneCollectionPdo = CreateOneCollectionPdo(v3, a1, v11, MmBadPointer);
        if ( OneCollectionPdo < 0 )
          break;
        ++v11;
      }
      while ( v11 < (unsigned int)v5 );
      HidpWppDumpFdo(a1);
      if ( OneCollectionPdo >= 0 )
      {
LABEL_27:
        DerefDriverExt(**(_QWORD **)(a1 + 8));
        return (unsigned int)OneCollectionPdo;
      }
    }
    else
    {
      OneCollectionPdo = -1073741801;
    }
  }
LABEL_20:
  v12 = *(PVOID *)(a1 + 288);
  if ( v12 && v12 != MmBadPointer )
  {
    ExFreePoolWithTag(v12, 0);
    *(_QWORD *)(a1 + 288) = MmBadPointer;
  }
  v13 = *(PVOID *)(a1 + 272);
  if ( v13 && v13 != MmBadPointer )
  {
    ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(a1 + 272) = MmBadPointer;
  }
  if ( v2 )
    goto LABEL_27;
  return (unsigned int)OneCollectionPdo;
}
