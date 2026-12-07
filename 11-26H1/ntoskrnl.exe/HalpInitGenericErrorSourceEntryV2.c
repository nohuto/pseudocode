/*
 * XREFs of HalpInitGenericErrorSourceEntryV2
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

__int64 __fastcall HalpInitGenericErrorSourceEntryV2(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rdi
  char v5; // al
  _QWORD *v6; // rax
  unsigned int v7; // esi
  _DWORD *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // r8
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  memset_0(&Entry, 0, 0x50uLL);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x428uLL, 'WlaH');
  if ( !Pool2 )
  {
LABEL_21:
    v9 = -1073741670;
    goto LABEL_22;
  }
  *((_DWORD *)Pool2 + 12) = *(_DWORD *)(a1 + 44);
  *((_QWORD *)Pool2 + 5) = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 56), 8uLL, 0x204u);
  v20 = *(_QWORD *)(a1 + 56);
  v21 = *(unsigned int *)(a1 + 44);
  *(_OWORD *)pszDest = 0LL;
  v19 = 0LL;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Version = 1;
  *(_QWORD *)&Entry.Header.Length = 80LL;
  Entry.Header.Id = WheaEventLogEntryIdGenericErrMemMap;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 48;
  RtlStringCchCopyA(pszDest, 0x20uLL, "Error_Status_block_register");
  WheaLogInternalEvent(&Entry);
  if ( !*((_QWORD *)Pool2 + 5) )
  {
    goto LABEL_14;
  }
  v5 = *(_BYTE *)(a1 + 95);
  if ( v5 == 3 )
  {
    if ( *(_BYTE *)(a1 + 93) == 32 )
    {
      *((_DWORD *)Pool2 + 18) = 4;
    }
  }
  else if ( v5 == 4 && *(_BYTE *)(a1 + 93) == 64 )
  {
    *((_DWORD *)Pool2 + 18) = 8;
  }
  v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'WlaH');
  *((_QWORD *)Pool2 + 8) = v6;
  if ( !v6
    || (*v6 = *(_QWORD *)(a1 + 96),
        v7 = *(_DWORD *)(a1 + 16) + 80 + *((_DWORD *)Pool2 + 12),
        v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'WlaH'),
        (*((_QWORD *)Pool2 + 3) = v8) == 0LL) )
  {
LABEL_14:
    v13 = (void *)*((_QWORD *)Pool2 + 5);
    if ( v13 )
    {
      MmUnmapIoSpace(v13, 8uLL);
    }
    v14 = (void *)*((_QWORD *)Pool2 + 8);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'WlaH');
    }
    v15 = (void *)*((_QWORD *)Pool2 + 3);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'WlaH');
    }
    ExFreePoolWithTag(Pool2, 'WlaH');
    Pool2 = 0LL;
    goto LABEL_21;
  }
  *v8 = 1095059543;
  v9 = 0;
  v10 = 7LL;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 4LL) = 3;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 8LL) = v7;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 16LL) = 6;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 24LL) = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 28LL) = 5;
  *(GUID *)(*((_QWORD *)Pool2 + 3) + 32LL) = GENERIC_NOTIFY_TYPE_GUID;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 56LL) = 7;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 64LL) = 80;
  *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 68LL) = *((_DWORD *)Pool2 + 12);
  v11 = Pool2 + 88;
  do
  {
    *v11 = *(_OWORD *)a1;
    v11[1] = *(_OWORD *)(a1 + 16);
    v11[2] = *(_OWORD *)(a1 + 32);
    v11[3] = *(_OWORD *)(a1 + 48);
    v11[4] = *(_OWORD *)(a1 + 64);
    v11[5] = *(_OWORD *)(a1 + 80);
    v11[6] = *(_OWORD *)(a1 + 96);
    v12 = *(_OWORD *)(a1 + 112);
    a1 += 128LL;
    v11[7] = v12;
    v11 += 8;
    --v10;
  }
  while ( v10 );
  *v11 = *(_OWORD *)a1;
  v11[1] = *(_OWORD *)(a1 + 16);
  v11[2] = *(_OWORD *)(a1 + 32);
  v11[3] = *(_OWORD *)(a1 + 48);
  *(_OWORD *)((char *)v11 + 60) = *(_OWORD *)(a1 + 60);
LABEL_22:
  *a2 = Pool2;
  return v9;
}
