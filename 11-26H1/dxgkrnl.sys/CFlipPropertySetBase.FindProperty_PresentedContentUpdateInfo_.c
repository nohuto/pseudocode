/*
 * XREFs of ??$FindProperty@UPresentedContentUpdateInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentedContentUpdateInfo@@@Z
 * Callers:
 *     ?ApplyPresentAttributeMetadataToUpdateToken@CContentResourceState@@IEAAXPEAVCFlipPropertySet@@PEAVCFlipContentToken@@@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CFlipPropertySetBase::FindProperty<PresentedContentUpdateInfo>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  unsigned int v4; // edi
  unsigned int v5; // r8d
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  unsigned int *v10; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 12);
  v5 = 0;
  *a2 = 0LL;
  while ( v5 < v4 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = 32LL * v5;
    v8 = v7 + v6;
    v9 = *(_QWORD *)(v7 + v6) - *(_QWORD *)&GUID_002058ee_e3d4_4092_afe3_bd372f300335.Data1;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(v8 + 8) - *(_QWORD *)GUID_002058ee_e3d4_4092_afe3_bd372f300335.Data4;
    }
    if ( v9 )
    {
      v10 = (unsigned int *)(v6 + (v7 | 0x10));
    }
    else
    {
      v10 = (unsigned int *)(v8 + 16);
      if ( *(_DWORD *)(v8 + 16) == 72 )
      {
        *a2 = v2;
        return;
      }
    }
    v2 += *v10;
    ++v5;
  }
}
