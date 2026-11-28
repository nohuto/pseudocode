/*
 * XREFs of PciKsrRestorePersistentContext @ 0x1400AF674
 * Callers:
 *     PciKsrInitialize @ 0x1400AF550 (PciKsrInitialize.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 *     PciKsrGetCachedData @ 0x1400376EC (PciKsrGetCachedData.c)
 *     PciKsrMarkPriorityEnum @ 0x1400862C8 (PciKsrMarkPriorityEnum.c)
 */

__int64 __fastcall PciKsrRestorePersistentContext(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // ebx
  int v3; // eax
  __int64 Pool2; // rax
  struct _MDL *v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned int v7; // r9d
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rax
  int CachedData; // edi
  __int64 v12; // rdx
  int Default; // eax
  int v14; // edx
  int v16; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  v16 = 0;
  v2 = KsrClaimPersistedMemory(&GUID_PCI_KSR_CONTEXT, a1, &v17, 1LL, 1, &v16);
  if ( v2 >= 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 8 * (v17 >> 40) + 48, 1265197904LL);
    v5 = (struct _MDL *)Pool2;
    if ( Pool2 )
    {
      v6 = (v17 >> 28) & 0xFFFFFF000LL;
      *(_QWORD *)Pool2 = 0LL;
      *(_DWORD *)(Pool2 + 40) = v6;
      v7 = 0;
      *(_QWORD *)(Pool2 + 32) = 0LL;
      *(_WORD *)(Pool2 + 8) = 8 * ((v6 >> 12) + 6);
      *(_DWORD *)(Pool2 + 44) = 0;
      *(_WORD *)(Pool2 + 10) = 2;
      v8 = v17;
      if ( (v17 & 0xFFFFFF0000000000uLL) != 0 )
      {
        v9 = 0LL;
        do
        {
          ++v7;
          *((_QWORD *)&v5[1].Next + v9) = v9 + (v8 & 0xFFFFFFFFFFLL);
          v8 = v17;
          v9 = v7;
        }
        while ( v7 < v17 >> 40 );
      }
      v10 = MmMapLockedPagesSpecifyCache(v5, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( v10 )
      {
        CachedData = PciKsrGetCachedData(v10);
        if ( CachedData >= 0 )
          PciKsrMarkPriorityEnum();
      }
      else
      {
        CachedData = -1073741670;
      }
      ExFreePoolWithTag(v5, 0);
      v2 = CachedData;
      if ( CachedData < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v12);
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_D(Default, v14, 9, 11, (__int64)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids, CachedData);
        return (unsigned int)CachedData;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v3 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v1);
    WPP_RECORDER_SF_D(v3, 2, 9, 10, (__int64)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids, v2);
  }
  return (unsigned int)v2;
}
