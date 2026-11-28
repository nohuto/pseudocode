/*
 * XREFs of ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803C4520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1803C2C40 (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C584C (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::UpdateLocations(
        CProgressDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        IUnknown *a4)
{
  unsigned int LocationDisplayInfo; // esi
  unsigned int v8; // edx
  LPARAM v9; // rbx
  unsigned int v10; // edx
  LPARAM v11; // rbx
  LPARAM lParam; // [rsp+40h] [rbp+8h] BYREF

  LocationDisplayInfo = -2147418113;
  if ( *((_DWORD *)this + 44) && !*((_DWORD *)this + 49) )
  {
    LocationDisplayInfo = 1;
    if ( a2 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a2, 1LL, &lParam);
      if ( !LocationDisplayInfo )
      {
        v9 = lParam;
        if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 1uLL, lParam) )
          v9 = 0LL;
        lParam = v9;
      }
      CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((LOCATIONDISPLAYINFO **)&lParam, v8);
    }
    if ( a3 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo(this, a3, 2LL, &lParam);
      if ( !LocationDisplayInfo )
      {
        v11 = lParam;
        if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 2uLL, lParam) )
          v11 = 0LL;
        lParam = v11;
      }
      CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((LOCATIONDISPLAYINFO **)&lParam, v10);
    }
    IUnknown_Set((IUnknown **)this + 36, a4);
  }
  return LocationDisplayInfo;
}
