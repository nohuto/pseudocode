/*
 * XREFs of NtfsCreateCorruptLog @ 0x140244A7C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsCalcCorruptLogSize @ 0x140244E60 (NtfsCalcCorruptLogSize.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // r13d
  __int64 v8; // r14
  const UNICODE_STRING *v9; // r12
  __int16 **v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r13
  char v13; // al
  signed int Attribute; // ebx
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  int v19; // r15d
  __int64 v21; // [rsp+A0h] [rbp-C0h] BYREF
  int v22; // [rsp+A8h] [rbp-B8h]
  __int16 **v23; // [rsp+B0h] [rbp-B0h]
  __int64 v24; // [rsp+B8h] [rbp-A8h]
  __int64 v25[11]; // [rsp+C8h] [rbp-98h] BYREF

  v4 = a4;
  v24 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  memset(v25, 0, sizeof(v25));
  v9 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v9 = (const UNICODE_STRING *)&NtfsCorruptName;
  v10 = (__int16 **)(a2 + 176);
  if ( !a3 )
    v10 = (__int16 **)(a2 + 184);
  v23 = v10;
  v22 = v4;
  v12 = NtfsInitializeFileInDirectory(
          a1,
          *(_QWORD *)(a2 + 96),
          0LL,
          (const void **)&NtfsTxfRmMetadataName,
          1,
          0,
          0,
          1,
          v4,
          0);
  v24 = v12;
  if ( !v12 )
  {
    LOBYTE(v11) = NtfsStatusDebugFlags;
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v17 = 4391485;
    goto LABEL_12;
  }
  NtfsInitializeDirectory(a1, (__int64 *)v12, 0LL, 0, &v21);
  v13 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25);
  v8 = v21;
  if ( !v13
    || (NtfsUpdateScbFromAttribute(a1, v21, v25[0]),
        Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 280), v8, (struct _CC_FILE_SIZES *)(v8 + 24)),
        Attribute >= 0) )
  {
    NtfsCleanupAttributeContext(v11, v25);
    memset(v25, 0, sizeof(v25));
    v15 = NtfsInitializeFileInDirectory(a1, v8, 0LL, (const void **)&NtfsRepairName, 0, 0, 1, 0, v22, 0);
    v16 = v15;
    if ( !v15 )
    {
      Attribute = -1073741823;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_27;
      v17 = 4391550;
      goto LABEL_12;
    }
    if ( NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 128, v9, 0LL, 0, 0LL, 0, (__int64)v25) )
    {
      Attribute = NtOfsCreateAttributeEx(a1, v16, v9, 128, 2, 1, v10);
      if ( Attribute >= 0 )
      {
        Attribute = 0x40000000;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 4391588;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, Attribute, v17);
        }
      }
    }
    else
    {
      if ( !a4 )
      {
        Attribute = -1073741275;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_27;
        v17 = 4391639;
        goto LABEL_12;
      }
      LOBYTE(v18) = a3;
      v19 = NtfsCalcCorruptLogSize(a2, v18);
      if ( !v19 )
      {
        Attribute = -1073739765;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_27;
        v17 = 4391630;
        goto LABEL_12;
      }
      Attribute = NtOfsCreateAttributeEx(a1, v16, v9, 128, 0, 1, v10);
      if ( Attribute >= 0 )
        NtfsResizeCorruptLog(a1, (__int64)*v10, v19);
    }
  }
LABEL_27:
  NtfsCleanupAttributeContext(v11, v25);
  if ( Attribute < 0 && *v10 )
  {
    NtfsDecrementCloseCounts(a1, (__int64)*v10, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(a1, (__int64)*v10, 1, 0);
    *v10 = 0LL;
  }
  if ( v8 )
  {
    NtfsDeleteInternalAttributeStream(a1, v8, 1, 0);
  }
  else if ( v12 )
  {
    NtfsTeardownStructures(a1, v12, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
