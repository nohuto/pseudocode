/*
 * XREFs of ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801F4510
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F5164 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1801ED2E0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801EEE30 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x1801EF1A0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801EF5A4 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1801F5ABC (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801F6E90 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::_CheckForNewHandlers(CAutoplayDialog *this, int a2)
{
  int v2; // ebx
  int v5; // eax
  unsigned __int64 v6; // rbp
  int v7; // eax
  struct IAutoplayHandlerList *v8; // rdx
  unsigned int v9; // r8d
  int v10; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF
  struct IAutoplayHandlerList *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = 1;
  if ( !*((_DWORD *)this + 106) )
  {
    v5 = *((_DWORD *)this + 97);
    v13 = 0LL;
    v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(v5 != 0);
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, struct IAutoplayHandlerList **))(**((_QWORD **)this + 52)
                                                                                               + 136LL))(
             *((_QWORD *)this + 52),
             v6,
             &v13);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IAutoplayHandlerList **))(**((_QWORD **)this + 51) + 136LL))(
             *((_QWORD *)this + 51),
             &v13);
    }
    v2 = v7;
    if ( v7 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
      if ( v2 >= 0 )
      {
        v2 = 1;
        if ( v12 > 0 )
        {
          v8 = v13;
          *((_DWORD *)this + 118) = 1;
          v2 = CAutoplayDialog::_PopulateUIFromNewHandlerList(this, v8);
          if ( v2 >= 0 )
          {
            v9 = *((_DWORD *)this + 88);
            *((_DWORD *)this + 82) = *((_DWORD *)this + 82) & 0xFFFFFFF3 | 4;
            CAutoPlayHandlerChooser::AppendID(this, L"NewOptions", v9);
            CAutoPlayHandlerChooser::ShowTimeout(this, 0, 1);
            CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(this, 1, *((_DWORD *)this + 88), a2);
            v10 = CAutoplayDialog::_TryShowUI(this);
            if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024713 )
            {
              if ( a2 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
                  *((_QWORD *)this + 52),
                  1LL,
                  0LL,
                  v6);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
                  *((_QWORD *)this + 52),
                  1LL,
                  *((_QWORD *)this + 43),
                  v6);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 104LL))(
                  *((_QWORD *)this + 51),
                  1LL,
                  0LL);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 104LL))(
                  *((_QWORD *)this + 51),
                  1LL,
                  *((_QWORD *)this + 43));
              }
            }
            CAutoPlayHandlerChooser::SelectHandler(this, *((const unsigned __int16 **)this + 43));
            CoTaskMemFree(*((LPVOID *)this + 43));
            *((_QWORD *)this + 43) = 0LL;
            v2 = 0;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)v2;
}
