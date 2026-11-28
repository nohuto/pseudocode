/*
 * XREFs of ?_StringFromIStreamWithReset@CTileNotificationMonitor@@AEAAJPEAUIStream@@PEAPEAG@Z @ 0x180330D80
 * Callers:
 *     ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70 (-OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileNotificationMonitor::_StringFromIStreamWithReset(
        CTileNotificationMonitor *this,
        struct IStream *a2,
        LPWSTR *a3)
{
  HRESULT v5; // eax
  ULARGE_INTEGER v6; // rsi
  void *v7; // rbx
  HRESULT v8; // edi
  ULARGE_INTEGER cb; // [rsp+40h] [rbp+8h] BYREF

  cb.QuadPart = (ULONGLONG)this;
  *a3 = 0LL;
  v5 = IStream_Size(a2, &cb);
  v6 = cb;
  v7 = 0LL;
  v8 = v5;
  if ( v5 >= 0 )
  {
    if ( cb.QuadPart > 0x1400 )
    {
      v8 = -2147418113;
    }
    else
    {
      v7 = CoTaskMemAlloc(cb.QuadPart + 1);
      CoTaskMemFree(0LL);
      if ( v7 )
      {
        v8 = IStream_Read(a2, v7, v6.LowPart);
        if ( v8 >= 0 )
        {
          v8 = IStream_Reset(a2);
          if ( v8 >= 0 )
          {
            *((_BYTE *)v7 + v6.QuadPart) = 0;
            v8 = SHStrDupA((LPCSTR)v7, a3);
          }
        }
      }
      else
      {
        v8 = -2147024882;
      }
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)v8;
}
