/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005E74 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@34@Z @ 0x1400018BC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@344@Z @ 0x140001960 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?PmCountList@@YAKPEAU_LIST_ENTRY@@@Z @ 0x140004CF0 (-PmCountList@@YAKPEAU_LIST_ENTRY@@@Z.c)
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005CEC (-PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     _tlgKeywordOn @ 0x140006274 (_tlgKeywordOn.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x14000A144 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     ?PartitionAcquireRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000BDC8 (-PartitionAcquireRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PartitionReleaseRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000C134 (-PartitionReleaseRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char *v2; // rdi
  char *v4; // rbx
  KSPIN_LOCK *v5; // r12
  DWORD v6; // r15d
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  __int64 v17; // r10
  KIRQL v18; // r9
  __int64 *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  int v21; // [rsp+A0h] [rbp+40h] BYREF
  DWORD PartitionCount; // [rsp+B0h] [rbp+50h] BYREF
  __int64 *v23; // [rsp+B8h] [rbp+58h] BYREF

  v2 = (char *)a1 + 896;
  v4 = (char *)*((_QWORD *)a1 + 112);
  if ( v4 != (char *)a1 + 896 )
  {
    v5 = (KSPIN_LOCK *)((char *)a1 + 112);
    do
    {
      if ( *((char **)v4 + 23) != v4 + 184 )
      {
        v6 = PmCountList((struct _LIST_ENTRY *)(v4 + 168));
        v7 = PmCountList((struct _LIST_ENTRY *)(v4 + 184));
        if ( v6 != v7 )
        {
          if ( v6 )
          {
            if ( (unsigned int)dword_140018088 > 5 && tlgKeywordOn() )
            {
              v21 = v12;
              v19 = (__int64 *)(v4 + 72);
              LODWORD(v23) = a2->PartitionCount;
              PartitionCount = v6;
              v20 = v13;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v11,
                (__int64)&unk_1400155C9,
                v12,
                v13,
                &v20,
                (__int64)&v23,
                (__int64 *)&v19,
                (__int64)&PartitionCount,
                (__int64)&v21);
            }
          }
          else if ( v7 > 1 && (unsigned int)dword_140018088 > 5 && tlgKeywordOn() )
          {
            v21 = v9;
            v23 = (__int64 *)(v4 + 72);
            PartitionCount = a2->PartitionCount;
            v19 = (__int64 *)v10;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v8,
              (__int64)&unk_14001562E,
              v9,
              v10,
              (__int64 *)&v19,
              (__int64)&PartitionCount,
              (__int64 *)&v23,
              (__int64)&v21);
          }
        }
        if ( (*((_DWORD *)v4 - 26) & 0x10) != 0
          || (PartitionOffset((struct _PARTITION_EXTENSION *)(v4 - 144), 1),
              v14 = PartitionOffset((struct _PARTITION_EXTENSION *)(v4 - 144), 0),
              v15 != v14)
          || (PartitionLength((struct _PARTITION_EXTENSION *)(v4 - 144), 1),
              v16 = PartitionLength((struct _PARTITION_EXTENSION *)(v4 - 144), 0),
              v17 != v16) )
        {
          PartitionAcquireRundownExclusive((struct _PARTITION_EXTENSION *)(v4 - 144));
          KeAcquireSpinLockRaiseToDpc(v5);
          PmSwapList((struct _LIST_ENTRY *)(v4 + 168), (struct _LIST_ENTRY *)(v4 + 184));
          if ( v6 )
            *((_DWORD *)v4 - 26) |= 0x10u;
          KeReleaseSpinLock(v5, v18);
          PartitionReleaseRundownExclusive((struct _PARTITION_EXTENSION *)(v4 - 144));
        }
      }
      v4 = *(char **)v4;
    }
    while ( v4 != v2 );
  }
}
