/*
 * XREFs of GetMsOsFeatureDescriptor @ 0x1400262B4
 * Callers:
 *     GetMsExtendedConfigDescriptor @ 0x140025C58 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140025FC4 (GetMsOs20DescriptorSet.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 * Callees:
 *     USBD_UrbAllocate @ 0x14000136C (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x1400015BC (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1400157C0 (memset.c)
 */

__int64 __fastcall GetMsOsFeatureDescriptor(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned __int16 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rbx
  int v12; // edx
  NTSTATUS v13; // edi
  unsigned int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  struct _URB *v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-10h]
  NTSTATUS v21; // [rsp+28h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+30h] BYREF

  v7 = a7;
  Urb = 0LL;
  if ( a7 )
    *a7 = 0;
  v13 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  if ( v13 >= 0 )
  {
    memset(Urb, 0, 0x88uLL);
    v15 = a6;
    Urb->UrbHeader.Function = 42;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = v15;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = a5;
    Urb->UrbControlTransfer.SetupPacket[0] ^= (a2 ^ Urb->UrbControlTransfer.SetupPacket[0]) & 0x1F;
    Urb->UrbControlTransfer.SetupPacket[2] = a3;
    Urb->UrbControlDescriptorRequest.LanguageId = a4;
    v18 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v16, v17, v20, 1);
    v19 = Urb;
    v13 = v18;
    if ( v18 >= 0 && v7 )
      *v7 = Urb->UrbControlTransfer.TransferBufferLength;
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), v19);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = v13;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v12,
      8,
      19,
      (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
      v21);
  }
  return (unsigned int)v13;
}
