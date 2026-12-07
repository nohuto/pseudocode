/*
 * XREFs of vKillRFONTList
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 */

__int64 *__fastcall vKillRFONTList(void **this, __int64 *a2)
{
  __int64 *result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+58h] [rbp+10h] BYREF

  while ( 1 )
  {
    result = (__int64 *)*a2;
    if ( (__int64 *)*a2 == a2 )
    {
      break;
    }
    v5 = *result;
    v8 = result - 84;
    memset(v7, 0, sizeof(v7));
    PushThreadGuardedObject((__int64)v7, (__int64)a2, (__int64)vRestartKillEudcRFONTs);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v8, 0LL, 0LL, 1);
    PopThreadGuardedObject((__int64)v7);
    *a2 = v5;
    *(_QWORD *)(v5 + 8) = a2;
    PFFOBJ::vDeleteRFONTRef(this, v6);
    v8 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v8);
  }
  return result;
}
