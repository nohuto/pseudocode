/*
 * XREFs of ?SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z @ 0x1802E7D60
 * Callers:
 *     ?_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60E8 (-_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??9?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1801DF1DC (--9-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C (-GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802E6C94 (-GetUiaCaption@CGridGroup@@QEAAJPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48 (-RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z.c)
 */

void __fastcall CGridGroup::SetDropEffectHint(CGridGroup *this, struct CGridGroup *a2, struct CGridGroup *a3)
{
  int v3; // esi
  int v4; // edi
  unsigned __int16 *v5; // r12
  unsigned __int16 *v6; // r14
  int v7; // r15d
  int UiaCaption; // eax
  int v11; // eax
  char v12; // al
  unsigned __int16 *v13; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  unsigned __int16 *v22; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  __int64 v24; // [rsp+78h] [rbp-8h]
  int v25; // [rsp+C0h] [rbp+40h] BYREF
  CGridGroup *v26; // [rsp+C8h] [rbp+48h]
  int v27; // [rsp+D0h] [rbp+50h] BYREF

  v26 = a2;
  v3 = 0;
  v4 = 0;
  v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v7 = 0;
  v15 = 0LL;
  v25 = 0;
  v27 = 0;
  v16 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    UiaCaption = CGridGroup::GetUiaCaption(v26, (enum GRID_UIA_CAPTION_FORMAT *)&v25, &v16);
    v3 = v25;
    v7 = UiaCaption;
    v5 = v16;
  }
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v11 = CGridGroup::GetUiaCaption(a3, (enum GRID_UIA_CAPTION_FORMAT *)&v27, &v13);
    v4 = v27;
    v7 = v11;
    v6 = v13;
  }
  if ( !*((_BYTE *)this + 578)
    || *((_DWORD *)this + 110) != v3
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
         (const WCHAR **)this + 56,
         (const WCHAR *)v5)
    || *((_DWORD *)this + 118) != v4
    || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
                (const WCHAR **)this + 60,
                (const WCHAR *)v6)) != 0 )
  {
    v12 = 1;
  }
  if ( v7 >= 0 && v12 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    CGridGroup::GetDropEffect(this, &v22);
    *((_DWORD *)this + 110) = v3;
    *((_BYTE *)this + 578) = 1;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 448,
      (__int64)v5,
      0xFFFFFFFFFFFFFFFFuLL);
    *((_DWORD *)this + 118) = v4;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 480,
      (__int64)v6,
      0xFFFFFFFFFFFFFFFFuLL);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    CGridGroup::GetDropEffect(this, &v19);
    RaiseUiaDragDropEffectChangedEvents(this, v22, v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
