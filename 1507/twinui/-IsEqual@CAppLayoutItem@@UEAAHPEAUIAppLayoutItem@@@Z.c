/*
 * XREFs of ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180575570
 * Callers:
 *     ?IsEqual@CAppLayoutItem@@W7EAAHPEAUIAppLayoutItem@@@Z @ 0x180161010 (-IsEqual@CAppLayoutItem@@W7EAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutItem::IsEqual(CAppLayoutItem *this, struct IAppLayoutItem *a2)
{
  int v3; // r13d
  unsigned __int8 v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rax
  RECT rc2; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+34h] [rbp-Ch]

  v3 = *((_DWORD *)this + 6);
  if ( v3 == (*(unsigned int (__fastcall **)(struct IAppLayoutItem *))(*(_QWORD *)a2 + 24LL))(a2) )
  {
    v5 = 1;
    v6 = 1;
    if ( v3 != 1 )
      goto LABEL_6;
    *(_QWORD *)&rc2.left = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc2.left);
    if ( (*(int (__fastcall **)(struct IAppLayoutItem *, GUID *, RECT *))(*(_QWORD *)a2 + 40LL))(
           a2,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           &rc2) >= 0 )
      v6 = SHIsSameObject(*(CMultitaskingViewElementBase **)&rc2.left, *((CMultitaskingViewElementBase **)this + 4));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc2.left);
    if ( v6 )
    {
LABEL_6:
      v7 = *(_QWORD *)a2;
      *(_QWORD *)&rc2.left = 0LL;
      *(_QWORD *)&rc2.right = 0LL;
      (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, RECT *))(v7 + 48))(a2, 0LL, &rc2);
      v6 = EqualRect((const RECT *)((char *)this + 40), &rc2);
      if ( v6 )
      {
        v8 = *(_QWORD *)a2;
        *(_QWORD *)&rc2.left = 0LL;
        *(_QWORD *)&rc2.right = 0LL;
        (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, RECT *))(v8 + 48))(a2, 1LL, &rc2);
        v6 = EqualRect((const RECT *)((char *)this + 56), &rc2);
        if ( v6 )
        {
          (*(void (__fastcall **)(struct IAppLayoutItem *, RECT *))(*(_QWORD *)a2 + 56LL))(a2, &rc2);
          if ( *((_DWORD *)this + 18) != rc2.left
            || *((_DWORD *)this + 19) != rc2.top
            || *((_DWORD *)this + 20) != rc2.right
            || *((_DWORD *)this + 21) != rc2.bottom
            || *((_DWORD *)this + 23) != v12
            || *((_DWORD *)this + 22) != v11 )
          {
            return 0;
          }
          return v5;
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v6;
}
