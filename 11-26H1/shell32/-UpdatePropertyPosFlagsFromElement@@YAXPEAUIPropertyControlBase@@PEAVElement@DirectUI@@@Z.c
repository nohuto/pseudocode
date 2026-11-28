/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800AA054
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180093250 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1800A9E00 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801D2960 (-OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1803AE410 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803AEAE0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x1800AA0CC (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall UpdatePropertyPosFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int PosFlagsFromElement; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a2);
    v4 = *(_QWORD *)a1;
    v5 = PosFlagsFromElement;
    v6 = 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(v4 + 64))(a1, &v6);
    if ( (v6 & 0x6F0) != (v5 & 0x6F0) )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, v5);
  }
}
