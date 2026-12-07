/*
 * XREFs of ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 * Callers:
 *     ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 *     DxgkDisplayOnOff
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkRedrawCursorForPostCompositon
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

DXGSESSIONDATA **__fastcall DXGSESSIONDATA::GetSessionViewFromSource(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        unsigned int a3)
{
  _QWORD **v4; // rcx
  _QWORD *i; // r9
  _QWORD **v6; // r9
  _QWORD *j; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  DXGSESSIONDATA **v10; // rbx
  DXGSESSIONDATA **result; // rax

  v4 = (_QWORD **)((char *)this + 18584);
  for ( i = *v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
    {
      goto LABEL_17;
    }
    if ( *((_DWORD *)i - 6) == a2->LowPart && *((_DWORD *)i - 5) == a2->HighPart )
    {
      break;
    }
  }
  if ( i == (_QWORD *)32 )
  {
    goto LABEL_17;
  }
  v6 = (_QWORD **)(i + 10);
  for ( j = *v6; j != v6; j = (_QWORD *)*j )
  {
    v8 = j - 4;
    if ( *((_DWORD *)j - 4) == a3 )
    {
      v9 = (__int64)(j + 2);
      goto LABEL_10;
    }
  }
  v8 = 0LL;
  v9 = 48LL;
LABEL_10:
  if ( !v8 )
  {
LABEL_17:
    WdLogSingleEntry4(3LL, a3, a2->HighPart, a2->LowPart, (__int64)this);
    result = 0LL;
    WdLogGlobalForLineNumber = 4334;
    return result;
  }
  v10 = *(DXGSESSIONDATA ***)v9;
  if ( v10 )
  {
    if ( *v10 != this )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4344;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pSessionView == NULL) || (&pSessionView->GetOwnedSession() == this)",
        4344LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  return v10;
}
