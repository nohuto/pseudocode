/*
 * XREFs of NtfsDeleteAllocationFromRecord
 * Callers:
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsDeleteAllocationFromRecord(_QWORD *a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int16 *v11; // rbx
  _FILE_OBJECT *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int64 v15; // r8
  UNICODE_STRING v16; // [rsp+60h] [rbp-48h] BYREF
  char v18; // [rsp+C0h] [rbp+18h] BYREF

  v16 = 0LL;
  v18 = 0;
  v8 = 0;
  v9 = *a3;
  v16.Length = 2 * *(unsigned __int8 *)(*a3 + 9);
  v16.MaximumLength = v16.Length;
  v16.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, &v16, 0, 0LL, &v18);
  if ( !v10 && *(_QWORD *)(a2 + 112) )
  {
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 203419LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (*((_DWORD *)v11 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v11, v9);
  }
  if ( v18
    && (*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL)
     || *((_QWORD *)v11 + 2) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v11 + 23) + 112LL))) )
  {
    v12 = (_FILE_OBJECT *)*((_QWORD *)v11 + 35);
    if ( !v12 )
    {
      NtfsCreateInternalAttributeStream((_DWORD)a1, (__int64)L"8:", 0LL);
      v12 = (_FILE_OBJECT *)*((_QWORD *)v11 + 35);
    }
  }
  else
  {
    v12 = 0LL;
  }
  if ( a3[5] )
  {
    v15 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v15 < a3[8] )
    {
      if ( *(_QWORD *)(v15 + 8) )
      {
        v8 = 1;
      }
    }
  }
  NtfsDeleteAllocation((__int64)a1, v12, (_CC_FILE_SIZES *)v11, NtfsLarge0.QuadPart, 0x7FFFFFFFFFFFFFFFLL, a5, a4);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v13, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *((_QWORD *)v11 + 23),
                             (PCUNICODE_STRING)(v11 + 132),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*((_DWORD *)v11 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900031AFDLL,
        v14,
        (_DWORD *)(*((_QWORD *)v11 + 23) + 8LL),
        *((_QWORD *)v11 + 23),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900031AFDLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31AFDu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v11 + 23) + 8, *((_QWORD *)v11 + 23), 203517LL);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)v11 + 23), 0);
}
