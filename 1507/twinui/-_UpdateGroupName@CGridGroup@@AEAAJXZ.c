/*
 * XREFs of ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4
 * Callers:
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E74D0 (-OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630 (-OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@.c)
 *     ?SetGroupName@CGridGroup@@QEAAJPEBG@Z @ 0x1802E8184 (-SetGroupName@CGridGroup@@QEAAJPEBG@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890 (-_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z.c)
 *     ?_UpdateEditBoxClass@CGridGroup@@AEAAXXZ @ 0x1802E9DBC (-_UpdateEditBoxClass@CGridGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CGridGroup::_UpdateGroupName(CGridGroup *this)
{
  const unsigned __int16 **v1; // r14
  unsigned int v3; // ebp
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // r15
  DirectUI::Element *v7; // rcx
  const unsigned __int16 *v8; // rdx
  bool HasLength; // al
  DirectUI::Element *v10; // rbx
  const struct DirectUI::PropertyInfo *v11; // rax
  unsigned __int16 v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+10h] BYREF

  v1 = (const unsigned __int16 **)((char *)this + 504);
  v3 = -2147024882;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 63)
    || Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x100Au,
         v4,
         (const unsigned __int16 **)&v14,
         &v13)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v1,
              (__int64)v14,
              v13) >= 0 )
  {
    v5 = CGridGroup::_SetGroupNameLabel(this, *((const unsigned __int16 **)this + 66));
    *((_BYTE *)this + 589) = 0;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 52);
      if ( v6 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 272LL))(*((_QWORD *)this + 52))
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 66) )
        {
          HasLength = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 66);
          v7 = (DirectUI::Element *)*((_QWORD *)this + 52);
          if ( !HasLength )
          {
            DirectUI::Element::SetContentString(v7, *v1);
            *((_BYTE *)this + 589) = 1;
LABEL_13:
            CGridGroup::_UpdateEditBoxClass(this);
            if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 272LL))(*((_QWORD *)this + 52)) )
              DirectUI::TouchEdit2::SetCaretPosition(*((DirectUI::TouchEdit2 **)this + 52), 0);
            return v3;
          }
          v8 = (const unsigned __int16 *)*((_QWORD *)this + 66);
        }
        else
        {
          v7 = (DirectUI::Element *)*((_QWORD *)this + 52);
          v8 = (const unsigned __int16 *)&pszStr1;
        }
        DirectUI::Element::SetContentString(v7, v8);
        v10 = (DirectUI::Element *)*((_QWORD *)this + 52);
        v11 = DirectUI::Element::ClassProp();
        DirectUI::Element::RemoveLocalValue(v10, v11);
        goto LABEL_13;
      }
    }
  }
  return v3;
}
