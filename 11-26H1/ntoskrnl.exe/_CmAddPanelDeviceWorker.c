/*
 * XREFs of _CmAddPanelDeviceWorker
 * Callers:
 *     _CmAddPanelDevice
 * Callees:
 *     _CmCreateDevicePanel
 *     _CmDeleteDevicePanel
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _PnpObjectRaisePropertyChangeEvent
 *     ZwClose
 */

__int64 __fastcall CmAddPanelDeviceWorker(_QWORD *a1, const wchar_t *a2, const WCHAR *a3, _BYTE *a4)
{
  int v8; // ebx
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  ULONG v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE v14; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0;
  Handle = 0LL;
  v14 = 0LL;
  v16 = 0;
  v12 = 0;
  v8 = CmCreateDevicePanel(a1, a2, (__int64)a3, &Handle, &v16);
  if ( v8 >= 0 )
  {
    v8 = PnpCtxRegCreateKey((__int64)a1, (__int64)Handle, L"Devices", 0, 7u, 0LL, &v14, &v12);
    if ( v8 >= 0 )
    {
      if ( v12 == 2 )
      {
        v13 = 0;
        v11 = PnpCtxRegQueryValue(v10, v14, a3, 0LL, 0LL, &v13);
        v8 = v11;
        if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND || v11 == STATUS_KEY_DELETED )
        {
          v8 = 0;
        }
        else
        {
          if ( !v11 )
          {
            *a4 = 1;
            goto LABEL_4;
          }
          if ( v11 < 0 )
          {
            goto LABEL_3;
          }
        }
      }
      if ( *a4 )
      {
LABEL_3:
        if ( v8 >= 0 )
        {
          goto LABEL_4;
        }
        goto LABEL_10;
      }
      v8 = PnpCtxRegSetValue(v10, v14, a3, 0, 0LL, 0);
      if ( v8 >= 0 )
      {
        PnpObjectRaisePropertyChangeEvent((__int64)a1, a3, 1LL, 0LL, 0LL, (__int64)&DEVPKEY_Device_PanelId);
        goto LABEL_4;
      }
    }
  }
  if ( v8 != -1073741444 )
  {
    goto LABEL_3;
  }
  v8 = -1073741772;
LABEL_10:
  if ( v12 == 1 )
  {
    PnpCtxRegDeleteKey((__int64)a1, v14, 0LL);
  }
  if ( v16 == 1 )
  {
    CmDeleteDevicePanel(a1, a2);
  }
LABEL_4:
  if ( v14 )
  {
    ZwClose(v14);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v8;
}
