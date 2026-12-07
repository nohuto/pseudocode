/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *); // rbx
  HSTRING_HEADER *v7; // rax
  int v8; // ebx
  HSTRING v9; // rax
  HSTRING v10; // rcx
  HSTRING_HEADER v12; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  v13 = a2;
  *a3 = 0LL;
  v14[0] = 0;
  string = 0LL;
  v5 = *((_QWORD *)this + 25);
  if ( v5
    && (v6 = *(__int64 (__fastcall **)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *))(*(_QWORD *)v5 + 48LL),
        WindowsDeleteString(0LL),
        string = 0LL,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v13),
        v8 = v6(v5, this, v7[1].Reserved.Reserved1, v14, &string),
        v8 >= 0)
    && v14[0]
    || (v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (__int64 *)&v13, (char)a3), v8 >= 0) )
  {
    v9 = string;
    v10 = 0LL;
    string = 0LL;
    *a3 = v9;
  }
  else
  {
    v10 = string;
  }
  WindowsDeleteString(v10);
  return (unsigned int)v8;
}
