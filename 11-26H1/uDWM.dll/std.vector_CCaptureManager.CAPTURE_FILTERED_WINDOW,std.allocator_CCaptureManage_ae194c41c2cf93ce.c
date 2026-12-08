/*
 * XREFs of ??$emplace@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@1@$$QEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@@Z
 * Callers:
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@AEAAAEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@$$QEAU23@@Z
 *     ??$_Emplace_reallocate@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@AEAAPEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAU23@$$QEAU23@@Z
 *     ??$construct_at@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@U12@@std@@YAPEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAU12@$$QEAU12@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::emplace<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        CBaseObject *a1,
        struct tagRECT *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // r11
  _QWORD *v7; // r11
  __int64 *v8; // rsi
  __int64 v9; // r10
  __int64 *v10; // rdi
  CBaseObject **v11; // rdx
  CBaseObject *v12; // rcx
  CBaseObject *v13; // rax
  CBaseObject *v14; // rcx
  CBaseObject *v15; // rax
  CBaseObject *v17[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h] BYREF
  CBaseObject *v19; // [rsp+38h] [rbp-10h] BYREF
  CBaseObject *v20; // [rsp+50h] [rbp+8h] BYREF

  v4 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( v4 == *((__int64 **)a1 + 2) )
  {
    *(_QWORD *)&a2->left = std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::_Emplace_reallocate<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
                             (__int64)a1,
                             a3,
                             a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::_Emplace_back_with_unused_capacity<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        (__int64)a1,
        a4);
    }
    else
    {
      v17[1] = a1;
      std::construct_at<CCaptureManager::CAPTURE_FILTERED_WINDOW,CCaptureManager::CAPTURE_FILTERED_WINDOW>(&v18, a4);
      v8 = v7 - 2;
      std::construct_at<CCaptureManager::CAPTURE_FILTERED_WINDOW,CCaptureManager::CAPTURE_FILTERED_WINDOW>(v7, v7 - 2);
      *(_QWORD *)(v9 + 8) += 16LL;
      if ( v8 != a3 )
      {
        v10 = v8 + 1;
        do
        {
          v8 -= 2;
          v11 = (CBaseObject **)v10;
          v10 -= 2;
          v12 = 0LL;
          v10[1] = *v8;
          if ( v17 != (CBaseObject **)v10 )
          {
            v12 = (CBaseObject *)*v10;
            *v10 = 0LL;
          }
          v13 = *v11;
          *v11 = v12;
          v17[0] = v13;
          Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(v17);
        }
        while ( v8 != a3 );
      }
      v14 = v19;
      *a3 = v18;
      v15 = (CBaseObject *)a3[1];
      a3[1] = (__int64)v14;
      v19 = 0LL;
      v20 = v15;
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v20);
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v19);
    }
    *(_QWORD *)&a2->left = a3;
  }
  return &a2->left;
}
