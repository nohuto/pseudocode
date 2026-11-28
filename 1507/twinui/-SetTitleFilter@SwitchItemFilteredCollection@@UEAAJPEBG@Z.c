/*
 * XREFs of ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x18038B870
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800B0EB0 (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x18038BC20 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::SetTitleFilter(
        SwitchItemFilteredCollection *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // ebp
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  struct IObservableItem *v14; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 80) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 291LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    v7 = 0;
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = 0LL;
        v8 = *((_QWORD *)this + 2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IObservableItem **))(*(_QWORD *)v8 + 32LL))(
               v8,
               v7,
               &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
               &v14);
        v5 = v9;
        if ( v9 < 0 )
          break;
        v9 = SwitchItemFilteredCollection::_RegisterItemForTitleChanges(
               (SwitchItemFilteredCollection *)((char *)this - 160),
               v14);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 296LL;
          goto LABEL_13;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        if ( ++v7 >= v13 )
          goto LABEL_8;
      }
      v10 = 295LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      return v5;
    }
LABEL_8:
    *((_BYTE *)this + 80) = 1;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 56,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 302LL;
    goto LABEL_16;
  }
  v4 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((SwitchItemFilteredCollection *)((char *)this - 160));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 304LL;
    goto LABEL_16;
  }
  return v5;
}
