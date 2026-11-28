/*
 * XREFs of FindMidiInterfaceDescriptor @ 0x140022008
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall FindMidiInterfaceDescriptor(
        struct _USB_CONFIGURATION_DESCRIPTOR *DescriptorBuffer,
        void *a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rdi
  int v7; // edx
  PUSB_INTERFACE_DESCRIPTOR i; // rbx
  __int64 bLength; // rcx
  unsigned __int8 *v10; // rbp
  PUSB_INTERFACE_DESCRIPTOR v11; // rsi
  PUSB_COMMON_DESCRIPTOR v12; // rax

  v5 = 0LL;
  for ( i = USBD_ParseConfigurationDescriptorEx(DescriptorBuffer, a2, -1, -1, 1, 3, -1); i; i = v11 )
  {
    bLength = i->bLength;
    v10 = &i->bLength + bLength;
    if ( (PUSB_INTERFACE_DESCRIPTOR)((char *)i + bLength) < i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_qD(a4, v7, 8, 18, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, (char)i, bLength);
      }
      return (PUSB_INTERFACE_DESCRIPTOR)v5;
    }
    v11 = USBD_ParseConfigurationDescriptorEx(DescriptorBuffer, &i->bLength + bLength, -1, -1, 1, 3, -1);
    v12 = USBD_ParseDescriptors(DescriptorBuffer, DescriptorBuffer->wTotalLength, v10, 36);
    if ( !v12 || v11 && v12 > (PUSB_COMMON_DESCRIPTOR)v11 || v12->bLength < 7u || v12[1].bLength != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_q(a4, v7, 8, 19, (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids, (char)i);
      }
      return (PUSB_INTERFACE_DESCRIPTOR)v5;
    }
    if ( v12[2].bLength == 2 )
      return i;
  }
  return (PUSB_INTERFACE_DESCRIPTOR)v5;
}
