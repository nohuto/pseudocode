/*
 * XREFs of ?DwmSetPointer@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@@Z
 * Callers:
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 */

char __fastcall CursorApiRouter::DwmSetPointer(CursorApiRouter *this, struct _CURSINFO *a2)
{
  _OWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    return CursorApiRouter::SendMITCursorShape((__int64)this, (__int64)a2, *((_DWORD *)this + 1), *((_DWORD *)this + 2));
  }
  memset(v4, 0, sizeof(v4));
  SendShape((__int64)v4);
  *((_QWORD *)this + 15) = *((_QWORD *)&v4[0] + 1);
  return 1;
}
