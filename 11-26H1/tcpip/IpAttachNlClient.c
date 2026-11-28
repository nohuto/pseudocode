/*
 * XREFs of IpAttachNlClient @ 0x14012BAC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     IppRegisterNlClientReceiver @ 0x14012BD68 (IppRegisterNlClientReceiver.c)
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  volatile signed __int32 *v9; // rbp
  __int64 Pool2; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char *v16; // rbx
  __int64 result; // rax
  int v18; // edi
  __int64 v19; // rax
  __int64 CurrentProcess; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+20h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  volatile signed __int32 *v28; // [rsp+B8h] [rbp+10h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  v28 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 72LL, 1667451982LL);
  v16 = (char *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 8) = 1667461193;
    *(_QWORD *)Pool2 = a2 - 376;
    v18 = 0;
    v19 = a5;
    *((_QWORD *)v16 + 5) = a5;
    *((_QWORD *)v16 + 4) = a4;
    *((_QWORD *)v16 + 7) = a1;
    if ( (*(_BYTE *)(v19 + 14) & 0x10) != 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v13, v12, v14, v15);
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 *(_WORD *)(*(_QWORD *)(a2 - 360) + 4LL),
                 0,
                 *(unsigned __int16 *)(*((_QWORD *)v16 + 5) + 4LL),
                 CurrentProcess,
                 0LL,
                 0LL,
                 0LL,
                 &v28);
      v18 = result;
      if ( (int)result < 0 )
        return result;
      v9 = v28;
    }
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    *((_QWORD *)v16 + 8) = WorkItem;
    if ( WorkItem )
    {
      *a6 = v16;
      *a7 = *(_QWORD *)(a2 + 80);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 88), &LockHandle);
      while ( *(_DWORD *)(a2 + 96) )
        ;
      if ( (unsigned __int8)IppRegisterNlClientReceiver(v16, v9) )
      {
        v23 = *(_QWORD *)v16;
        v24 = *(_QWORD *)v16 + 480LL;
        v25 = *(_QWORD *)v24;
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
          __fastfail(3u);
        *((_QWORD *)v16 + 3) = v24;
        *((_QWORD *)v16 + 2) = v25;
        *(_QWORD *)(v25 + 8) = v16 + 16;
        *(_QWORD *)v24 = v16 + 16;
        ++*(_DWORD *)(v23 + 496);
      }
      else
      {
        v18 = -1073741823;
        IoFreeWorkItem(*((PIO_WORKITEM *)v16 + 8));
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 < 0 )
      {
        ExFreePoolWithTag(v16, 0);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          LODWORD(v26) = v18;
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
            *(const char **)(a2 - 368),
            v26);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12LL,
          &WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
          *(_QWORD *)(a2 - 368));
      }
      return (unsigned int)v18;
    }
    else
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"client work item (IPNG)");
      ExFreePoolWithTag(v16, 0);
      return 3221225473LL;
    }
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"client (IPNG)");
    return 3221225626LL;
  }
}
