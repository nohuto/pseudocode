/*
 * XREFs of MiLogPagefileExtension
 * Callers:
 *     MiAttemptPageFileExtension
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiLogPagefileExtension(__int64 a1, int *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v6; // ebx
  int v7; // edi
  int v8; // esi
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned __int16 *v13; // rax
  int v14; // edx
  int v15; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+28h] [rbp-D8h]
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  _DWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  int *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  int *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]

  v6 = *a2;
  v7 = a2[1];
  v8 = a2[2];
  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4096LL) )
  {
    v18 = v10;
    v26 = v29;
    v28 = *(_QWORD *)(v11 + 72);
    v29[0] = *(unsigned __int16 *)(v11 + 64);
    v30 = &v17;
    v32 = &v18;
    v34 = &v19;
    v36 = &v20;
    v38 = &v21;
    v22 = a6;
    v40 = &v22;
    v24 = a5;
    v42 = &v24;
    v13 = *(unsigned __int16 **)(v11 + 224);
    v27 = 2LL;
    v29[1] = 0;
    v17 = v9;
    v31 = 4LL;
    v33 = 4LL;
    v19 = v6;
    v35 = 4LL;
    v20 = v7;
    v37 = 4LL;
    v21 = v8;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 8LL;
    v14 = *v13;
    v44 = &v23;
    v23 = v14;
    v45 = 4LL;
    tlgWriteEx_EtwWriteEx(v12, (unsigned __int8 *)&word_14005B026, v9, 1u, v15, v16, 0xCu, &v25);
  }
}
