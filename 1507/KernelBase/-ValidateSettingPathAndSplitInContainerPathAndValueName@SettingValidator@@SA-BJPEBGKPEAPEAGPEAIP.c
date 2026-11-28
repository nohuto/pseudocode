/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180037E08
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800371D0 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180037414 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800375A4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180037800 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003F2FC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B2480 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180037F98 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x1800384AC (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005E3D4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B29A4 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  unsigned __int16 *v8; // rsi
  unsigned int v9; // r15d
  __int64 result; // rax
  unsigned int v11; // ebp
  unsigned int v12; // r13d
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // edi
  unsigned __int16 *Heap; // r12
  unsigned int v17; // ebx
  ULONG Depth; // eax
  unsigned int *v19; // rcx
  unsigned __int16 *v20; // rax
  NTSTATUS v21; // eax
  unsigned int v22[22]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+10h]
  unsigned __int16 **v25; // [rsp+90h] [rbp+18h]
  unsigned int *v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v24 = a2;
  v23 = 0;
  v22[0] = 0;
  v8 = 0LL;
  v9 = 0;
  if ( !a1 || !a3 || !a4 || !a5 || !a6 || !a7 )
    return 87LL;
  if ( !*a1 )
    return 161LL;
  result = CommonHelper::StringCchLengthW(a1, 0x2200uLL, &v23);
  if ( (_DWORD)result )
    return result;
  v11 = 0;
  v12 = 0;
  v13 = v23;
  if ( v23 )
  {
    while ( 1 )
    {
      v14 = v13 - 1;
      if ( a1[v14] == 92 )
        break;
      --v13;
      if ( !(_DWORD)v14 )
        goto LABEL_12;
    }
    v11 = v13;
    v12 = v13 - 1;
  }
LABEL_12:
  v15 = v23 - v11;
  if ( v23 == v11 )
    return 161LL;
  if ( v15 >= 0xFF )
    return 15817LL;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v15 + 1));
  if ( Heap )
  {
    v17 = CommonHelper::StringCchCopyW(Heap, v15 + 1, &a1[v11]);
    if ( v17 )
      goto LABEL_29;
    if ( !v11 )
      goto LABEL_17;
    v9 = v12 + 1;
    if ( v12 == -1 )
      goto LABEL_17;
    v20 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v12 + 2));
    v8 = v20;
    if ( !v20 )
    {
      v17 = 14;
      Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
LABEL_29:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( v8 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v17;
    }
    v21 = RtlStringCchCopyNW(v20, v12 + 2, a1, v9);
    if ( v21 >= 0 )
LABEL_17:
      Depth = SettingValidator::ValidateContainerPathAndGetDepth(v24, v8, v22);
    else
      Depth = RtlNtStatusToDosErrorNoTeb(v21);
    v17 = Depth;
    if ( Depth )
      goto LABEL_29;
    v19 = a5;
    *a6 = Heap;
    *a7 = v15;
    *v25 = v8;
    *v26 = v9;
    *v19 = v22[0];
  }
  else
  {
    v17 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
  }
  return v17;
}
