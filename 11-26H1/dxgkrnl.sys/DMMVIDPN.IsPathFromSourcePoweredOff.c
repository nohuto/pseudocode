/*
 * XREFs of ?IsPathFromSourcePoweredOff@DMMVIDPN@@QEBAEI@Z
 * Callers:
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DMMVIDPN::IsPathFromSourcePoweredOff(DMMVIDPN *this, int a2)
{
  char *v2; // r9
  char *v3; // r8
  DMMVIDPN *v4; // rax
  char *v5; // rcx

  v2 = (char *)this + 120;
  v3 = 0LL;
  v4 = (DMMVIDPN *)*((_QWORD *)this + 15);
  if ( v4 != (DMMVIDPN *)((char *)this + 120) )
  {
    v3 = (char *)v4 - 8;
  }
  while ( v3 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v3 + 11) + 24LL) == a2
      && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 12) + 96LL) + 120LL) == 2 )
    {
      return 1;
    }
    v5 = (char *)*((_QWORD *)v3 + 1);
    v3 = v5 - 8;
    if ( v5 == v2 )
    {
      v3 = 0LL;
    }
  }
  return 0;
}
