/*
 * XREFs of PopTraceZoneCr3Tripped
 * Callers:
 *     PopCheckAndHandleThermalConditions
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

_QWORD *__fastcall PopTraceZoneCr3Tripped(int a1, __int64 a2)
{
  _QWORD *result; // rax
  void *v5; // rbx
  __int64 v6; // r8
  int v7; // r11d
  unsigned __int8 v8; // cl
  bool v9; // zf
  const WCHAR *v10; // rdx
  const WCHAR *v11; // r9
  bool v12; // [rsp+30h] [rbp-89h] BYREF
  char v13; // [rsp+31h] [rbp-88h] BYREF
  bool v14; // [rsp+32h] [rbp-87h] BYREF
  int v15; // [rsp+34h] [rbp-85h] BYREF
  int v16; // [rsp+38h] [rbp-81h] BYREF
  int v17; // [rsp+3Ch] [rbp-7Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-79h] BYREF
  int *v19; // [rsp+60h] [rbp-59h]
  __int64 v20; // [rsp+68h] [rbp-51h]
  bool *v21; // [rsp+70h] [rbp-49h]
  __int64 v22; // [rsp+78h] [rbp-41h]
  char *v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  bool *v25; // [rsp+90h] [rbp-29h]
  __int64 v26; // [rsp+98h] [rbp-21h]
  int *v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+A8h] [rbp-11h]
  int *v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  _BYTE v31[16]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v32[16]; // [rsp+D0h] [rbp+17h] BYREF

  result = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a2 + 48), 'gDoP');
  v5 = result;
  if ( result )
  {
    if ( *(_QWORD *)(result[39] + 40LL)
      && (unsigned int)dword_140E075F8 > 5
      && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v8 = *(_BYTE *)(a2 + 65);
      v9 = *(_BYTE *)(a2 + 228) == (unsigned __int8)v7;
      v22 = (unsigned int)(v7 + 1);
      v19 = &v15;
      v12 = !v9;
      v24 = v22;
      v21 = &v12;
      v26 = v22;
      v10 = *(const WCHAR **)(v6 + 136);
      v13 = (v7 + 1) & v8;
      v15 = a1;
      v23 = &v13;
      v14 = (v8 & (unsigned __int8)(v7 + 4)) != 0;
      v20 = (unsigned int)(v7 + 4);
      v25 = &v14;
      v16 = *(_DWORD *)(a2 + 128);
      v27 = &v16;
      v17 = *(_DWORD *)(a2 + 136);
      v29 = &v17;
      v28 = v20;
      v30 = v20;
      tlgCreate1Sz_wchar_t((__int64)v31, v10);
      tlgCreate1Sz_wchar_t((__int64)v32, v11);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&word_14004D22E,
        0LL,
        0LL,
        0xAu,
        &v18);
    }
    return (_QWORD *)ObfDereferenceObjectWithTag(v5, 'gDoP');
  }
  return result;
}
