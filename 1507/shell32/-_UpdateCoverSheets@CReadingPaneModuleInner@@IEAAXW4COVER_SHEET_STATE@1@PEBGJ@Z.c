/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180023A38
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180023DC8 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803DCFB0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DD690 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x180023B30 (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  int v4; // esi
  __m128i *v8; // rcx
  int v9; // ebp
  __int64 v11; // r8
  int result; // eax
  int v13; // edx
  unsigned __int16 *hMem; // [rsp+30h] [rbp-58h]
  __m128i si128; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]

  v4 = 0;
  v16 = 2;
  v17 = 50258;
  v8 = &si128;
  v9 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  do
  {
    if ( v8->m128i_i32[0] == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), 10);
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, si128.m128i_u32[2 * v4 + 1], v11, sub_1800B6010) >= 0 )
      {
        CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, hMem);
        LocalFree(hMem);
      }
      goto LABEL_5;
    }
    ++v4;
    v8 = (__m128i *)((char *)v8 + 8);
    result = v4;
  }
  while ( (unsigned __int64)v4 < 3 );
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), 10);
      CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
LABEL_5:
      result = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), -1);
      break;
    case 4:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
      v13 = -1;
      goto LABEL_15;
    case 5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 256), -3);
      v13 = -3;
LABEL_15:
      result = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 280), v13);
      goto LABEL_8;
  }
  if ( !a2 )
    v9 = 0;
LABEL_8:
  *(_DWORD *)(a1 + 292) = v9;
  *(_DWORD *)(a1 + 296) = a4;
  return result;
}
