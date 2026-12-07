/*
 * XREFs of StorpLogRegisterAdapterPerfStates
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall StorpLogRegisterAdapterPerfStates(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rsi
  void *v7; // r10
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  char v15; // r11
  char v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  char *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  int *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  __int64 *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  __int64 *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  __int64 *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  __int64 *v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+18h] BYREF

  v3 = &retaddr;
  v4 = *(_QWORD *)(a1 + 5024);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v9 = a1;
  if ( *(_BYTE *)(v4 + 28) )
  {
    v3 = (_UNKNOWN **)(a2 + 24);
    v10 = *(unsigned __int8 *)(v4 + 28);
    do
    {
      a1 = *((unsigned int *)v3 - 1);
      if ( (_DWORD)a1 )
      {
        if ( (_DWORD)a1 == 1 && !v7 )
        {
          v6 = (__int64)*v3;
          v7 = v3[1];
        }
      }
      else if ( *((_DWORD *)v3 - 2) == 3 && !(_DWORD)v5 )
      {
        v5 = *(unsigned int *)v3;
      }
      v3 += 5;
      --v10;
    }
    while ( v10 );
  }
  if ( (unsigned int)dword_140177178 > 5 )
  {
    LOBYTE(v3) = tlgKeywordOn(a1, 0x400000000000LL, a3, v5);
    if ( (_BYTE)v3 )
    {
      v26 = 16LL;
      v25 = v9 + 5128;
      v17 = v15;
      v27 = &v17;
      v19 = *(_QWORD *)(a2 + 8);
      v29 = &v19;
      v31 = &v18;
      v28 = 1LL;
      v30 = 8LL;
      v18 = v13;
      v32 = 4LL;
      v20 = *(_QWORD *)(v4 + 32);
      v33 = &v20;
      v34 = 8LL;
      v21 = *(_QWORD *)(v4 + 40);
      v35 = &v21;
      v37 = &v22;
      v39 = &v23;
      v36 = 8LL;
      v22 = v6;
      v38 = 8LL;
      v23 = v14;
      v40 = 8LL;
      LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(v11, (unsigned __int8 *)dword_14016709B, v12, v13, 0xAu, &v24);
    }
  }
  return (char)v3;
}
