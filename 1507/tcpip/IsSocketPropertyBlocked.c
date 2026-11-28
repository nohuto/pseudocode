/*
 * XREFs of IsSocketPropertyBlocked @ 0x1C005E8E8
 * Callers:
 *     FlpTeredoCalloutClassify @ 0x1C005E7FC (FlpTeredoCalloutClassify.c)
 *     FlpCpCalloutClassify @ 0x1C0184ABC (FlpCpCalloutClassify.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsSocketPropertyBlocked(__int16 *a1)
{
  int v1; // eax
  unsigned __int16 v2; // ax
  _DWORD *v3; // rax

  v1 = *a1;
  switch ( v1 )
  {
    case '*':
      goto LABEL_2;
    case '$':
    case '&':
      v2 = 12;
      break;
    case '(':
LABEL_2:
      v2 = 10;
      break;
    default:
      v2 = 0;
      break;
  }
  v3 = (_DWORD *)(*((_QWORD *)a1 + 1) + 16LL * v2);
  return *v3 == 3 && (v3[2] & 4) != 0;
}
