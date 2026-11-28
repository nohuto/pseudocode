/*
 * XREFs of ?DUI_FindChildWithID@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x180546B58
 * Callers:
 *     ?_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804373EC (-_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct DirectUI::Element *__fastcall DUI_FindChildWithID(struct DirectUI::Element *a1, __int16 a2)
{
  DirectUI::Element *v3; // rbx
  _DWORD *Children; // rax
  _DWORD *v5; // rdi
  unsigned int v6; // esi
  unsigned int v7; // ebp
  __int64 v8; // r14
  _DWORD *v9; // r15
  DirectUI::Element *v10; // r15
  DirectUI::Value *v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v12);
  v5 = Children;
  if ( Children )
  {
    v6 = 0;
    v7 = *Children & 0xFFFFFFF;
    if ( v7 )
    {
      v8 = 0LL;
      while ( 1 )
      {
        v9 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
        v10 = *(DirectUI::Element **)&v9[v8];
        if ( DirectUI::Element::GetID(v10) == a2 )
          break;
        ++v6;
        v8 += 2LL;
        if ( v6 >= v7 )
          goto LABEL_11;
      }
      v3 = v10;
    }
  }
LABEL_11:
  CValuePtr::Release(&v12);
  return v3;
}
