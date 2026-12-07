/*
 * XREFs of ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     xxxPointerCallHook
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     HMValidateHandleNoSecure
 *     memset_0
 */

struct tagTHREADPOINTERDATA *__fastcall MakeThreadPointerHookData(
        struct _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v4; // si
  struct tagTHREADPOINTERDATA *result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-D8h]
  _OWORD v18[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+98h] [rbp-70h]
  __int128 v20; // [rsp+A8h] [rbp-60h]
  _OWORD v21[7]; // [rsp+B8h] [rbp-50h] BYREF

  v4 = a2;
  result = FindThreadPointerData(a1, a2, a3, a4);
  v11 = (__int64)result;
  if ( result )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 3248);
    v13 = HMValidateHandleNoSecure(*(_QWORD *)(v11 + 40), 1);
    memset_0(v18, 0, 0x70uLL);
    if ( v13 )
    {
      LODWORD(v18[0]) = 4;
      *(_QWORD *)&v19 = v13;
      HIDWORD(v19) = 2;
    }
    v14 = *(unsigned int *)(v11 + 20);
    v15 = *(_DWORD *)(v11 + 32);
    v21[0] = v18[0];
    LODWORD(v17) = v15;
    v16 = *(_QWORD *)(v11 + 24);
    v21[2] = v18[2];
    v21[1] = v18[1];
    v21[4] = v18[4];
    v21[3] = v18[3];
    v21[6] = v20;
    v21[5] = v19;
    return (struct tagTHREADPOINTERDATA *)CTouchProcessor::AddThreadPointerHookData(
                                            v12,
                                            (__int64)a1,
                                            v4,
                                            v14,
                                            v16,
                                            v17,
                                            (__int64)v21);
  }
  return result;
}
