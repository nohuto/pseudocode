/*
 * XREFs of ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180379310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x18037926C (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18037E7B0 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CObservableItem::GetPropertyValue(CObservableItem *this, HSTRING a2, struct IInspectable **a3)
{
  bool v6; // zf
  __int64 (*v7)(void); // rax
  int v8; // ebx
  const WCHAR *StringRawBuffer; // rax

  *a3 = 0LL;
  v6 = (unsigned int)GetPropertyNamespace(a2) == 2;
  v7 = *(__int64 (**)(void))(**((_QWORD **)this + 13) + 56LL);
  if ( v6 )
  {
    v8 = v7();
    if ( v8 == 1 )
      return 0;
  }
  else
  {
    v8 = v7();
    if ( v8 != 1 )
      goto LABEL_5;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( *((_QWORD *)this + 19) )
      return (unsigned int)CObservableItem::_GetSystemPropertyHelper((CObservableItem *)((char *)this - 48), a2, a3);
    v8 = 0;
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemsGroup", -1, 1) == 2 )
    {
LABEL_5:
      if ( v8 >= 0 )
        return (unsigned int)CObservableItem::_GetSystemPropertyHelper((CObservableItem *)((char *)this - 48), a2, a3);
    }
  }
  return (unsigned int)v8;
}
