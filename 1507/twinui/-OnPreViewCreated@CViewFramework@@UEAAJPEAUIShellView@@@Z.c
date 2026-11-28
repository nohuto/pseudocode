/*
 * XREFs of ?OnPreViewCreated@CViewFramework@@UEAAJPEAUIShellView@@@Z @ 0x18027AFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_CreateStartViewFilter@CViewFramework@@AEAAJXZ @ 0x18027B810 (-_CreateStartViewFilter@CViewFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CViewFramework::OnPreViewCreated(CViewFramework *this, struct IShellView *a2)
{
  int StartViewFilter; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (dword_18073236C & 1) == 0 )
  {
    dword_18073236C |= 1u;
    byte_180732370 = SHRestricted(REST_NOSMMOREPROGRAMS) != 0;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 4, (__int64)a2);
  StartViewFilter = 0;
  if ( byte_180732370 )
  {
    StartViewFilter = CViewFramework::_CreateStartViewFilter((CViewFramework *)((char *)this - 56));
    if ( StartViewFilter >= 0 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      StartViewFilter = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
                          *((_QWORD *)this + 4),
                          &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                          &v6);
      if ( StartViewFilter >= 0 )
        StartViewFilter = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(
                            v6,
                            *((_QWORD *)this + 10));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  return (unsigned int)StartViewFilter;
}
