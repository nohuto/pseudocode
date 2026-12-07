/*
 * XREFs of NtfsCreateCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     memset
 *     NtfsCalcCorruptLogSize
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsResizeCorruptLog
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtOfsCreateAttributeEx
 */

__int64 __fastcall NtfsCreateCorruptLog(_DWORD *a1, __int64 a2, char a3, unsigned __int8 a4)
{
  int v4; // r13d
  __int64 v8; // r14
  const UNICODE_STRING *v9; // r12
  __int16 **v10; // rsi
  __int64 v11; // rcx
  LARGE_INTEGER *v12; // r13
  char v13; // al
  signed int Attribute; // ebx
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned int v17; // r8d
  int v18; // r15d
  __int64 v20; // [rsp+A0h] [rbp-C0h] BYREF
  int v21; // [rsp+A8h] [rbp-B8h]
  __int16 **v22; // [rsp+B0h] [rbp-B0h]
  LARGE_INTEGER *v23; // [rsp+B8h] [rbp-A8h]
  __int64 v24[11]; // [rsp+C8h] [rbp-98h] BYREF

  v4 = a4;
  v23 = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  memset(v24, 0, sizeof(v24));
  v9 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
  {
    v9 = (const UNICODE_STRING *)&NtfsCorruptName;
  }
  v10 = (__int16 **)(a2 + 176);
  if ( !a3 )
  {
    v10 = (__int16 **)(a2 + 184);
  }
  v22 = v10;
  v21 = v4;
  v12 = (LARGE_INTEGER *)NtfsInitializeFileInDirectory(
                           (__int64)a1,
                           *(_QWORD *)(a2 + 96),
                           0LL,
                           &NtfsTxfRmMetadataName,
                           1u,
                           0,
                           0,
                           1,
                           v4,
                           0);
  v23 = v12;
  if ( !v12 )
  {
    LOBYTE(v11) = NtfsStatusDebugFlags;
    Attribute = -1073741823;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_27;
    }
    v17 = 4391485;
    goto LABEL_12;
  }
  NtfsInitializeDirectory(a1, v12, 0LL, 0, &v20);
  v13 = NtfsLookupInFileRecord(
          (__int64)a1,
          (__int64)v12,
          &v12[1],
          160LL,
          &NtfsFileNameIndex,
          0LL,
          0,
          0LL,
          0,
          (__int64)v24);
  v8 = v20;
  if ( !v13
    || (NtfsUpdateScbFromAttribute((__int64)a1, v20, v24[0]),
        Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 280), v8, (_CC_FILE_SIZES *)(v8 + 24)),
        Attribute >= 0) )
  {
    NtfsCleanupAttributeContext(v11, v24);
    memset(v24, 0, sizeof(v24));
    v15 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, &NtfsRepairName, 0, 0, 1, 0, v21, 0);
    v16 = v15;
    if ( !v15 )
    {
      Attribute = -1073741823;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_27;
      }
      v17 = 4391550;
      goto LABEL_12;
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v15, (_DWORD *)(v15 + 8), 128LL, v9, 0LL, 0, 0LL, 0, (__int64)v24) )
    {
      Attribute = NtOfsCreateAttributeEx(a1, v16, v9, 0x80u, 2, 1, v10);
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
        {
          goto LABEL_27;
        }
        v17 = 4391639;
        goto LABEL_12;
      }
      v18 = NtfsCalcCorruptLogSize(a2, a3);
      if ( !v18 )
      {
        Attribute = -1073739765;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_27;
        }
        v17 = 4391630;
        goto LABEL_12;
      }
      Attribute = NtOfsCreateAttributeEx(a1, v16, v9, 0x80u, 0, 1, v10);
      if ( Attribute >= 0 )
      {
        NtfsResizeCorruptLog(a1, (__int64)*v10, v18);
      }
    }
  }
LABEL_27:
  NtfsCleanupAttributeContext(v11, v24);
  if ( Attribute < 0 && *v10 )
  {
    NtfsDecrementCloseCounts((__int64)a1, (__int64)*v10, 0LL, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)*v10, 1, 0);
    *v10 = 0LL;
  }
  if ( v8 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, v8, 1, 0);
  }
  else if ( v12 )
  {
    NtfsTeardownStructures((__int64)a1, (__int64)v12, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
