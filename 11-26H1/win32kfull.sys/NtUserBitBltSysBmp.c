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
  __int64 v10; // rdx
  __int64 v11; // rcx
  HDC v12; // r15
  __int16 *OemBitmapInfoForCurrentThread; // r14
  __int16 *OemBitmapInfoForDpi; // rdi
  __int64 v15; // rcx
  int DCDpiScaleValue; // eax
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // eax

  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( a4 >= 0x5D )
  {
    UserSetLastError(87);
  }
  else
  {
    v12 = (HDC)PrepareHDCBITSBitmap((__int64)a1);
    if ( v12 )
    {
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
      OemBitmapInfoForDpi = 0LL;
      if ( (W32GetCurrentThreadDpiAwarenessContext(v15) & 0xF) == 0 )
      {
        DCDpiScaleValue = GreGetDCDpiScaleValue((__int64)a1);
        v17 = (unsigned int)DCDpiScaleValue;
        if ( DCDpiScaleValue > 1 )
        {
          LOWORD(v17) = 96 * DCDpiScaleValue;
          OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, v17);
        }
      }
      v18 = OemBitmapInfoForCurrentThread[2];
      if ( OemBitmapInfoForDpi )
      {
        v19 = GreStretchBlt(
                (__int64)a1,
                a2,
                a3,
                v18,
                OemBitmapInfoForCurrentThread[3],
                v12,
                *OemBitmapInfoForDpi,
                OemBitmapInfoForDpi[1],
                OemBitmapInfoForDpi[2],
                OemBitmapInfoForDpi[3],
                a5,
                0);
      }
      else
      {
        v19 = GreBitBltInternal(
                a1,
                a2,
                a3,
                v18,
                OemBitmapInfoForCurrentThread[3],
                (__int64)v12,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                a5,
                0,
                0);
      }
      v9 = v19;
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
