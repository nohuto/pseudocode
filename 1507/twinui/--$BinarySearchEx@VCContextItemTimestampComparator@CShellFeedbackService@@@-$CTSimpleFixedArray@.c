/*
 * XREFs of ??$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@?$CTSimpleFixedArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCContextItemTimestampComparator@CShellFeedbackService@@AEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@PEA_K@Z @ 0x180267D7C
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV-$CCoSimpleArray.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026ACC8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ?Compare@CContextItemTimestampComparator@CShellFeedbackService@@QEBAHAEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@0@Z @ 0x180268F50 (-Compare@CContextItemTimestampComparator@CShellFeedbackService@@QEBAHAEBV-$ComPtr@UIFeedbackCont.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFeedbackContextItemInternal>>>::BinarySearchEx<CShellFeedbackService::CContextItemTimestampComparator>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CShellFeedbackService::CContextItemTimestampComparator::Compare(a1, *a1 + 8 * v11, a3);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)CShellFeedbackService::CContextItemTimestampComparator::Compare(a1, *a1 - 8LL + 8 * v11, a3) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
