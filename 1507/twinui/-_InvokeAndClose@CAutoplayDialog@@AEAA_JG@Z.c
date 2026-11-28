/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801F4844
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801F2E10 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x1801EE0A0 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1801EE470 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801F5C1C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801F66D8 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801F6B90 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801F6F48 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this)
{
  PCWSTR *v1; // rsi
  struct IAutoplayHandler *v2; // rbx
  int v4; // r15d
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  struct IAutoplayHandler *v7; // rbx
  _WORD *v8; // rax
  struct IAutoplayHandler *v9; // rbx
  _BOOL8 v10; // rbx
  struct IAutoplayHandler *ppv; // [rsp+60h] [rbp+30h] BYREF

  *((_DWORD *)this + 100) = 1;
  v1 = (PCWSTR *)((char *)this + 344);
  v2 = 0LL;
  ppv = 0LL;
  v4 = 0;
  if ( !*((_QWORD *)this + 43) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( (int)CAutoPlayHandlerChooser::GetSelectedHandler(this, &ppv) < 0 )
      goto LABEL_51;
    v4 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)ppv + 32LL))(ppv, v1);
    if ( v4 < 0 )
      goto LABEL_51;
    v2 = ppv;
  }
  if ( *((_QWORD *)this + 55) )
  {
    if ( (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v2 + 128LL))(v2, *((_QWORD *)this + 2)) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 136LL))(
           ppv,
           *((_QWORD *)this + 55)) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, char *))(*(_QWORD *)ppv + 144LL))(ppv, (char *)this + 112) >= 0 )
    {
LABEL_50:
      (*(void (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 184LL))(ppv, *((_QWORD *)this + 28));
    }
  }
  else if ( *((_QWORD *)this + 42) )
  {
    v5 = *((_QWORD *)this + 52);
    if ( v5 )
    {
      v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR, unsigned __int64))(*(_QWORD *)v5 + 104LL))(
        *((_QWORD *)this + 52),
        0LL,
        *v1,
        v6);
      if ( *((_DWORD *)this + 74) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
          *((_QWORD *)this + 52),
          1LL,
          *v1,
          v6);
      }
      else if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
          *((_QWORD *)this + 52),
          1LL,
          L"MSPromptEachTime",
          v6);
      }
    }
    if ( StrCmpW(*v1, L"MSTakeNoAction") )
    {
      v7 = ppv;
      if ( !ppv )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &CLSID_AutoplayHandler,
               0LL,
               3u,
               &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
               (LPVOID *)&ppv) < 0
          || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1) < 0 )
        {
          goto LABEL_51;
        }
        v7 = ppv;
      }
      (*(void (__fastcall **)(struct IAutoplayHandler *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 192LL))(
        v7,
        *((_QWORD *)this + 42),
        *((unsigned int *)this + 88),
        *((unsigned int *)this + 83));
    }
  }
  else
  {
    v8 = (_WORD *)*((_QWORD *)this + 54);
    if ( v8 && *v8 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
        *((_QWORD *)this + 51),
        0LL,
        *v1);
      if ( *((_DWORD *)this + 74) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
          *((_QWORD *)this + 51),
          1LL,
          *v1);
      }
      else if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
          *((_QWORD *)this + 51),
          1LL,
          L"MSPromptEachTime");
      }
      if ( StrCmpW(*v1, L"MSTakeNoAction") )
      {
        v9 = ppv;
        if ( !ppv )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                 (LPVOID *)&ppv) < 0
            || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1) < 0 )
          {
            goto LABEL_51;
          }
          v9 = ppv;
        }
        (*(void (__fastcall **)(struct IAutoplayHandler *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 192LL))(
          v9,
          *((_QWORD *)this + 54),
          *((unsigned int *)this + 88),
          *((unsigned int *)this + 83));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
        *((_QWORD *)this + 51),
        0LL,
        *v1);
      if ( *((_DWORD *)this + 74) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
          *((_QWORD *)this + 51),
          1LL,
          *v1);
      }
      else if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
          *((_QWORD *)this + 51),
          1LL,
          L"MSPromptEachTime");
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
      if ( StrCmpW(*v1, L"MSTakeNoAction") )
      {
        if ( !ppv )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                 (LPVOID *)&ppv) < 0
            || (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1) < 0 )
          {
            goto LABEL_51;
          }
          v4 = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv);
        }
        if ( v4 < 0 )
          goto LABEL_51;
        if ( !*((_DWORD *)this + 83) )
          CAutoplayDialog::_UpdateConsent(this, ppv);
        goto LABEL_50;
      }
    }
  }
LABEL_51:
  CAutoplayDialog::_ReportSqm(this, ppv);
  if ( *((_DWORD *)this + 83) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v10 = CAutoPlayHandlerChooser::OnCancel(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v10;
}
