/*
 * XREFs of PopSqmThermalCriticalEvent
 * Callers:
 *     PopSqmThermalCriticalShutdown
 *     PopSqmThermalHibernate
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

_QWORD *__fastcall PopSqmThermalCriticalEvent(__int64 a1, unsigned int a2, int a3)
{
  _QWORD *result; // rax
  void *v7; // rbx
  __int64 v8; // r10
  unsigned int v9; // r8d
  bool v10; // zf
  char v11; // cl
  const WCHAR *v12; // rdx
  const WCHAR *v13; // r9
  bool v14; // [rsp+30h] [rbp-89h] BYREF
  char v15; // [rsp+31h] [rbp-88h] BYREF
  bool v16; // [rsp+32h] [rbp-87h] BYREF
  bool v17; // [rsp+33h] [rbp-86h] BYREF
  int v18; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-7Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-79h] BYREF
  bool *v22; // [rsp+60h] [rbp-59h]
  __int64 v23; // [rsp+68h] [rbp-51h]
  char *v24; // [rsp+70h] [rbp-49h]
  __int64 v25; // [rsp+78h] [rbp-41h]
  bool *v26; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+88h] [rbp-31h]
  int *v28; // [rsp+90h] [rbp-29h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  int *v30; // [rsp+A0h] [rbp-19h]
  __int64 v31; // [rsp+A8h] [rbp-11h]
  int *v32; // [rsp+B0h] [rbp-9h]
  __int64 v33; // [rsp+B8h] [rbp-1h]
  bool *v34; // [rsp+C0h] [rbp+7h]
  __int64 v35; // [rsp+C8h] [rbp+Fh]
  _BYTE v36[16]; // [rsp+D0h] [rbp+17h] BYREF
  _BYTE v37[16]; // [rsp+E0h] [rbp+27h] BYREF

  result = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a1 + 48), 'gDoP');
  v7 = result;
  if ( result )
  {
    if ( *(_QWORD *)(result[39] + 40LL)
      && (unsigned int)dword_140E075F8 > 5
      && tlgKeywordOn((__int64)&dword_140E075F8, 0x800000000000LL) )
    {
      v9 = *(_DWORD *)(a1 + 128);
      v10 = *(_BYTE *)(a1 + 228) == 0;
      v11 = *(_BYTE *)(a1 + 65);
      v22 = &v14;
      v14 = !v10;
      v23 = 1LL;
      v25 = 1LL;
      v15 = v11 & 1;
      v29 = 4LL;
      v31 = 4LL;
      v24 = &v15;
      v33 = 4LL;
      v12 = *(const WCHAR **)(v8 + 136);
      v16 = (v11 & 4) != 0;
      v26 = &v16;
      v27 = 1LL;
      v28 = &v18;
      v17 = v9 > a2;
      v18 = a3;
      v30 = (int *)&v19;
      v32 = (int *)&v20;
      v34 = &v17;
      v19 = v9;
      v20 = a2;
      v35 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v36, v12);
      tlgCreate1Sz_wchar_t((__int64)v37, v13);
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&byte_1400538A7,
        0LL,
        0LL,
        0xBu,
        &v21);
    }
    return (_QWORD *)ObfDereferenceObjectWithTag(v7, 'gDoP');
  }
  return result;
}
