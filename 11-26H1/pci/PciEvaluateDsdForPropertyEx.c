/*
 * XREFs of PciEvaluateDsdForPropertyEx @ 0x1400A30C8
 * Callers:
 *     PciGetUsb4HostRouterDsdInfo @ 0x14008BB70 (PciGetUsb4HostRouterDsdInfo.c)
 *     PciGetDmaProperties @ 0x1400A3024 (PciGetDmaProperties.c)
 * Callees:
 *     WPP_RECORDER_SF_ssd @ 0x14001C700 (WPP_RECORDER_SF_ssd.c)
 *     WPP_RECORDER_SF_ssddd @ 0x14003C9D4 (WPP_RECORDER_SF_ssddd.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciSendIoctl @ 0x1400A3320 (PciSendIoctl.c)
 */

__int64 __fastcall PciEvaluateDsdForPropertyEx(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int128 *a3,
        const char *a4,
        void *Src,
        size_t Size,
        _WORD *a7,
        unsigned int *a8,
        void *a9)
{
  unsigned int v13; // eax
  ULONG v14; // edi
  int *Pool2; // rbx
  __int128 v17; // xmm0
  __int64 v18; // rdx
  unsigned int v19; // edi
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // eax
  size_t v24; // r8
  int v25; // [rsp+20h] [rbp-148h]
  _DWORD v26[48]; // [rsp+60h] [rbp-108h] BYREF

  memset(v26, 0, sizeof(v26));
  if ( !a8 || (v13 = *a8, *a8 <= 4) )
  {
    v14 = 20;
    goto LABEL_7;
  }
  v14 = v13 + 16;
  if ( v13 <= 8 )
  {
LABEL_7:
    Pool2 = v26;
    goto LABEL_8;
  }
  Pool2 = (int *)ExAllocatePool2(256LL, v14, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
LABEL_8:
  v17 = *a3;
  v26[8] = 1214866753;
  *(_OWORD *)&v26[9] = v17;
  v26[13] = Size;
  memmove(&v26[14], Src, (unsigned int)Size);
  v19 = PciSendIoctl(DeviceObject, 0x32C038u, &v26[8], 0x9Bu, Pool2, v14);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_ssd(a2, v18, v20, v21, v25, a4, (const char *)Src);
  }
  if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147483643 )
    goto LABEL_28;
  v22 = *Pool2;
  if ( v19 == -2147483643 )
  {
    if ( v22 == 1114596673 )
    {
      if ( a8 )
      {
        v19 = -1073741789;
        *a8 = Pool2[1] - 16;
      }
      goto LABEL_28;
    }
LABEL_24:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_ssddd(a2, 2147483653LL, v20, v21, v25, a4, (const char *)Src);
    }
    v19 = -1073741823;
    goto LABEL_28;
  }
  if ( v22 != 1114596673 || Pool2[2] != 1 || a7 && *((_WORD *)Pool2 + 6) != *a7 )
    goto LABEL_24;
  v23 = *((unsigned __int16 *)Pool2 + 7);
  if ( *a8 >= v23 )
  {
    v24 = *((unsigned __int16 *)Pool2 + 7);
    *a8 = v23;
    memmove(a9, Pool2 + 4, v24);
  }
  else
  {
    v19 = -1073741670;
  }
LABEL_28:
  if ( Pool2 != v26 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return v19;
}
