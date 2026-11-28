/*
 * XREFs of ?_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z @ 0x1802E8DC0
 * Callers:
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630 (-OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??9?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1801DF1DC (--9-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18027D6C8 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

void __fastcall CGridGroup::_CommitGroupNameToDataLayer(CGridGroup *this, char a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  const unsigned __int16 *ContentString; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  void *v10[3]; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Value *v11; // [rsp+70h] [rbp+10h] BYREF

  v4 = (DirectUI::Element *)*((_QWORD *)this + 52);
  if ( v4 && (a2 || DirectUI::Element::GetKeyWithin(v4)) )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 52);
    v11 = 0LL;
    memset(v10, 0, sizeof(v10));
    v8 = GridGroupRenameEvent::GridGroupRenameEventType;
    v9 = *((_QWORD *)this + 30);
    ContentString = DirectUI::Element::GetContentString(v5, &v11);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v10,
                (__int64)ContentString,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v10);
      if ( a2
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
             (const WCHAR **)this + 66,
             (const WCHAR *)v10[0]) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 528,
          (__int64 *)v10);
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v7, 1, 0);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    CValuePtr::Release(&v11);
  }
}
