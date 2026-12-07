/*
 * XREFs of ?_ShowWizard@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callees:
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     __security_check_cookie
 *     DPA_DestroyCallback
 *     LinkWindow_RegisterClass
 *     memset_0
 *     PropertySheetW
 *     SHPropertyBag_ReadBOOLDef
 */

__int64 __fastcall CCDBurn::_ShowWizard(CCDBurn *this)
{
  IPropertyBag *v2; // rcx
  UINT v3; // esi
  unsigned int i; // r14d
  __int64 v5; // rbx
  HPROPSHEETPAGE PropPageFromInfo; // rax
  __int64 v7; // r8
  int v8; // ebx
  IPropertyBag *v9; // rcx
  DWORD v10; // ebx
  struct _DPA *v11; // rcx
  __int64 result; // rax
  unsigned int v13[4]; // [rsp+20h] [rbp-59h] BYREF
  PROPSHEETHEADERW_V2 v14; // [rsp+30h] [rbp-49h] BYREF
  DWORD value; // [rsp+90h] [rbp+17h] BYREF

  LinkWindow_RegisterClass();
  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  *((_DWORD *)this + 178) = 0;
  v13[0] = 0;
  SHPropertyBag_ReadBOOLDef(v2, L"Erase", (BOOL *)v13, 0);
  if ( v13[0] )
  {
    v3 = 5;
  }
  else
  {
    v3 = (unsigned int)CCDBurn::_StagingAreaHasFiles((const unsigned __int16 *)this + 66) == 0 ? 0xC : 0;
  }
  for ( i = 0; i < 0xD; ++i )
  {
    v5 = (int)i;
    PropPageFromInfo = _CreatePropPageFromInfo(
                         (const struct CDBURN_WIZPAGE *)((char *)&unk_1805FCE40 + 16 * (int)i),
                         (LPARAM)this);
    *((_QWORD *)this + v5 + 100) = PropPageFromInfo;
  }
  v13[0] = 0;
  v8 = CCDBurn::_FillExtensionDPA(this, (struct _PSP **)this + 113, v7, v13);
  if ( v8 >= 0 )
  {
    memset_0(&v14, 0, sizeof(v14));
    v14.hInstance = g_hinst;
    v14.dwSize = 96;
    v14.dwFlags = 16418;
    v14.pszCaption = (LPCWSTR)12579;
    GetStockIcon(11LL, 257LL, (__int64)&v14.hIcon);
    v14.ppsp = (LPCPROPSHEETPAGEW)((char *)this + 800);
    v14.nPages = v13[0] + 13;
    v14.nStartPage = v3;
    PropertySheetW(&v14);
    v9 = (IPropertyBag *)*((_QWORD *)this + 86);
    value = 0;
    v10 = -2147467259;
    if ( PSPropertyBag_ReadDWORD(v9, L"HR", &value) >= 0 )
    {
      v10 = value;
    }
    v8 = v10 >> 31;
    if ( v14.hIcon )
    {
      DestroyIcon(v14.hIcon);
    }
  }
  v11 = (struct _DPA *)*((_QWORD *)this + 99);
  if ( v11 )
  {
    DPA_DestroyCallback(v11, ReleaseCallback, 0LL);
  }
  CCDBurn::_LockCurrentDrive(this, 0, 0);
  result = (unsigned int)v8;
  CCDBurn::s_hwndWiz = 0LL;
  return result;
}
