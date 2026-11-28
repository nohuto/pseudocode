/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x180279060
 * Callers:
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x180279720 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CJumpViewContextMenuWrapper@@QEAA@XZ @ 0x18027935C (--0CJumpViewContextMenuWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
        _QWORD *a1,
        __int64 *a2)
{
  CJumpViewContextMenuWrapper *v4; // rbx
  void *v5; // rax
  CJumpViewContextMenuWrapper *v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // esi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v6 = CJumpViewContextMenuWrapper::CJumpViewContextMenuWrapper((CJumpViewContextMenuWrapper *)v5);
    v10 = 0LL;
    v4 = v6;
    v7 = *a2;
    if ( *((_QWORD *)v6 + 5) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v11 = *((_QWORD *)v4 + 5);
      *((_QWORD *)v4 + 5) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    v8 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v4 + 2))(
           (__int64)v4 + 16,
           &GUID_dcf1427b_9f2f_4bb5_8aa2_ec625e2b2082,
           a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 16LL))((__int64)v4 + 16);
  return v8;
}
