/*
 * XREFs of ??$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z @ 0x180410118
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$Picker_ParserCreateElement@VUIPicker@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIPicker@@@Z @ 0x180410088 (--$Picker_ParserCreateElement@VUIPicker@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIPicker@@@Z.c)
 *     ??0UIPicker@@QEAA@XZ @ 0x18041144C (--0UIPicker@@QEAA@XZ.c)
 *     ?Initialize@UIPicker@@QEAAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAK@Z @ 0x18043A2B8 (-Initialize@UIPicker@@QEAAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Picker_ParserCreateRootElement<UIPicker>(
        __int64 a1,
        HWND a2,
        __int64 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  UIPicker *v7; // rax
  DirectUI::Element *v8; // rdi
  bool v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r8
  struct DirectUI::Element *v15; // [rsp+20h] [rbp-28h]

  *a5 = 0LL;
  v7 = (UIPicker *)DirectUI::AccHAllocAndZero((DirectUI *)0x1D8);
  v8 = v7;
  if ( v7 )
  {
    UIPicker::UIPicker(v7);
    v12 = UIPicker::Initialize((DWORD_PTR)v8, a2, v9, v10, v15, a4);
    if ( v12 < 0 || (v12 = Picker_ParserCreateElement<UIPicker>(v11, v8, v13), v12 < 0) )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
