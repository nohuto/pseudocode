/*
 * XREFs of ??$GetProperty@UtagPOINT@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@PEAUtagPOINT@@@Z @ 0x1805BCECC
 * Callers:
 *     sub_1805BD5CC @ 0x1805BD5CC (sub_1805BD5CC.c)
 *     sub_1805C1208 @ 0x1805C1208 (sub_1805C1208.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty<tagPOINT>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  HRESULT v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 168);
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v3 + 48LL))(
         v3,
         L"StartModel_StartScreenLocation",
         &pstm);
  if ( v5 >= 0 )
  {
    if ( pstm )
    {
      v6 = IStream_Read(pstm, a3, 8u);
      v5 = v6;
      if ( v6 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x291,
          (__int64)"Shell\\inc\\TileDataLayerItemWrappers.h",
          (const char *)(unsigned int)v6);
    }
    else
    {
      v5 = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v5;
}
