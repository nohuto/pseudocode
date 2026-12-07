/*
 * XREFs of PopTraceZoneCr3Mitigated
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopThermalZoneRemove
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

_QWORD *__fastcall PopTraceZoneCr3Mitigated(int a1, __int64 a2)
{
  _QWORD *result; // rax
  void *v5; // rbx
  __int64 v6; // r8
  const WCHAR *v7; // rdx
  int v8; // [rsp+30h] [rbp-39h] BYREF
  int v9; // [rsp+34h] [rbp-35h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-29h] BYREF
  int *v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  int *v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  _BYTE v15[16]; // [rsp+80h] [rbp+17h] BYREF

  result = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a2 + 48), 'gDoP');
  v5 = result;
  if ( result )
  {
    if ( *(_QWORD *)(result[39] + 40LL)
      && (unsigned int)dword_140E075F8 > 5
      && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v7 = *(const WCHAR **)(v6 + 136);
      v11 = &v8;
      v9 = *(_DWORD *)(a2 + 128);
      v13 = &v9;
      v8 = a1;
      v12 = 4LL;
      v14 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v15, v7);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)byte_14004D1E8,
        0LL,
        0LL,
        5u,
        &v10);
    }
    return (_QWORD *)ObfDereferenceObjectWithTag(v5, 'gDoP');
  }
  return result;
}
