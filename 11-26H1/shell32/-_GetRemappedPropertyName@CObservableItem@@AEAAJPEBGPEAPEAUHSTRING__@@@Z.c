/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18037E600
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18037E7B0 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18037F48C (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803761E4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *); // rbx
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  int v9; // ebx
  HSTRING v10; // rax
  HSTRING v11; // rcx
  HSTRING_HEADER v13; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  v14 = a2;
  *a3 = 0LL;
  v15[0] = 0;
  string = 0LL;
  v5 = *((_QWORD *)this + 25);
  if ( v5
    && (v6 = *(__int64 (__fastcall **)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *))(*(_QWORD *)v5 + 48LL),
        WindowsDeleteString(0LL),
        string = 0LL,
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v14, v7),
        v9 = v6(v5, this, v8[1].Reserved.Reserved1, v15, &string),
        v9 >= 0)
    && v15[0]
    || (v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (__int64 *)&v14, (char)a3), v9 >= 0) )
  {
    v10 = string;
    v11 = 0LL;
    string = 0LL;
    *a3 = v10;
  }
  else
  {
    v11 = string;
  }
  WindowsDeleteString(v11);
  return (unsigned int)v9;
}
