/*
 * XREFs of ?BeginAutoScroll@CAutoScroll@@QEAAJ_NHPEAUIDirectManipulationViewport@@@Z @ 0x1802F0378
 * Callers:
 *     ?_BeginAutoScroll@CTileView@@AEAAJ_N@Z @ 0x1802D3A94 (-_BeginAutoScroll@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EndAutoScroll@CAutoScroll@@QEAAJXZ @ 0x1802F0508 (-EndAutoScroll@CAutoScroll@@QEAAJXZ.c)
 */

__int64 __fastcall CAutoScroll::BeginAutoScroll(
        CAutoScroll *this,
        char a2,
        int a3,
        struct IDirectManipulationViewport *a4)
{
  int v8; // esi
  _DWORD *v9; // r12
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  if ( *((_BYTE *)this + 32) && *((_BYTE *)this + 33) != a2 )
    CAutoScroll::EndAutoScroll(this);
  if ( !*((_BYTE *)this + 32) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v8 = (**(__int64 (__fastcall ***)(struct IDirectManipulationViewport *, GUID *, __int64 *))a4)(
           a4,
           &GUID_923ccaac_61e1_4385_b726_017af189882a,
           &v11);
    if ( v8 >= 0 )
    {
      v9 = (_DWORD *)((char *)this + 36);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v11 + 248LL))(
             v11,
             *((_QWORD *)this + 1),
             (char *)this + 36);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 1) + 24LL))(
               *((_QWORD *)this + 1),
               1LL,
               (unsigned int)(a2 != 0) + 1);
        if ( v8 < 0
          || (v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v11 + 200LL))(
                     v11,
                     *((_QWORD *)this + 6),
                     *((_QWORD *)this + 3),
                     (char *)this + 40),
              v8 < 0) )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 256LL))(v11, (unsigned int)*v9);
          *v9 = 0;
          *((_DWORD *)this + 10) = 0;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            (__int64 *)this + 2,
            &v11);
          *((_BYTE *)this + 32) = 1;
          *((_BYTE *)this + 33) = a2;
          *((_DWORD *)this + 14) = a3;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)v8;
}
