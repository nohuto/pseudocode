/*
 * XREFs of ?_SetDefaultCommitButtonText@CSaveActionBar@@AEAAJXZ @ 0x180436AB0
 * Callers:
 *     ?SetButtonText@CSaveActionBar@@UEAAJPEBG@Z @ 0x180433340 (-SetButtonText@CSaveActionBar@@UEAAJPEBG@Z.c)
 *     ?_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z @ 0x180436D44 (-_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z.c)
 * Callees:
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveActionBar::_SetDefaultCommitButtonText(CSaveActionBar *this)
{
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  DirectUI::Element *v6; // [rsp+28h] [rbp-20h]
  unsigned int v7[6]; // [rsp+30h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v6 = (DirectUI::Element *)*((_QWORD *)this + 71);
  v7[0] = 0;
  DirectUI::Element::StartDefer(v6, v7);
  if ( *((_QWORD *)this + 87) )
  {
    hMem = 0LL;
    LocalFree(0LL);
    v2 = ConstructStringFromCurrentDll(&hMem, 1033LL, v3, v4);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 87), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v7[0] )
  {
    DirectUI::Element::EndDefer(v6, v7[0]);
    v7[0] = 0;
  }
  return (unsigned int)v2;
}
