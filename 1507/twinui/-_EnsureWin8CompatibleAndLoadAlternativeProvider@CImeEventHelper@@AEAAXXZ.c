/*
 * XREFs of ?_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ @ 0x180568924
 * Callers:
 *     ?IsImeWin8Compatible@CImeEventHelper@@UEAAHXZ @ 0x180566F70 (-IsImeWin8Compatible@CImeEventHelper@@UEAAHXZ.c)
 *     ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20 (-UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureTextServiceInfo@CImeEventHelper@@AEAAJXZ @ 0x1805687F8 (-_EnsureTextServiceInfo@CImeEventHelper@@AEAAJXZ.c)
 *     ?_IsUILessModeSupported@CImeEventHelper@@AEAA_NAEBU_GUID@@@Z @ 0x180568EA0 (-_IsUILessModeSupported@CImeEventHelper@@AEAA_NAEBU_GUID@@@Z.c)
 */

void __fastcall CImeEventHelper::_EnsureWin8CompatibleAndLoadAlternativeProvider(CImeEventHelper *this)
{
  unsigned int v1; // r14d
  __int64 v3; // rdi
  int v4; // ebx
  int v5; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 68) )
  {
    if ( *((_DWORD *)this + 69) == 1 )
    {
      *((_DWORD *)this + 68) = 2;
    }
    else
    {
      if ( (int)CImeEventHelper::_EnsureTextServiceInfo(this) < 0 )
        goto LABEL_10;
      v3 = *((_QWORD *)this + 8);
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      v4 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v3 + 88LL))(v3, (char *)this + 236, &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v6 + 40LL))(
               v6,
               &GUID_NULL,
               &GUID_87a2ad8f_f27b_4920_8501_67602280175d,
               (char *)this + 112);
        if ( v4 < 0 )
        {
          *((_DWORD *)this + 68) = 2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
          v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 &GUID_NULL,
                 &GUID_ea163ce2_7a65_4506_82a3_c528215da64e,
                 (char *)this + 120);
        }
        else
        {
          *((_DWORD *)this + 68) = 2
                                 - CImeEventHelper::_IsUILessModeSupported(
                                     this,
                                     (const struct _GUID *)((char *)this + 236));
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      if ( v4 < 0 )
LABEL_10:
        *((_DWORD *)this + 68) = 2;
    }
    v5 = *((_DWORD *)this + 68);
    if ( *((_DWORD *)this + 70) != v5 )
    {
      *((_DWORD *)this + 70) = v5;
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
             *((_QWORD *)this + 18),
             &GUID_4a229da7_95e5_4214_ab60_554a415e713a,
             &v6) >= 0 )
      {
        LOBYTE(v1) = *((_DWORD *)this + 68) == 1;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, v1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
}
