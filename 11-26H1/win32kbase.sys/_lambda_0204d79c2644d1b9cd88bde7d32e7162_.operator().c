/*
 * XREFs of _lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()
 * Callers:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        __int64 a1,
        struct tagPOINT *a2,
        POINT *a3,
        __int64 a4,
        int a5)
{
  LONG v6; // ecx
  LONG x; // eax

  switch ( a5 )
  {
    case 90:
      v6 = *(_DWORD *)(a4 + 8) - a3->x;
      a2->x = a3->y;
LABEL_7:
      a2->y = v6;
      return a2;
    case 180:
      a2->x = *(_DWORD *)(a4 + 8) - a3->x;
      v6 = *(_DWORD *)(a4 + 12) - a3->y;
      goto LABEL_7;
    case 270:
      x = a3->x;
      a2->x = *(_DWORD *)(a4 + 12) - a3->y;
      a2->y = x;
      break;
    default:
      *a2 = *a3;
      break;
  }
  return a2;
}
