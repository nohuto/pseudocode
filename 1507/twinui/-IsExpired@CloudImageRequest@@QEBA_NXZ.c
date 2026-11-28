/*
 * XREFs of ?IsExpired@CloudImageRequest@@QEBA_NXZ @ 0x180337A5C
 * Callers:
 *     ?_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ @ 0x180330B58 (-_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CloudImageRequest::IsExpired(CloudImageRequest *this)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*((unsigned int *)this + 12) << 32)
       - *((unsigned int *)this + 11) > 0xB2D05E00;
}
