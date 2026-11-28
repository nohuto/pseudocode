/*
 * XREFs of ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1802798C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x180279B50 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::InvokeShellItem(
        CJumpViewExecuteHelper *this,
        IUnknown *a2,
        const WCHAR *a3,
        struct IUnknown *a4,
        HWND clrRGB)
{
  int v5; // r14d
  int v8; // eax
  unsigned int LastErrorPreRelease; // ebx
  HRESULT v10; // eax
  volatile int *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  const char *v14; // r9
  volatile int *v15; // rdx
  __int64 v16; // r9
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  CHAR MultiByteStr[272]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v5 = (int)a4;
  v8 = CJumpViewExecuteHelper::ValidateClientIdentity();
  LastErrorPreRelease = v8;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
    v10 = SHGetIDListFromObject(a2, &ppidl);
    LastErrorPreRelease = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        (const char *)(unsigned int)v10);
LABEL_17:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      return LastErrorPreRelease;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&ppv, v11);
    v12 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    LastErrorPreRelease = v12;
    if ( v12 < 0 )
    {
      v13 = 80LL;
LABEL_14:
      v16 = (unsigned int)v12;
      goto LABEL_15;
    }
    memset_0(MultiByteStr, 0, 0x104uLL);
    if ( *a3 )
    {
      UsedDefaultChar = 0;
      if ( !WideCharToMultiByte(0, 0x240u, a3, -1, MultiByteStr, 260, 0LL, &UsedDefaultChar) )
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x59,
                                (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
                                v14);
        goto LABEL_16;
      }
      if ( UsedDefaultChar )
      {
        LastErrorPreRelease = -2147024809;
        v13 = 90LL;
        v16 = 2147942487LL;
LABEL_15:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
          (const char *)v16);
        goto LABEL_16;
      }
    }
    v12 = SHInvokeCommandWithFlagsAndSite((COLORREF)clrRGB, v5, (BOOL)ppv);
    LastErrorPreRelease = v12;
    if ( v12 < 0 )
    {
      v13 = 100LL;
      goto LABEL_14;
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&ppv, v15);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x49,
    (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
    (const char *)(unsigned int)v8);
  return LastErrorPreRelease;
}
