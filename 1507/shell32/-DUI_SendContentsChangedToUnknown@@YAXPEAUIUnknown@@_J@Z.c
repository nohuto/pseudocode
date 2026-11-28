/*
 * XREFs of ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095940
 * Callers:
 *     <none>
 * Callees:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180020A40 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall DUI_SendContentsChangedToUnknown(struct IUnknown *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(CPreviewThumbnailInner *); // rdi
  __int64 v3; // rbx
  __int16 v4; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v5[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v6; // [rsp+24h] [rbp-3Ch]
  __int16 v7; // [rsp+26h] [rbp-3Ah]
  __int128 v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-14h]
  int v10; // [rsp+50h] [rbp-10h]
  CPreviewThumbnailInner *v11; // [rsp+80h] [rbp+20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CPreviewThumbnailInner **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v11) >= 0 )
  {
    v1 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
    if ( v1 )
    {
      memset_0(v5, 0, 0x36uLL);
      v4 = 56;
      v9 = 0x20000;
      v8 = ShellDuiTraceGuid;
      v6 = 1;
      v7 = 3;
      v10 = 3;
      EtwLogTraceEvent(v1, &v4);
    }
    v2 = *(__int64 (__fastcall **)(CPreviewThumbnailInner *))(*(_QWORD *)v11 + 40LL);
    if ( v2 == CPreviewThumbnailInner::OnContentsChanged )
      CPreviewThumbnailInner::OnContentsChanged(v11);
    else
      v2(v11);
    (*(void (__fastcall **)(CPreviewThumbnailInner *))(*(_QWORD *)v11 + 16LL))(v11);
    v3 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
    if ( v3 )
    {
      memset_0(v5, 0, 0x36uLL);
      v4 = 56;
      v9 = 0x20000;
      v8 = ShellDuiTraceGuid;
      v6 = 2;
      v7 = 3;
      v10 = 3;
      EtwLogTraceEvent(v3, &v4);
    }
  }
}
