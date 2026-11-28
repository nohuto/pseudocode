/*
 * XREFs of GetStringDescriptor @ 0x140001134
 * Callers:
 *     PdoGetStringDescriptor @ 0x14002B1B8 (PdoGetStringDescriptor.c)
 * Callees:
 *     USBD_UrbAllocate @ 0x14000136C (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x1400015BC (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall GetStringDescriptor(__int64 a1, char a2, unsigned __int16 a3, _DWORD *a4, unsigned int a5)
{
  NTSTATUS v9; // eax
  int v10; // r8d
  int v11; // r9d
  int v12; // edx
  int v13; // ebx
  int v14; // edx
  USBD_HANDLE *v15; // rcx
  int v16; // r9d
  int v18; // r9d
  PURB Urb; // [rsp+30h] [rbp-10h] BYREF

  Urb = 0LL;
  if ( !a2 || !a4 || a5 < 4 )
  {
    v13 = -1073741811;
    v15 = (USBD_HANDLE *)(a1 + 1344);
    goto LABEL_13;
  }
  *a4 = 768;
  v9 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  v12 = 0;
  v13 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v12,
        8,
        13,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        v9);
    }
    goto LABEL_18;
  }
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = a5;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = a4;
  Urb->UrbControlTransfer.SetupPacket[3] = 3;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = a3;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v13 = SubmitUrb(a1, (_DWORD)Urb, v10, v11);
  v15 = (USBD_HANDLE *)(a1 + 1344);
  if ( v13 < 0 )
    goto LABEL_13;
  if ( *(_BYTE *)a4 >= 4u )
  {
    if ( *((_WORD *)a4 + 1) )
    {
      if ( (*(_BYTE *)a4 & 1) == 0 )
      {
        if ( *((_BYTE *)a4 + 1) == 3 )
          goto LABEL_13;
        v13 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_18;
        v16 = 17;
        goto LABEL_21;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = 16;
        goto LABEL_25;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = 15;
LABEL_25:
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v14,
        2,
        v18,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        a2);
    }
    v13 = -1073741668;
    goto LABEL_18;
  }
  v13 = -1073741668;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = 14;
LABEL_21:
    LOBYTE(v14) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v14,
      2,
      v16,
      (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
      a2);
  }
LABEL_18:
  v15 = (USBD_HANDLE *)(a1 + 1344);
LABEL_13:
  if ( Urb )
    USBD_UrbFree(*v15, Urb);
  return (unsigned int)v13;
}
