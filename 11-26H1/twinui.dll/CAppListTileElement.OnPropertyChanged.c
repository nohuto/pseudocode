/*
 * XREFs of ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppListTileElement::OnPropertyChanged(
        CAppListTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char Bool; // bl
  __int64 *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int64 Descendent; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int8 v16; // al
  unsigned __int16 v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-28h] BYREF
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v20[3]; // [rsp+48h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))CAppListTileElement::PinnedProp) )
  {
    Bool = DirectUI::Value::GetBool((__int64)a5);
    *(_BYTE *)(*((_QWORD *)this + 50) + 328LL) = Bool;
    v10 = (__int64 *)*((_QWORD *)this + 51);
    v11 = *v10;
    LOBYTE(v11) = Bool;
    (*(void (__fastcall **)(__int64 *, __int64))(*v10 + 48))(v10, v11);
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 52), Bool);
    v12 = StrToID((__int64)L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v12);
    DirectUI::Element::SetLayoutPos(Descendent, Bool != 0 ? 2 : -3);
    if ( Bool )
    {
      memset(v20, 0, sizeof(v20));
      v18 = 0LL;
      v17 = 0;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x11FAu,
             v14,
             (const unsigned __int16 **)&v18,
             &v17)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v20,
                  (__int64)v18,
                  (IRawElementProviderSimple *)v17) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus((__int64)this, (__int64)v20[0]);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    }
    else
    {
      v15 = DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue((__int64)this, v15);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
  {
    if ( (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) != 4
      && (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) != 5
      && (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) != 7 )
    {
      v19 = 0LL;
      v18 = 0LL;
      v16 = DirectUI::Value::GetBool((__int64)a5);
      DirectUI::DuiPVLTrigger::TriggerTap(&v19, this, (v16 ^ 1) + 4, 0LL, 0LL);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v19);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    *((_BYTE *)this + 457) = 0;
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
