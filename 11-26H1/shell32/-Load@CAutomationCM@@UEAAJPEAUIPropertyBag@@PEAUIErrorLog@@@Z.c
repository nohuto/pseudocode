/*
 * XREFs of ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180427240
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1804270B0 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutomationCM::Load(CAutomationCM *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT Str; // edi
  __int64 v6; // r10
  HDSA v7; // rax
  int *v8; // rax
  int v9; // r9d
  BSTR bstrString; // [rsp+40h] [rbp-19h] BYREF
  BSTR v12; // [rsp+48h] [rbp-11h] BYREF
  VARIANTARG pitem; // [rsp+50h] [rbp-9h] BYREF
  GUID value; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int16 v15[16]; // [rsp+78h] [rbp+1Fh] BYREF

  CAutomationCM::InitNew(this);
  value = 0LL;
  Str = PSPropertyBag_ReadGUID(a2, L"CLSID", &value);
  if ( Str >= 0 )
  {
    Str = SHExtCoCreateInstance(
            &value,
            0LL,
            1025LL,
            *((_DWORD *)this + 14) != 0 ? 2 : 0,
            &GUID_00020400_0000_0000_c000_000000000046,
            (char *)this + 32);
    if ( Str >= 0 )
    {
      bstrString = 0LL;
      Str = PSPropertyBag_ReadBSTR(a2, L"method", &bstrString);
      if ( Str >= 0 )
      {
        v6 = *((_QWORD *)this + 4);
        v12 = bstrString;
        Str = (*(__int64 (__fastcall **)(__int64, GUID *, BSTR *, __int64, _DWORD, char *))(*(_QWORD *)v6 + 40LL))(
                v6,
                &GUID_NULL,
                &v12,
                1LL,
                0,
                (char *)this + 48);
        SysFreeString(bstrString);
        if ( Str >= 0 )
        {
          v7 = DSA_Create(24, 4);
          *((_QWORD *)this + 11) = v7;
          if ( v7 )
          {
            memset(&pitem, 0, sizeof(pitem));
            while ( 1 )
            {
              v8 = (int *)*((_QWORD *)this + 11);
              if ( v8 )
              {
                if ( *v8 >= 1000 )
                  break;
                v9 = *v8;
              }
              else
              {
                v9 = 0;
              }
              StringCchPrintfW(v15, 0x10uLL, L"param%d", (unsigned int)(v9 + 1));
              memset(&pitem, 0, sizeof(pitem));
              pitem.vt = 8;
              if ( ((int (__fastcall *)(struct IPropertyBag *, unsigned __int16 *, VARIANTARG *, _QWORD))a2->lpVtbl[1].QueryInterface)(
                     a2,
                     v15,
                     &pitem,
                     0LL) < 0 )
                break;
              if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) < 0 )
              {
                VariantClear(&pitem);
                goto LABEL_14;
              }
            }
            Str = PSPropertyBag_ReadStr(a2, L"command", (LPWSTR)this + 48, 260);
            if ( Str >= 0 )
            {
              Str = SHLoadIndirectString((PCWSTR)this + 48, (PWSTR)this + 48, 0x104u, 0LL);
              if ( Str >= 0 && PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 5) >= 0 )
              {
                PSPropertyBag_ReadStr(a2, L"propertiestext", (LPWSTR)this + 308, 260);
                SHLoadIndirectString((PCWSTR)this + 308, (PWSTR)this + 308, 0x104u, 0LL);
              }
            }
          }
          else
          {
LABEL_14:
            Str = -2147024882;
          }
        }
      }
    }
  }
  *((_DWORD *)this + 13) = Str >= 0;
  return (unsigned int)Str;
}
