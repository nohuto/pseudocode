/*
 * XREFs of ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803C684C
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x1801AD180 (-UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z.c)
 * Callees:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1803C2C40 (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C584C (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_UpdateItemName(CProgressDialog *this)
{
  unsigned int LocationDisplayInfo; // edi
  struct IUnknown *v3; // rdx
  unsigned int v4; // edx
  LPARAM v5; // rbx
  LPARAM lParam[3]; // [rsp+20h] [rbp-18h] BYREF

  LocationDisplayInfo = 0;
  v3 = (struct IUnknown *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    lParam[0] = 0LL;
    LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo((__int64)this, v3, 3u, (void ***)lParam);
    if ( !LocationDisplayInfo )
    {
      v5 = lParam[0];
      if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 3uLL, lParam[0]) )
        v5 = 0LL;
      lParam[0] = v5;
    }
    CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((LOCATIONDISPLAYINFO **)lParam, v4);
  }
  return LocationDisplayInfo;
}
