/*
 * XREFs of ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x180279720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x180279060 (--$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMen.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x180279B50 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetContextMenu(
        CJumpViewExecuteHelper *this,
        IUnknown *a2,
        struct IJumpViewContextMenuWrapper **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  volatile int *v8; // rdx
  HRESULT v9; // eax
  volatile int *v10; // rdx
  void *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v20; // [rsp+88h] [rbp+28h] BYREF

  v5 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
    v7 = SHGetIDListFromObject(a2, &ppidl);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      return v6;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&ppv, v8);
    v9 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x40,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        (const char *)(unsigned int)v9);
LABEL_13:
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&ppv, v10);
      goto LABEL_14;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v11 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v12 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)v11 + 80LL))(
            v11,
            0LL,
            1LL,
            &ppidlLast,
            &GUID_000214e4_0000_0000_c000_000000000046,
            0LL,
            &v20);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v18 = v20;
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
              a3,
              &v18);
      v6 = v12;
      if ( v12 >= 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        goto LABEL_13;
      }
      v13 = 68LL;
    }
    else
    {
      v13 = 67LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x39,
    (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
