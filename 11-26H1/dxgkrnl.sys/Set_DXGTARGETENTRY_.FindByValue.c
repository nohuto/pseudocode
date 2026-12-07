/*
 * XREFs of ?FindByValue@?$Set@VDXGTARGETENTRY@@@@QEBAPEAVDXGTARGETENTRY@@QEBV2@@Z
 * Callers:
 *     ?Add@?$Set@VDXGTARGETENTRY@@@@QEAAEQEAVDXGTARGETENTRY@@@Z
 *     ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ??9DXGTARGETENTRY@@QEBA_NAEBV0@@Z
 */

__int64 __fastcall Set<DXGTARGETENTRY>::FindByValue(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _DWORD *v4; // r10
  __int64 v5; // r9
  __int64 v7; // rdx

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = a2;
  if ( v3 != a1 + 24 )
  {
    v2 = v3 - 8;
  }
  while ( v2 && DXGTARGETENTRY::operator!=((_DWORD *)v2, v4) )
  {
    v7 = *(_QWORD *)(v2 + 8);
    v2 = v7 - 8;
    if ( v7 == v5 )
    {
      v2 = 0LL;
    }
  }
  return v2;
}
