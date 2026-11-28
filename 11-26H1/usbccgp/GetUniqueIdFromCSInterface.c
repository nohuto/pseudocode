/*
 * XREFs of GetUniqueIdFromCSInterface @ 0x140013DBC
 * Callers:
 *     GetMediaSerialNumber @ 0x140013CD4 (GetMediaSerialNumber.c)
 * Callees:
 *     USBD_UrbAllocate @ 0x14000136C (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x1400015BC (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1400016B8 (SubmitUrb.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1400028D8 (WPP_RECORDER_SF__HEX_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall GetUniqueIdFromCSInterface(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v6; // esi
  int v7; // edx
  void *Pool2; // r15
  USBD_HANDLE v9; // rcx
  int v10; // edx
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  unsigned int TransferBufferLength; // ecx
  int v16; // edx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // [rsp+20h] [rbp-20h]
  __int64 v21; // [rsp+28h] [rbp-18h]
  _QWORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  PURB Urb; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  Pool2 = (void *)ExAllocatePool2(64LL, 256LL, 1130525525LL);
  if ( Pool2 )
  {
    v9 = *(USBD_HANDLE *)(a1 + 1344);
    Urb = 0LL;
    v11 = USBD_UrbAllocate(v9, &Urb);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v10,
          8,
          12,
          (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
          v11);
      }
    }
    else
    {
      Urb->UrbHeader.Length = 136;
      Urb->UrbHeader.Function = 27;
      Urb->UrbPipeRequest.Reserved = 1;
      Urb->UrbControlTransfer.TransferBufferLength = 256;
      Urb->UrbSelectInterface.Interface.InterfaceHandle = Pool2;
      Urb->UrbControlTransfer.SetupPacket[1] = 0x80;
      Urb->UrbControlFeatureRequest.FeatureSelector = 0;
      Urb->UrbControlDescriptorRequest.LanguageId = *(_WORD *)(a1 + 596) | (*(_WORD *)(a1 + 600) << 8);
      v11 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v12, v13, v20, 1);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = v11;
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v14,
            8,
            11,
            (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
            v21);
        }
      }
      else
      {
        TransferBufferLength = Urb->UrbControlTransfer.TransferBufferLength;
        if ( TransferBufferLength > 0x100 )
          TransferBufferLength = 256;
        if ( TransferBufferLength > a3 )
          TransferBufferLength = a3;
        v6 = TransferBufferLength;
        memmove(a2 + 4, Pool2, TransferBufferLength);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = *(_QWORD *)(a1 + 1368);
          v22[0] = a2 + 4;
          v22[1] = (unsigned __int16)v6;
          WPP_RECORDER_SF__HEX_(
            v18,
            v16,
            v17,
            10,
            (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
            (__int64)v22);
        }
      }
      USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
    }
    ExFreePoolWithTag(Pool2, 0x43627355u);
  }
  else
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v7,
        8,
        13,
        (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
        -1073741670);
    }
  }
  *a2 = v6;
  result = (unsigned int)v11;
  a2[1] = v11;
  return result;
}
