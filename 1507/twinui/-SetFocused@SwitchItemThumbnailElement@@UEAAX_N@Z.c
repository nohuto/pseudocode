/*
 * XREFs of ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x180096170
 * Callers:
 *     <none>
 * Callees:
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x180086930 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800964A0 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::SetFocused(SwitchItemThumbnailElement *this, volatile int *a2)
{
  _QWORD *v3; // rbx
  void (__fastcall *v4)(struct _GUID *, const struct _GUID *); // rdi
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rdx
  struct _GUID *v8; // rcx
  unsigned int (__fastcall *v9)(CSwitchThumbnailFactory *, volatile int *); // rdi
  CSwitchThumbnailFactory *(__fastcall *v10)(CSwitchThumbnailFactory *, char); // rdi
  CSwitchThumbnailFactory *v11[2]; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+34h] [rbp-54h]
  __int64 v14; // [rsp+3Ch] [rbp-4Ch]
  __int64 v15; // [rsp+44h] [rbp-44h]
  __int64 v16; // [rsp+4Ch] [rbp-3Ch]
  int v17; // [rsp+54h] [rbp-34h]

  if ( *((_BYTE *)this + 168) != (_BYTE)a2 )
  {
    *((_BYTE *)this + 168) = (_BYTE)a2;
    CMultitaskingViewElementBase::_RaiseFocusEvent((IRawElementProviderSimple *)this);
  }
  if ( !*((_BYTE *)this + 168) && *((_QWORD *)this + 20) )
    (*(void (__fastcall **)(SwitchItemThumbnailElement *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
  v3 = (_QWORD *)*((_QWORD *)this + 27);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*v3 + 8LL))(*((_QWORD *)this + 27));
  v11[0] = (CSwitchThumbnailFactory *)v3;
  if ( v3 )
    (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
  v11[1] = 0LL;
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*v3 + 24LL);
    if ( (char *)v4 == (char *)CSwitchThumbnailFactory::BeginUpdates )
    {
      v5 = v3[4];
      v4 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)v5 + 24LL);
      if ( v4 == CSwitchThumbnailDeviceManager::BeginUpdates )
      {
        if ( ++*(_DWORD *)(v5 + 116) == 1 )
        {
          v6 = *(_QWORD *)(v5 + 16);
          if ( v6 )
          {
            if ( *(_QWORD *)(v5 + 24) )
            {
              v12 = 0;
              v13 = 0LL;
              v14 = 0LL;
              v15 = 0LL;
              v16 = 0LL;
              v17 = 0;
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 40LL))(v6, &v12);
              *(double *)(v5 + 120) = (double)SHIDWORD(v16) / (double)SHIDWORD(v15);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v5 + 24) + 72LL))(
                *(_QWORD *)(v5 + 24),
                v7,
                0LL);
            }
          }
        }
        goto LABEL_20;
      }
      v8 = (struct _GUID *)v3[4];
    }
    else
    {
      v8 = (struct _GUID *)v3;
    }
    v4(v8, &GUID_NULL);
LABEL_20:
    v9 = *(unsigned int (__fastcall **)(CSwitchThumbnailFactory *, volatile int *))(*v3 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v3 + 12), a2) )
      {
        v10 = *(CSwitchThumbnailFactory *(__fastcall **)(CSwitchThumbnailFactory *, char))(*v3 + 128LL);
        if ( v10 == CSwitchThumbnailFactory::`vector deleting destructor' )
          CSwitchThumbnailFactory::`vector deleting destructor'((CSwitchThumbnailFactory *)v3, 1);
        else
          v10((CSwitchThumbnailFactory *)v3, 1);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))v9)(v3);
    }
  }
  SwitchItemThumbnailElement::UpdateThumbnailBorder(this);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v11);
}
