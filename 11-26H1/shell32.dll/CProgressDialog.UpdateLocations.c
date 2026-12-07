/*
 * XREFs of ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::UpdateLocations(
        CProgressDialog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        IUnknown *a4)
{
  unsigned int LocationDisplayInfo; // esi
  LPARAM v8; // rbx
  LPARAM v9; // rbx
  LPARAM lParam; // [rsp+40h] [rbp+8h] BYREF

  LocationDisplayInfo = -2147418113;
  if ( *((_DWORD *)this + 44) && !*((_DWORD *)this + 49) )
  {
    LocationDisplayInfo = 1;
    if ( a2 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo((__int64)this, a2, 1, (void ***)&lParam);
      if ( !LocationDisplayInfo )
      {
        v8 = lParam;
        if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 1uLL, lParam) )
        {
          v8 = 0LL;
        }
        lParam = v8;
      }
      CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((void ***)&lParam);
    }
    if ( a3 )
    {
      lParam = 0LL;
      LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo((__int64)this, a3, 2, (void ***)&lParam);
      if ( !LocationDisplayInfo )
      {
        v9 = lParam;
        if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 2uLL, lParam) )
        {
          v9 = 0LL;
        }
        lParam = v9;
      }
      CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((void ***)&lParam);
    }
    IUnknown_Set((IUnknown **)this + 36, a4);
  }
  return LocationDisplayInfo;
}
