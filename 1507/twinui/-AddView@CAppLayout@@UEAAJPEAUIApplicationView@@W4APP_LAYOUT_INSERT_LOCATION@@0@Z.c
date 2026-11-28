/*
 * XREFs of ?AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x180572C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x1800F2880 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180575900 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppLayout::AddView(__int64 a1, struct IApplicationView *a2, int a3, __int64 a4)
{
  _RTL_CRITICAL_SECTION *v8; // rcx
  int v9; // eax
  int v10; // edi
  LPCRITICAL_SECTION v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]
  void *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == 8 )
    v8 = 0LL;
  else
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v12 = v8;
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v14 = 0LL;
  v13 = v9;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v10 = CAppLayoutItem::s_CreateInstance_View(a2, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v14);
  if ( v10 >= 0 )
    v10 = CAppLayout::AddItem(a1, v14, a3, a4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  CThreadUseDetector::~CThreadUseDetector(&v12);
  return (unsigned int)v10;
}
