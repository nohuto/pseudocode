/*
 * XREFs of HalpInitGenericErrorSourceEntry
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     RtlStringCchCopyA
 *     WheaLogInternalEvent
 */

__int64 __fastcall HalpInitGenericErrorSourceEntry(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rdi
  unsigned int v5; // esi
  _DWORD *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  void *v11; // rcx
  void *v12; // rcx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]

  memset_0(&Entry, 0, 0x50uLL);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x428uLL, 'WlaH');
  if ( !Pool2 )
  {
LABEL_12:
    v7 = -1073741670;
    goto LABEL_13;
  }
  *((_DWORD *)Pool2 + 12) = *(_DWORD *)(a1 + 44);
  *((_QWORD *)Pool2 + 5) = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 56), 8uLL, 0x204u);
  v17 = *(_QWORD *)(a1 + 56);
  v18 = *(unsigned int *)(a1 + 44);
  *(_OWORD *)pszDest = 0LL;
  v16 = 0LL;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  *(_QWORD *)&Entry.Header.Length = 80LL;
  Entry.Header.Id = WheaEventLogEntryIdGenericErrMemMap;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 48;
  RtlStringCchCopyA(pszDest, 0x20uLL, "Error_Status_block_register");
  WheaLogInternalEvent(&Entry);
  if ( !*((_QWORD *)Pool2 + 5)
    || (v5 = *(_DWORD *)(a1 + 16) + 80 + *((_DWORD *)Pool2 + 12),
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'WlaH'),
        (*((_QWORD *)Pool2 + 3) = v6) == 0LL) )
  {
    v11 = (void *)*((_QWORD *)Pool2 + 5);
    if ( v11 )
    {
      MmUnmapIoSpace(v11, 8uLL);
    }
    v12 = (void *)*((_QWORD *)Pool2 + 3);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 'WlaH');
    }
    ExFreePoolWithTag(Pool2, 'WlaH');
    Pool2 = 0LL;
    goto LABEL_12;
  }
  *v6 = 1095059543;
  v7 = 0;
  v8 = 7LL;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 4LL) = 3;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 8LL) = v5;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 16LL) = 6;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 24LL) = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 28LL) = 5;
  *(GUID *)(*((_QWORD *)Pool2 + 3) + 32LL) = GENERIC_NOTIFY_TYPE_GUID;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 56LL) = 7;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 64LL) = 80;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 68LL) = *((_DWORD *)Pool2 + 12);
  v9 = Pool2 + 88;
  do
  {
    *v9 = *(_OWORD *)a1;
    v9[1] = *(_OWORD *)(a1 + 16);
    v9[2] = *(_OWORD *)(a1 + 32);
    v9[3] = *(_OWORD *)(a1 + 48);
    v9[4] = *(_OWORD *)(a1 + 64);
    v9[5] = *(_OWORD *)(a1 + 80);
    v9[6] = *(_OWORD *)(a1 + 96);
    v10 = *(_OWORD *)(a1 + 112);
    a1 += 128LL;
    v9[7] = v10;
    v9 += 8;
    --v8;
  }
  while ( v8 );
  *v9 = *(_OWORD *)a1;
  v9[1] = *(_OWORD *)(a1 + 16);
  v9[2] = *(_OWORD *)(a1 + 32);
  v9[3] = *(_OWORD *)(a1 + 48);
  *(_OWORD *)((char *)v9 + 60) = *(_OWORD *)(a1 + 60);
LABEL_13:
  *a2 = Pool2;
  return v7;
}
