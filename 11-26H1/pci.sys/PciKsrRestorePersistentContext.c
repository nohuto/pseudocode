/*
 * XREFs of PciKsrRestorePersistentContext
 * Callers:
 *     PciKsrInitialize
 * Callees:
 *     PciKsrGetCachedData
 *     PciKsrMarkPriorityEnum
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  int v1; // ebx
  RECORDER_LOG v2; // rax
  _MDL *Pool2; // rax
  _MDL *v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned int v6; // r9d
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  _DWORD *v9; // rax
  int CachedData; // edi
  RECORDER_LOG Default; // rax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-28h]
  int *Priority; // [rsp+28h] [rbp-20h]
  __int64 Prioritya; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  Priority = &v16;
  LODWORD(BugCheckOnFailure) = 1;
  v16 = 0;
  v1 = KsrClaimPersistedMemory((__int64)&GUID_PCI_KSR_CONTEXT, a1, (__int64)&v17, 1LL, BugCheckOnFailure);
  if ( v1 >= 0 )
  {
    Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (v17 >> 40) + 48, 'KicP');
    v4 = Pool2;
    if ( Pool2 )
    {
      v5 = (v17 >> 28) & 0xFFFFFF000LL;
      Pool2->Next = 0LL;
      Pool2->ByteCount = v5;
      v6 = 0;
      Pool2->StartVa = 0LL;
      Pool2->Size = 8 * ((v5 >> 12) + 6);
      Pool2->ByteOffset = 0;
      Pool2->MdlFlags = 2;
      v7 = v17;
      if ( (v17 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v8 = 0LL;
        do
        {
          ++v6;
          *((_QWORD *)&v4[1].Next + v8) = v8 + (v7 & 0xFFFFFFFFFFLL);
          v7 = v17;
          v8 = v6;
        }
        while ( v6 < v17 >> 40 );
      }
      v9 = MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v9 )
      {
        CachedData = PciKsrGetCachedData(v9);
        if ( CachedData >= 0 )
        {
          PciKsrMarkPriorityEnum();
        }
      }
      else
      {
        CachedData = -1073741670;
      }
      ExFreePoolWithTag(v4, 0);
      v1 = CachedData;
      if ( CachedData < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        LODWORD(Prioritya) = CachedData;
        WPP_RECORDER_SF_D(Default, 2u, 9u, 0xBu, (LPGUID)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids, Prioritya);
        return (unsigned int)CachedData;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v2 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LODWORD(Priority) = v1;
    WPP_RECORDER_SF_D(v2, 2u, 9u, 0xAu, (LPGUID)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids, Priority);
  }
  return (unsigned int)v1;
}
