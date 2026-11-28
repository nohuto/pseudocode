/*
 * XREFs of ?Compare@CContextItemTimestampComparator@CShellFeedbackService@@QEBAHAEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@0@Z @ 0x180268F50
 * Callers:
 *     ??$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@?$CTSimpleFixedArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCContextItemTimestampComparator@CShellFeedbackService@@AEBV?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@PEA_K@Z @ 0x180267D7C (--$BinarySearchEx@VCContextItemTimestampComparator@CShellFeedbackService@@@-$CTSimpleFixedArray@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellFeedbackService::CContextItemTimestampComparator::Compare(FILETIME a1, _QWORD *a2, _QWORD *a3)
{
  LONG v4; // esi
  FILETIME FileTime2; // [rsp+40h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+48h] [rbp+10h] BYREF

  FileTime2 = a1;
  v4 = 0;
  if ( (*(int (__fastcall **)(_QWORD, FILETIME *))(*(_QWORD *)*a2 + 24LL))(*a2, &FileTime1) >= 0
    && (*(int (__fastcall **)(_QWORD, FILETIME *))(*(_QWORD *)*a3 + 24LL))(*a3, &FileTime2) >= 0 )
  {
    v4 = CompareFileTime(&FileTime1, &FileTime2);
  }
  return (unsigned int)-v4;
}
