/*
 * XREFs of PopCheckCachedPowerSourceStateUpdates
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopCheckCachedPowerSourceStateUpdates()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // [rsp+40h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+48h] [rbp-40h] BYREF
  NTSTATUS *v3; // [rsp+68h] [rbp-20h]
  __int64 v4; // [rsp+70h] [rbp-18h]

  if ( word_140F1168D != (_WORD)xmmword_140F11648
    || qword_140F11690 != *((_QWORD *)&xmmword_140F11648 + 1)
    || dword_140F11698 != (_DWORD)xmmword_140F11668
    || qword_140F1169C != __PAIR64__(xmmword_140F11678, DWORD2(xmmword_140F11668))
    || unk_140F116A4 != DWORD1(xmmword_140F11678)
    || (result = DWORD2(xmmword_140F11678), dword_140F116A8 != DWORD2(xmmword_140F11678)) )
  {
    qword_140F11690 = *((_QWORD *)&xmmword_140F11648 + 1);
    dword_140F11698 = xmmword_140F11668;
    LODWORD(qword_140F1169C) = DWORD2(xmmword_140F11668);
    *(__int64 *)((char *)&qword_140F1169C + 4) = xmmword_140F11678;
    word_140F1168D = xmmword_140F11648;
    dword_140F116A8 = DWORD2(xmmword_140F11678);
    byte_140F1168C = 0;
    result = ZwUpdateWnfStateData(&WNF_PO_POWER_SOURCE_STATE_CHANGE, &byte_140F1168C, 0x20u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      v1 = result;
      v4 = 4LL;
      v3 = &v1;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E075F8,
               (unsigned __int8 *)&dword_1400509F4,
               0LL,
               0LL,
               3u,
               &v2);
    }
  }
  return result;
}
