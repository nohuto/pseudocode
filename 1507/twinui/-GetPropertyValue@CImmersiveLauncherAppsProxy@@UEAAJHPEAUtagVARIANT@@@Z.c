/*
 * XREFs of ?GetPropertyValue@CImmersiveLauncherAppsProxy@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18029F4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherAppsProxy::GetPropertyValue(
        CImmersiveLauncherAppsProxy *this,
        int a2,
        struct tagVARIANT *a3)
{
  SHORT v3; // r9
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = 0;
  a3->vt = 0;
  v4 = a2 - 30011;
  if ( !v4 )
  {
    a3->vt = 8;
    a3->llVal = (LONGLONG)SysAllocString(L"Start menu window");
    return 0LL;
  }
  v5 = v4 - 5;
  if ( !v5 )
  {
    a3->vt = 11;
    if ( !*((_BYTE *)this + 24) )
      goto LABEL_7;
    goto LABEL_6;
  }
  v6 = v5 - 4;
  if ( !v6 )
  {
    a3->vt = 3;
    a3->lVal = *((_DWORD *)this + 4);
    return 0LL;
  }
  if ( v6 == 2 )
  {
    a3->vt = 11;
    if ( *((_BYTE *)this + 24) )
    {
LABEL_7:
      a3->iVal = v3;
      return 0LL;
    }
LABEL_6:
    v3 = -1;
    goto LABEL_7;
  }
  return 0LL;
}
