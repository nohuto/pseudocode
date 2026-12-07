/*
 * XREFs of ?erase@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@@Z
 * Callers:
 *     ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 *     ?AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHWND__@@HAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?OnWindowClosed@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowZOrderUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  CBaseObject **v3; // rbp
  CBaseObject **v4; // r14
  CBaseObject **v8; // rdi
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rax
  _QWORD *result; // rax
  CBaseObject *v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(CBaseObject ***)(a1 + 8);
  v4 = (CBaseObject **)(a3 + 16);
  if ( (CBaseObject **)(a3 + 16) != v3 )
  {
    v8 = (CBaseObject **)(a3 + 24);
    do
    {
      v9 = 0LL;
      *(v8 - 3) = *v4;
      if ( v12 != v8 )
      {
        v9 = *v8;
        *v8 = 0LL;
      }
      v10 = *(v8 - 2);
      *(v8 - 2) = v9;
      v12[0] = v10;
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v12);
      v4 += 2;
      v8 += 2;
    }
    while ( v4 != v3 );
  }
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease((CBaseObject **)(*(_QWORD *)(a1 + 8) - 8LL));
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}
