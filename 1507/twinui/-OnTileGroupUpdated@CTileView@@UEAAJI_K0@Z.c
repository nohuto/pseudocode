/*
 * XREFs of ?OnTileGroupUpdated@CTileView@@UEAAJI_K0@Z @ 0x1802CFF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E7B30 (-QueryInterface@CGridGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTileView::OnTileGroupUpdated(
        CTileView *this,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int Interface; // esi
  void *v9; // rdi
  CGridGroup *v11; // [rsp+20h] [rbp-10h] BYREF
  CGridGroup *v12; // [rsp+28h] [rbp-8h] BYREF
  void *v13; // [rsp+60h] [rbp+30h] BYREF

  Interface = 0;
  if ( *((char *)this + 200) < 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CTileView *))(*(_QWORD *)this + 352LL))(this) )
    {
      Interface = CTileView::_EnsureGroup((CTileView *)((char *)this - 8), a3, &v12);
      if ( Interface >= 0 )
      {
        Interface = CTileView::_EnsureGroup((CTileView *)((char *)this - 8), a4, &v11);
        if ( Interface >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          Interface = CGridGroup::QueryInterface(v12, &GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57, &v13);
          if ( Interface >= 0 )
          {
            v12 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            Interface = CGridGroup::QueryInterface(v11, &GUID_6fe24c20_afc5_4dde_a459_21c8d20dbe57, (void **)&v12);
            if ( Interface >= 0 )
            {
              v11 = 0LL;
              v9 = v13;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
              if ( (*(int (__fastcall **)(void *, _QWORD, CGridGroup **))(*(_QWORD *)v9 + 40LL))(v9, a2, &v11) >= 0 )
              {
                (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, a2);
                (*(void (__fastcall **)(CGridGroup *, _QWORD, CGridGroup *))(*(_QWORD *)v12 + 32LL))(v12, a2, v11);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
      }
    }
  }
  return (unsigned int)Interface;
}
