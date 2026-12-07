/*
 * XREFs of TxfResolveShortNameConflict
 * Callers:
 *     TxfDoAddRemoveNameWork
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddDosOnlyName
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGenerateDosName
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveLinkViaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateAndAcquireFcb
 */

void __fastcall TxfResolveShortNameConflict(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  _DWORD *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // r8
  char v14; // al
  __int64 v15; // r9
  __int64 v16; // rcx
  size_t v17; // [rsp+38h] [rbp-110h]
  __int64 v18; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-F0h]
  __int64 v20[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING v21; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v22; // [rsp+80h] [rbp-C8h]
  _QWORD *v23; // [rsp+88h] [rbp-C0h]
  _QWORD v24[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-58h] BYREF

  v23 = a1;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  v21 = 0LL;
  v20[0] = 1572864LL;
  v20[1] = (__int64)&v25;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, '1fxT');
  v22 = PoolWithTag;
  memset(v24, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb((__int64)a1, a2, a4, 1, 0, &v18);
  v10 = v9;
  v19 = v9;
  if ( v9 )
  {
    v11 = (_DWORD *)(v9 + 8);
    if ( !NtfsLookupInFileRecord((__int64)a1, v9, (_DWORD *)(v9 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9F00315F46LL, v12, v11, v10, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x9F00315F46LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x315F46u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v11, v10, 3235654LL);
    }
    while ( 1 )
    {
      v13 = *(unsigned __int16 *)(v24[0] + 20LL);
      if ( *(_QWORD *)(v13 + v24[0]) == *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL) && *(_BYTE *)(v13 + v24[0] + 65) == 1 )
      {
        break;
      }
      if ( v24[5] )
      {
        LODWORD(v17) = 0;
        v14 = NtfsLookupExternalAttribute((__int64)a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v17, (__int64)v24);
      }
      else
      {
        v14 = NtfsLookupInFileRecord((__int64)a1, v10, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
      }
      if ( !v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA000315F74LL, v15, v11, v10, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0xA000315F74LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x315F74u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v11, v10, 3235700LL);
      }
    }
    v21.Length = 2 * *(unsigned __int8 *)(v13 + v24[0] + 64);
    v21.Buffer = (PWCH)(v13 + v24[0] + 66LL);
    v21.MaximumLength = v21.Length;
    NtfsGenerateDosName(a1, a3, v10, &v21, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v20);
    NtfsRemoveLinkViaFlags((__int64)a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName(a1, a3, v10, &v21, 1, (__int64)v20, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v24);
  if ( (_BYTE)v18 )
  {
    NtfsReleaseFcbEx((__int64)a1, v10, 0);
  }
}
