/*
 * XREFs of ?FindBufferItem@CAppLayout@@UEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x180573190
 * Callers:
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x1800F2880 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?FindBufferItem@CAppLayout@@W7EAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x180160E40 (-FindBufferItem@CAppLayout@@W7EAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x1805743C0 (-ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::FindBufferItem(
        _RTL_CRITICAL_SECTION *this,
        struct IAppLayoutItem **a2,
        unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rsi
  __int64 v6; // r12
  __int64 v7; // rbp
  int v8; // ebx
  LPCRITICAL_SECTION v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v5 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v10 = this;
  v11 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  v12 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( v5[3].DebugInfo )
  {
    while ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v5[2].SpinCount + 8 * v7) + 24LL))(*(_QWORD *)(v5[2].SpinCount + 8 * v7)) != 4 )
    {
      if ( (PRTL_CRITICAL_SECTION_DEBUG)++v7 >= v5[3].DebugInfo )
        goto LABEL_10;
    }
    v6 = v7;
    v8 = 0;
  }
  else
  {
LABEL_10:
    v8 = -2147319765;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( v8 >= 0 )
  {
    if ( a2 )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppLayoutItem **))(v5[2].SpinCount + 8 * v6))(
             *(_QWORD *)(v5[2].SpinCount + 8 * v6),
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             a2);
    if ( v8 >= 0 && a3 )
      *a3 = v6;
  }
  CThreadUseDetector::~CThreadUseDetector(&v10);
  return (unsigned int)v8;
}
