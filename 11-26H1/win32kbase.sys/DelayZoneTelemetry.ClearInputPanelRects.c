/*
 * XREFs of ?ClearInputPanelRects@DelayZoneTelemetry@@QEAAXXZ
 * Callers:
 *     ?ClearSession@DelayZoneTelemetry@@QEAAXXZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DelayZoneTelemetry::ClearInputPanelRects(DelayZoneTelemetry *this)
{
  char *v1; // rdi
  char *v2; // rbx
  char *v3; // rcx
  char **v4; // rax

  v1 = (char *)this + 12288;
  v2 = (char *)*((_QWORD *)this + 1536);
  while ( v2 != v1 )
  {
    v3 = v2;
    v2 = *(char **)v2;
    if ( *((char **)v2 + 1) != v3 || (v4 = (char **)*((_QWORD *)v3 + 1), *v4 != v3) )
    {
      __fastfail(3u);
    }
    *v4 = v2;
    *((_QWORD *)v2 + 1) = v4;
    GreDeleteFastMutex(v3);
  }
}
