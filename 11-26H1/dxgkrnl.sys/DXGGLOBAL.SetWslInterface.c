/*
 * XREFs of ?SetWslInterface@DXGGLOBAL@@QEAAJPEAU_DXGWSL_INTERFACE@@@Z
 * Callers:
 *     DxgkInternalDeviceIoctl
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::SetWslInterface(DXGGLOBAL *this, struct _DXGWSL_INTERFACE *a2)
{
  _QWORD *v4; // rax

  if ( *((_QWORD *)this + 4) )
  {
    goto LABEL_4;
  }
  v4 = operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    *((_QWORD *)this + 4) = v4;
LABEL_4:
    g_WslSubsystem = *((_QWORD *)a2 + 2);
    qword_14016AC68 = *((_QWORD *)a2 + 4);
    qword_14016AC70 = *((_QWORD *)a2 + 5);
    qword_14016AC78 = *((_QWORD *)a2 + 6);
    qword_14016AC80 = *((_QWORD *)a2 + 7);
    qword_14016AC88 = *((_QWORD *)a2 + 8);
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 9);
    return 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 2511;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocated WSL shared NT handle table",
    2511LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
