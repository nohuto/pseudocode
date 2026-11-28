/*
 * XREFs of ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x180365230
 * Callers:
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::operator() @ 0x180364F28 (_lambda_e8dedaa76206b68c5c54fef088374459_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x180365830 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 * Callees:
 *     <none>
 */

bool __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const WCHAR *a2)
{
  const WCHAR *v2; // r8
  __int64 v3; // rax
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v6; // rax
  const WCHAR *v7; // rcx

  v2 = a2;
  v3 = *((_QWORD *)this + 5);
  v4 = -(a2 != 0LL);
  if ( !a2 )
    v2 = &pszDefault;
  v5 = -1LL;
  if ( v3 != -1 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 4);
    LODWORD(v5) = v3;
    if ( v7 )
      return CompareStringOrdinal(v7, v5, v2, v4, 0) == 2;
LABEL_9:
    v7 = &pszDefault;
    return CompareStringOrdinal(v7, v5, v2, v4, 0) == 2;
  }
  v6 = *((_QWORD *)this + 4);
  if ( !v6 )
  {
    LODWORD(v5) = 0;
    goto LABEL_9;
  }
  do
    ++v5;
  while ( *(_WORD *)(v6 + 2 * v5) );
  v7 = (const WCHAR *)*((_QWORD *)this + 4);
  return CompareStringOrdinal(v7, v5, v2, v4, 0) == 2;
}
