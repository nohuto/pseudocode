/*
 * XREFs of ?ToastNotificationAboutToBeShown@DesktopNotificationFilter@@UEAAJKPEBU_NOC_REFINED_NOTIFICATION@@PEAH@Z @ 0x180061E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1800F70C4 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 */

__int64 __fastcall DesktopNotificationFilter::ToastNotificationAboutToBeShown(
        DesktopNotificationFilter *this,
        __int64 a2,
        const struct _NOC_REFINED_NOTIFICATION *a3,
        int *a4)
{
  bool v6; // si
  HRESULT v8; // eax
  int v9; // ebx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 1;
  v6 = (*((_BYTE *)a3 + 56) & 8) != 0;
  v8 = SHQueryUserNotificationState(&pquns);
  v9 = 0;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    switch ( pquns )
    {
      case QUNS_NOT_PRESENT:
        if ( *((_BYTE *)this + 89) || (v11 = 0, v6) )
          v11 = 1;
        *a4 = v11;
        break;
      case QUNS_BUSY:
        goto LABEL_7;
      case QUNS_RUNNING_D3D_FULL_SCREEN:
        *a4 = v6;
        if ( !v6 && !_wcsicmp(*((const wchar_t **)a3 + 12), L"Microsoft.XboxApp_8wekyb3d8bbwe!Microsoft.XboxApp") )
          *a4 = 1;
        break;
      case QUNS_PRESENTATION_MODE:
LABEL_10:
        *a4 = v9;
        return 0LL;
      default:
        if ( pquns != QUNS_ACCEPTS_NOTIFICATIONS && (unsigned int)(pquns - 6) >= 2 )
          break;
LABEL_7:
        *a4 = 1;
        goto LABEL_8;
    }
  }
  if ( *a4 != 1 )
    return 0LL;
LABEL_8:
  if ( *((_BYTE *)this + 88) )
  {
    LOBYTE(v9) = CcdGetDisplayProjectionMode() != DISPLAYCONFIG_TOPOLOGY_CLONE;
    goto LABEL_10;
  }
  return 0LL;
}
