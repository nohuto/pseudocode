/*
 * XREFs of EditionPostInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

__int64 EditionPostInputMessage(
        __int64 a1,
        InputTransform *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7,
        __int64 a8,
        int a9,
        struct tagINPUT_MESSAGE_SOURCE *a10,
        ...)
{
  __int64 v10; // r15
  __int64 v14; // rdi
  __int64 v15; // r13
  __int64 *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  struct tagQ *v19; // r12
  ULONG *v21; // r14
  __int64 v22; // [rsp+48h] [rbp-61h]
  __int64 v23; // [rsp+80h] [rbp-29h] BYREF
  struct tagQ *v24; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v25[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-9h]
  __int64 v27; // [rsp+A8h] [rbp-1h]
  __int64 v28; // [rsp+F0h] [rbp+47h] BYREF
  InputTransform *v29; // [rsp+F8h] [rbp+4Fh] BYREF
  __int64 v30; // [rsp+108h] [rbp+5Fh]
  __int64 v31; // [rsp+140h] [rbp+97h] BYREF
  va_list va; // [rsp+140h] [rbp+97h]
  va_list va1; // [rsp+148h] [rbp+9Fh] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v31 = va_arg(va1, _QWORD);
  v30 = a4;
  v10 = v31;
  v14 = *(_QWORD *)v31;
  v15 = *(_QWORD *)(v31 + 32);
  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v16 = *(__int64 **)(a1 + 80);
  v17 = 0LL;
  if ( *(char *)(v16[5] + 19) < 0 )
  {
    return 0LL;
  }
  v18 = v16[2];
  v23 = v18;
  if ( a3 - 581 <= 0x12 )
  {
    a2 = (InputTransform *)v16;
  }
  v29 = a2;
  v19 = *(struct tagQ **)(v18 + 464);
  v24 = v19;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && a3 - 512 <= 0xE )
  {
    v25[1] = a10;
    v25[0] = a2;
    if ( v14 )
    {
      v26 = *(_QWORD *)(v14 + 8);
    }
    else
    {
      v26 = 0LL;
    }
    v27 = *(_QWORD *)(v10 + 24);
    return (unsigned __int8)PostInputMessageWithSourceIdentity(
                              v19,
                              a3,
                              v30,
                              a5,
                              a6,
                              a7,
                              (LARGE_INTEGER)a8,
                              a9,
                              v15,
                              v22,
                              (struct PostInputOptions *)v25);
  }
  v21 = (ULONG *)a10;
  LODWORD(v28) = 0;
  LODWORD(v31) = 0;
  if ( !(unsigned int)AdjustPwndPtiPqForDelegation((__int64 *)&v24, (__int64 *)&v29, &v23, a3, a10, &v28, (__int64 *)va) )
  {
    return 0LL;
  }
  if ( v14 )
  {
    v17 = *(_QWORD *)(v14 + 8);
  }
  return PostInputMessage(
           v24,
           v29,
           a3,
           v30,
           a5,
           a6,
           a7,
           a8,
           a9,
           v21,
           v17,
           *(_QWORD *)(v10 + 8),
           v28,
           v31,
           v23,
           *(_QWORD *)(v10 + 24));
}
