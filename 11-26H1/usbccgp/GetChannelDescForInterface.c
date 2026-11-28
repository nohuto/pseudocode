/*
 * XREFs of GetChannelDescForInterface @ 0x140013B70
 * Callers:
 *     InitCSInfo @ 0x140014024 (InitCSInfo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall GetChannelDescForInterface(__int64 a1)
{
  struct _USB_CONFIGURATION_DESCRIPTOR *v2; // rdx
  PUSB_INTERFACE_DESCRIPTOR v3; // rdi
  unsigned __int8 *p_bLength; // rbx
  PUSB_INTERFACE_DESCRIPTOR v5; // rcx
  __int64 bLength; // rax
  struct _USB_INTERFACE_DESCRIPTOR *v7; // rdx
  struct _USB_INTERFACE_DESCRIPTOR *v8; // rax
  unsigned __int8 *p_bInterfaceProtocol; // rcx
  __int64 v10; // rax
  unsigned __int8 *i; // rdx

  v2 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 48);
  v3 = 0LL;
  p_bLength = &v2->bLength + v2->wTotalLength;
  v5 = USBD_ParseConfigurationDescriptorEx(v2, v2, -1, 0, 13, -1, -1);
  if ( v5 )
  {
    while ( p_bLength >= (unsigned __int8 *)v5
         && p_bLength - (unsigned __int8 *)v5 <= 0xFFFF
         && (unsigned __int64)(p_bLength - (unsigned __int8 *)v5) >= 2 )
    {
      bLength = v5->bLength;
      if ( v5->bDescriptorType == 34 )
      {
        v7 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + bLength);
        v3 = v5;
        if ( (unsigned __int8)bLength < 7u )
          return 0LL;
        v8 = (struct _USB_INTERFACE_DESCRIPTOR *)p_bLength;
        if ( v5 <= v7 )
          v8 = v7;
        if ( v8 <= (struct _USB_INTERFACE_DESCRIPTOR *)p_bLength )
          p_bLength = &v8->bLength;
        if ( (unsigned __int64)(p_bLength - (unsigned __int8 *)v5) < 7 )
          return 0LL;
        if ( (unsigned int)((_DWORD)p_bLength - (_DWORD)v5) > 7 )
        {
          p_bInterfaceProtocol = &v5->bInterfaceProtocol;
          v10 = p_bLength - p_bInterfaceProtocol;
          for ( i = p_bInterfaceProtocol + 2; p_bLength >= p_bInterfaceProtocol && v10 <= 0xFFFF && v10; i += 2 )
          {
            if ( p_bInterfaceProtocol && *p_bInterfaceProtocol == 1 )
              return v3;
            if ( i < p_bInterfaceProtocol )
              break;
            p_bInterfaceProtocol += 2;
            v10 -= 2LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(i) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              (_DWORD)i,
              8,
              16,
              (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids);
          }
          return 0LL;
        }
        return v3;
      }
      if ( !(_BYTE)bLength || (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + bLength) < v5 )
        return v3;
      v5 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + bLength);
    }
  }
  return v3;
}
