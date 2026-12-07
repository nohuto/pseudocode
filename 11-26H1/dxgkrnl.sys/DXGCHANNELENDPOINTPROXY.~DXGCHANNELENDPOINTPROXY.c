/*
 * XREFs of ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 * Callers:
 *     ??_EDXGCHANNELENDPOINTPROXY@@UEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?BuildEntryHandle@HMGRTABLE@@QEAAII@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetUsedEntryCount@HMGRTABLE@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCHANNELENDPOINTPROXY::~DXGCHANNELENDPOINTPROXY(DXGCHANNELENDPOINTPROXY *this)
{
  HMGRTABLE *v1; // rdi
  unsigned int UsedEntryCount; // r14d
  unsigned int v4; // r12d
  unsigned int i; // esi
  unsigned int EntryType; // ebp
  unsigned int v7; // eax
  unsigned int v8; // r15d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int v11; // edx
  __int64 v12; // r8

  *(_QWORD *)this = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGCHANNEL'};
  v1 = (DXGCHANNELENDPOINTPROXY *)((char *)this + 40);
  *((_QWORD *)this + 1) = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGEXPANDHANDLETABLECALLBACK'};
  if ( *((_DWORD *)this + 15) != *((_DWORD *)this + 14) )
  {
    UsedEntryCount = HMGRTABLE::GetUsedEntryCount((DXGCHANNELENDPOINTPROXY *)((char *)this + 40));
    v4 = 0;
    for ( i = 0; v4 < UsedEntryCount; ++i )
    {
      if ( i >= *((_DWORD *)this + 14) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 828;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Index < m_HandleTable.GetTableSize()",
          828LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      EntryType = HMGRTABLE::GetEntryType((__int64)v1, i);
      if ( !EntryType )
      {
        continue;
      }
      v7 = HMGRTABLE::BuildEntryHandle(v1, i);
      v8 = v7;
      v9 = (v7 >> 6) & 0xFFFFFF;
      if ( v9 < *((_DWORD *)this + 14) )
      {
        v10 = *(_DWORD *)(*(_QWORD *)v1 + 16LL * v9 + 8);
        if ( v7 >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
        {
          v11 = v10 & 0x1F;
          if ( v11 )
          {
            if ( EntryType == v11 )
            {
              v12 = *(_QWORD *)(*(_QWORD *)v1 + 16LL * v9);
              goto LABEL_13;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v12 = 0LL;
LABEL_13:
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 17) + 8LL))(
        *((_QWORD *)this + 17),
        EntryType,
        v12);
      HMGRTABLE::FreeHandle(v1, v8);
      ++v4;
    }
  }
  if ( *((_DWORD *)this + 15) != *((_DWORD *)this + 14) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 842;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_HandleTable.IsEmpty()", 842LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGCHANNELENDPOINTPROXY *)((char *)this + 72));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)v1);
}
