/*
 * XREFs of vRestartDeleteInactiveRFONTs
 * Callers:
 *     <none>
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 */

_QWORD *__fastcall vRestartDeleteInactiveRFONTs(_QWORD **a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  void *v4; // rbx
  __int64 v5; // rdx
  void *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  while ( 1 )
  {
    result = *a1;
    if ( *a1 == a1 )
    {
      break;
    }
    if ( (_QWORD **)result[1] != a1 || (v3 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
    {
      __fastfail(3u);
    }
    *a1 = v3;
    v3[1] = a1;
    v7 = result - 84;
    v4 = (void *)*(result - 68);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v7, 0LL, 0LL, 0);
    v6 = v4;
    PFFOBJ::vDeleteRFONTRef(&v6, v5);
    v7 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v7);
  }
  return result;
}
