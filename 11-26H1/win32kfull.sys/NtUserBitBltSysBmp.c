/*
 * XREFs of NtUserBitBltSysBmp
 * Callers:
 *     <none>
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     GetOemBitmapInfoForDpi
 *     GreBitBltInternal
 *     GreGetDCDpiScaleValue
 *     GreStretchBlt
 *     PrepareHDCBITSBitmap
 *     UserSetLastError
 */

__int64 __fastcall NtUserBitBltSysBmp(Gre::Base *a1, unsigned int a2, int a3, unsigned int a4, unsigned int a5)
{
  int v9; // ebx
  HDC v10; // r15
  __int16 *OemBitmapInfoForCurrentThread; // r14
  __int16 *OemBitmapInfoForDpi; // rdi
  int DCDpiScaleValue; // eax
  __int64 v14; // rdx
  int v15; // r9d
  int v16; // eax

  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( a4 >= 0x5D )
  {
    UserSetLastError(87);
  }
  else
  {
    v10 = (HDC)PrepareHDCBITSBitmap((__int64)a1);
    if ( v10 )
    {
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
      OemBitmapInfoForDpi = 0LL;
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
      {
        DCDpiScaleValue = GreGetDCDpiScaleValue((__int64)a1);
        v14 = (unsigned int)DCDpiScaleValue;
        if ( DCDpiScaleValue > 1 )
        {
          LOWORD(v14) = 96 * DCDpiScaleValue;
          OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, v14);
        }
      }
      v15 = OemBitmapInfoForCurrentThread[2];
      if ( OemBitmapInfoForDpi )
      {
        v16 = GreStretchBlt(
                (__int64)a1,
                a2,
                a3,
                v15,
                OemBitmapInfoForCurrentThread[3],
                v10,
                *OemBitmapInfoForDpi,
                OemBitmapInfoForDpi[1],
                OemBitmapInfoForDpi[2],
                OemBitmapInfoForDpi[3],
                a5,
                0);
      }
      else
      {
        v16 = GreBitBltInternal(
                a1,
                a2,
                a3,
                v15,
                OemBitmapInfoForCurrentThread[3],
                (__int64)v10,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                a5,
                0,
                0);
      }
      v9 = v16;
    }
  }
  UserSessionSwitchLeaveCrit();
  return v9;
}
