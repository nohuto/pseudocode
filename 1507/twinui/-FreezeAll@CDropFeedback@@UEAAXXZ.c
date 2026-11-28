/*
 * XREFs of ?FreezeAll@CDropFeedback@@UEAAXXZ @ 0x1804D4820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDropFeedback::FreezeAll(CDropFeedback *this)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  __int64 v4; // rdi
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 13);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 13), &v5);
    for ( i = 0; i < v5; ++i )
    {
      v6 = 0LL;
      v4 = *((_QWORD *)this + 13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 176LL))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
}
