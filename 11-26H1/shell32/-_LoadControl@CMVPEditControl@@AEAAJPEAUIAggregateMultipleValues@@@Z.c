/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18043D71C
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x18043DA18 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x18001BAE0 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z @ 0x1804390F8 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX_ea_1804390F8.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18043CCF8 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18043D384 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180440184 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1804403F4 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 *     ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z @ 0x1804C996C (-GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  int DisplayValueForValue; // esi
  const char *v6; // r9
  void *v7; // rcx
  unsigned int v8; // r14d
  unsigned __int16 v9; // r12
  const unsigned __int16 *v10; // rbx
  const struct _GUID *v11; // r8
  void *v12; // rbx
  __int64 v13; // r8
  const char *v14; // r9
  void *v16; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v19; // [rsp+60h] [rbp-29h]
  __int16 v20; // [rsp+62h] [rbp-27h]
  int v21; // [rsp+64h] [rbp-25h]
  int v22; // [rsp+68h] [rbp-21h]
  int v23; // [rsp+6Ch] [rbp-1Dh]
  int v24; // [rsp+70h] [rbp-19h] BYREF
  int v25; // [rsp+74h] [rbp-15h] BYREF
  struct IAccPropServices *v26; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+80h] [rbp-9h] BYREF
  GUID v28; // [rsp+A0h] [rbp+17h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[76] = 0LL;
  v25 = 0;
  DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(
                           a2,
                           &v25);
  v7 = 0LL;
  v16 = 0LL;
  v8 = 0;
  if ( DisplayValueForValue >= 0 )
  {
    do
    {
      if ( (int)v8 >= v25 )
        break;
      memset(&propvarIn, 0, sizeof(propvarIn));
      DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
                               a2,
                               v8,
                               &propvarIn);
      if ( DisplayValueForValue >= 0 )
      {
        v24 = 0;
        DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
                                 a2,
                                 v8,
                                 &v24);
        if ( DisplayValueForValue >= 0 && (v24 & 4) == 0 )
        {
          pv = 0LL;
          v9 = *(_WORD *)this[55];
          v10 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
          *(_QWORD *)&v28.Data1 = v10;
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   (CMVPEditControl *)this,
                                   v10,
                                   v9,
                                   (unsigned __int16 **)&pv);
          if ( !DisplayValueForValue )
          {
            v20 = 0;
            v23 = 0;
            v18[0] = v10;
            v12 = pv;
            v18[1] = pv;
            v19 = v9;
            v22 = v24 & 1;
            v21 = v24 & 2;
            DisplayValueForValue = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v18, v11);
            wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *>(
              &v16,
              &v28,
              v13,
              v14);
            CoTaskMemFree(v12);
          }
        }
        PropVariantClear(&propvarIn);
      }
      ++v8;
    }
    while ( DisplayValueForValue >= 0 );
    v7 = v16;
  }
  *(_QWORD *)&v28.Data1 = v7;
  *(_QWORD *)v28.Data4 = this[79];
  wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v16,
    &v28,
    2LL,
    v6);
  v26 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&v26);
  if ( (int)CPropertyControlBase::GetAccPropServices((CPropertyControlBase *)this, &v26) >= 0 )
  {
    v28 = PROPID_ACC_NAME;
    ((void (__fastcall *)(struct IAccPropServices *, HWND, __int64, _QWORD, GUID *, void *))v26->lpVtbl->SetHwndPropStr)(
      v26,
      this[44],
      4294967292LL,
      0LL,
      &v28,
      v16);
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[76] = 0LL;
  SendMessageW(this[44], 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v16);
  return (unsigned int)DisplayValueForValue;
}
