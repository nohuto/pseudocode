/*
 * XREFs of ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z @ 0x180572B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18006111C (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x1800F27EC (-_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z.c)
 */

__int64 __fastcall CAppLayout::AddBuffer(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  _RTL_CRITICAL_SECTION *v8; // rcx
  int v9; // edi
  void *v10; // rax
  LPCRITICAL_SECTION v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h]
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 - 8);
  if ( a1 == 8 )
    v8 = 0LL;
  else
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v12 = v8;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  if ( a4 )
    *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v9 = CAppLayoutItem::s_CreateInstance_Buffer(&GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v14);
  if ( v9 >= 0 )
  {
    v9 = CAppLayout::_AddItemHelper(v4, v14, a2, a3);
    if ( v9 >= 0 )
    {
      if ( a4 )
      {
        v10 = v14;
        v14 = 0LL;
        *a4 = v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  CThreadUseDetector::~CThreadUseDetector(&v12);
  return (unsigned int)v9;
}
