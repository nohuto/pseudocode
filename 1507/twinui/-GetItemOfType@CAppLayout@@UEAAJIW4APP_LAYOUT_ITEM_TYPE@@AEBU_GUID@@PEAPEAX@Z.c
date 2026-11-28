/*
 * XREFs of ?GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805737B0
 * Callers:
 *     ?GetItemOfType@CAppLayout@@W7EAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180160ED0 (-GetItemOfType@CAppLayout@@W7EAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::GetItemOfType(_RTL_CRITICAL_SECTION *a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned int v8; // r15d
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r12
  LPCRITICAL_SECTION v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h]

  v6 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 24);
  v11 = a1;
  v7 = 0LL;
  v12 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)a1);
  v8 = -2147024809;
  *a5 = 0LL;
  DebugInfo = v6[3].DebugInfo;
  if ( DebugInfo )
  {
    do
    {
      if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6[2].SpinCount + 8 * v7) + 24LL))(*(_QWORD *)(v6[2].SpinCount + 8 * v7)) & a3) != 0 )
      {
        if ( !a2 )
        {
          v8 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v6[2].SpinCount + 8 * v7))(
                 *(_QWORD *)(v6[2].SpinCount + 8 * v7),
                 a4,
                 a5);
          break;
        }
        --a2;
      }
      ++v7;
    }
    while ( v7 < (unsigned __int64)DebugInfo );
  }
  CThreadUseDetector::~CThreadUseDetector(&v11);
  return v8;
}
