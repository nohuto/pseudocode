/*
 * XREFs of PipSendTargetDeviceQueryRemoveNotification
 * Callers:
 *     PiProcessQueryAndCancelRemoval
 * Callees:
 *     memset_0
 *     PiSendTargetDeviceRemoveCanceledNotification
 *     PnpNotifyTargetDeviceChange
 *     RtlCopyUnicodeString
 */

__int64 __fastcall PipSendTargetDeviceQueryRemoveNotification(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v4; // esi
  __int64 i; // rbx
  struct _DEVICE_OBJECT *v10; // rdx
  _DWORD *DeviceNode; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  _WORD *v14; // rdi
  __int64 v16[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  v16[0] = 0LL;
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v10 = *(struct _DEVICE_OBJECT **)(a2 + 8 * i);
    if ( v10 )
    {
      DeviceNode = v10->DeviceObjectExtension->DeviceNode;
      if ( DeviceNode )
      {
        v12 = DeviceNode[75];
        if ( (unsigned int)(v12 - 769) <= 3 || v12 == 788 )
        {
          continue;
        }
      }
    }
    if ( *(_BYTE *)(a1 + 72) )
    {
      v4 = -1073741536;
LABEL_11:
      v13 = v16[0];
      v14 = (_WORD *)(a4 + 8);
      *(_DWORD *)a4 = 7;
      if ( v13 )
      {
        RtlCopyUnicodeString((PUNICODE_STRING)(a4 + 8), (PCUNICODE_STRING)(v13 + 56));
      }
      else
      {
        memset_0(*(void **)(a4 + 16), 0, (unsigned __int16)*v14);
        *v14 = 0;
      }
      if ( (_DWORD)i )
      {
        PiSendTargetDeviceRemoveCanceledNotification(a2, i);
      }
      return (unsigned int)v4;
    }
    v4 = PnpNotifyTargetDeviceChange(&GUID_TARGET_DEVICE_QUERY_REMOVE, v10, 0LL, v16);
    if ( v4 < 0 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)v4;
}
