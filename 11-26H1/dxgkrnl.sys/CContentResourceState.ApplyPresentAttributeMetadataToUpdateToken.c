/*
 * XREFs of ?ApplyPresentAttributeMetadataToUpdateToken@CContentResourceState@@IEAAXPEAVCFlipPropertySet@@PEAVCFlipContentToken@@@Z
 * Callers:
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ??$FindProperty@UPresentedContentUpdateInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentedContentUpdateInfo@@@Z
 *     ??$FindProperty@UPresentParametersInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentParametersInfo@@@Z
 */

void __fastcall CContentResourceState::ApplyPresentAttributeMetadataToUpdateToken(
        CContentResourceState *this,
        struct CFlipPropertySet *a2,
        struct CFlipContentToken *a3)
{
  __int64 v5; // rcx
  _OWORD *v6; // rdx
  _OWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    CFlipPropertySetBase::FindProperty<PresentParametersInfo>((__int64)a2, &v7);
    if ( v7 )
    {
      *(_OWORD *)((char *)a3 + 136) = *v7;
    }
  }
  v5 = *((_QWORD *)this + 5);
  v7 = 0LL;
  if ( v5 )
  {
    CFlipPropertySetBase::FindProperty<PresentedContentUpdateInfo>(v5, &v7);
    v6 = v7;
    if ( v7 )
    {
      *(_OWORD *)((char *)a3 + 152) = *v7;
      *(_OWORD *)((char *)a3 + 168) = v6[1];
      *(_OWORD *)((char *)a3 + 184) = v6[2];
      *(_OWORD *)((char *)a3 + 200) = v6[3];
      *((_QWORD *)a3 + 27) = *((_QWORD *)v6 + 8);
    }
  }
}
