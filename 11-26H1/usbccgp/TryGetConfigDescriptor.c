/*
 * XREFs of TryGetConfigDescriptor @ 0x140028FC4
 * Callers:
 *     GetConfigDescriptor @ 0x140027208 (GetConfigDescriptor.c)
 * Callees:
 *     USBD_UrbAllocate @ 0x14000136C (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x1400015BC (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1400028D8 (WPP_RECORDER_SF__HEX_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x14000BD30 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     WPP_RECORDER_SF_Dd @ 0x140010D38 (WPP_RECORDER_SF_Dd_ea_140010D38.c)
 */

__int64 __fastcall TryGetConfigDescriptor(__int64 a1, unsigned __int8 a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v10; // si
  unsigned __int16 *v11; // r15
  unsigned int *v12; // rax
  USBD_HANDLE v13; // rcx
  int v14; // edx
  int v15; // edi
  unsigned __int16 *Pool2; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r14d
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int8 v24; // cl
  int v25; // eax
  int v26; // eax
  int v27; // r8d
  int v28; // edx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // r9d
  __int64 v32; // [rsp+20h] [rbp-30h]
  __int64 v33; // [rsp+20h] [rbp-30h]
  __int64 v34; // [rsp+28h] [rbp-28h]
  __int128 v35; // [rsp+40h] [rbp-10h] BYREF
  PURB Urb; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int8 v37; // [rsp+98h] [rbp+48h]
  __int64 v38; // [rsp+A0h] [rbp+50h] BYREF

  v37 = a2;
  v6 = *(void **)(a1 + 48);
  Urb = 0LL;
  v38 = 0LL;
  v10 = 2;
  v11 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = a5;
  v13 = *(USBD_HANDLE *)(a1 + 1344);
  *a3 = 0;
  *a4 = 0;
  *v12 = 0;
  v15 = USBD_UrbAllocate(v13, &Urb);
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v31 = 19;
    goto LABEL_29;
  }
  Pool2 = (unsigned __int16 *)ExAllocatePool2(64LL, 9LL, 1130525525LL);
  v14 = 0;
  v11 = Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v31 = 20;
    goto LABEL_37;
  }
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = 9;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = Pool2;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v15 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v17, v18, v32, 1);
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v31 = 21;
    goto LABEL_29;
  }
  v19 = v11[1];
  if ( v19 < 9 || Urb->UrbControlTransfer.TransferBufferLength < 9 )
  {
    v15 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v31 = 22;
    goto LABEL_29;
  }
  v20 = ExAllocatePool2(64LL, v11[1], 1130525525LL);
  v14 = 0;
  *(_QWORD *)(a1 + 48) = v20;
  if ( !v20 )
  {
    v15 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v31 = 23;
LABEL_37:
    LODWORD(v34) = -1073741670;
    goto LABEL_30;
  }
  *a5 = v19;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = v19;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = *(void **)(a1 + 48);
  v24 = v37;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = v24;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v15 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v21, v22, v33, 1);
  if ( v15 >= 0 )
  {
    if ( Urb->UrbControlTransfer.TransferBufferLength >= v19 )
    {
      v25 = *(_DWORD *)(a1 + 1224);
      if ( (v25 & 4) != 0 )
      {
        v10 = 3;
      }
      else if ( (v25 & 8) != 0 )
      {
        v10 = 1;
      }
      v26 = USBD_ValidateConfigurationDescriptorInternal(*(unsigned __int16 **)(a1 + 48), v19, v10, &v38);
      *a4 = v26;
      v28 = v26;
      if ( v26 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_Dd(
            *(_QWORD *)(a1 + 1368),
            v26,
            8,
            26,
            (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
            v26,
            v38 - *(_BYTE *)(a1 + 48));
        v15 = -1073741668;
        *a3 = 1;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = *(_QWORD *)(a1 + 48);
          v30 = *(_QWORD *)(a1 + 1368);
          v35 = v29;
          WORD4(v35) = *(_WORD *)(v29 + 2);
          WPP_RECORDER_SF__HEX_(
            v30,
            v28,
            v27,
            27,
            (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
            (__int64)&v35);
        }
        *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
      }
      goto LABEL_10;
    }
    v15 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v31 = 25;
LABEL_29:
    LODWORD(v34) = v15;
LABEL_30:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v14,
      8,
      v31,
      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
      v34);
    goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v34) = v15;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v14,
      8,
      24,
      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
      v34);
  }
  *a4 = Urb->UrbHeader.Status;
LABEL_10:
  if ( Urb )
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  if ( v11 )
    ExFreePoolWithTag(v11, 0x43627355u);
  return (unsigned int)v15;
}
