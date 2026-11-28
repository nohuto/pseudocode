/*
 * XREFs of ?_HandleSwatchFocusChangeEvent@CLauncherPersonalizeUI@@AEAAXPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEAUKeyboardEvent@3@III@Z @ 0x1804560D0
 * Callers:
 *     ?OnListenedInput@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180454DB0 (-OnListenedInput@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_HandleSwatchFocusChangeEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 result; // rax
  int v7; // esi
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  __int64 i; // r12
  __int64 v12; // rax
  __int16 v13; // r9
  int v14; // ebx
  int v15; // r8d
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rbx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v7 = 0;
  v9 = a5 * a4;
  v10 = 0;
  if ( a5 * a4 )
  {
    for ( i = 0LL; ; i += 8LL )
    {
      v12 = (*(_DWORD *)a2 & 0x10000000) != 0 ? *(_QWORD *)(a2 + 8) : a2 + 8;
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(i + v12) + 8LL) + 272LL))(*(_QWORD *)(*(_QWORD *)(i + v12) + 8LL));
      if ( (_BYTE)result )
        break;
      if ( ++v10 >= v9 )
        return result;
    }
    v13 = *(_WORD *)(a3 + 32);
    v14 = (v13 != 38) - 1 + v10 / a5 + (v13 == 40);
    if ( v13 == 37 )
      v15 = *(_DWORD *)(a1 + 40) != 0 ? 1 : -1;
    else
      v15 = 0;
    if ( v13 == 39 )
      v16 = *(_DWORD *)(a1 + 40) != 0 ? -1 : 1;
    else
      v16 = 0;
    v17 = (v13 != 38) - 1 + v10 / a5 + (v13 == 40);
    v18 = v15 + v10 % a5 + v16;
    if ( a4 - 1 < v14 )
      v17 = a4 - 1;
    if ( v17 >= 0 )
    {
      if ( a4 - 1 < v14 )
        v14 = a4 - 1;
    }
    else
    {
      v14 = 0;
    }
    v19 = a5 - 1;
    result = (unsigned int)v18;
    if ( (int)(a5 - 1) < v18 )
      result = (unsigned int)v19;
    if ( (int)result >= 0 )
    {
      if ( v19 < v18 )
        v18 = a5 - 1;
      v7 = v18;
    }
    v20 = v7 + a5 * v14;
    if ( (_DWORD)v20 != v10 && (unsigned int)v20 < a6 )
    {
      _mm_lfence();
      Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 240));
      v22 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
      DirectUI::HWNDElement::ShowUIState(v22, 0, 1);
      if ( (*(_DWORD *)a2 & 0x10000000) != 0 )
        v23 = *(_QWORD *)(a2 + 8);
      else
        v23 = a2 + 8;
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 8 * v20) + 8LL);
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 168LL))(v24);
    }
    *(_BYTE *)(a3 + 8) = 1;
  }
  return result;
}
