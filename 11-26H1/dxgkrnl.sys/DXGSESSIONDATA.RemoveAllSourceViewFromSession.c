/*
 * XREFs of ?RemoveAllSourceViewFromSession@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     DxgkDestroyCsrssProcess
 *     DxgkRemoveAllSessionViewForCurrentSession
 * Callees:
 *     ??_GSESSION_VIEW@@QEAAPEAXI@Z
 *     ?RemoveAllDisplaySource@SESSION_VIEW@@QEAAXXZ
 */

void __fastcall DXGSESSIONDATA::RemoveAllSourceViewFromSession(DXGSESSIONDATA *this)
{
  char *v1; // rdi
  char *v2; // rbx
  char *v3; // rsi
  SESSION_VIEW *v4; // r10
  char *v5; // r11
  char **v6; // rax

  v1 = (char *)this + 18600;
  v2 = (char *)*((_QWORD *)this + 2325);
  while ( v2 != v1 )
  {
    v3 = *(char **)v2;
    SESSION_VIEW::RemoveAllDisplaySource((SESSION_VIEW *)(v2 - 8));
    v5 = *(char **)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v6 = (char **)*((_QWORD *)v2 + 1), *v6 != v2) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    v2 = v3;
    *((_QWORD *)v5 + 1) = v6;
    if ( v4 )
    {
      SESSION_VIEW::`scalar deleting destructor'(v4);
    }
  }
}
