/*
 * XREFs of ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CAutomationCM@@UEAAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_InsertItem
 */

__int64 __fastcall CAutomationCM::Load(CAutomationCM *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int Instance; // edi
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
  Instance = PSPropertyBag_ReadGUID(a2, L"CLSID", &value);
  if ( Instance >= 0 )
  {
    Instance = SHExtCoCreateInstance(
                 (__int64)&value,
                 0LL,
                 1025LL,
                 *((_DWORD *)this + 14) != 0 ? 2 : 0,
                 (__int64)&GUID_00020400_0000_0000_c000_000000000046,
                 (__int64)this + 32);
    if ( Instance >= 0 )
    {
      bstrString = 0LL;
      Instance = PSPropertyBag_ReadBSTR(a2, L"method", &bstrString);
      if ( Instance >= 0 )
      {
        v6 = *((_QWORD *)this + 4);
        v12 = bstrString;
        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, BSTR *, __int64, _DWORD, char *))(*(_QWORD *)v6 + 40LL))(
                     v6,
                     &GUID_NULL,
                     &v12,
                     1LL,
                     0,
                     (char *)this + 48);
        SysFreeString(bstrString);
        if ( Instance >= 0 )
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
                {
                  break;
                }
                v9 = *v8;
              }
              else
              {
                v9 = 0;
              }
              StringCchPrintfW(v15, 0x10uLL, L"param%d", (unsigned int)(v9 + 1));
              memset(&pitem, 0, sizeof(pitem));
              pitem.vt = 8;
              if ( ((int (__fastcall *)(struct IPropertyBag *, unsigned __int16 *, VARIANTARG *, _QWORD))a2->lpVtbl->Read)(
                     a2,
                     v15,
                     &pitem,
                     0LL) < 0 )
              {
                break;
              }
              if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) < 0 )
              {
                VariantClear(&pitem);
                goto LABEL_14;
              }
            }
            Instance = PSPropertyBag_ReadStr(a2, L"command", (LPWSTR)this + 48, 260);
            if ( Instance >= 0 )
            {
              Instance = SHLoadIndirectString((PCWSTR)this + 48, (PWSTR)this + 48, 0x104u, 0LL);
              if ( Instance >= 0 && PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 5) >= 0 )
              {
                PSPropertyBag_ReadStr(a2, L"propertiestext", (LPWSTR)this + 308, 260);
                SHLoadIndirectString((PCWSTR)this + 308, (PWSTR)this + 308, 0x104u, 0LL);
              }
            }
          }
          else
          {
LABEL_14:
            Instance = -2147024882;
          }
        }
      }
    }
  }
  *((_DWORD *)this + 13) = Instance >= 0;
  return (unsigned int)Instance;
}
