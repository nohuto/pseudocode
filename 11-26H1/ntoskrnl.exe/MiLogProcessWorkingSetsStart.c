/*
 * XREFs of MiLogProcessWorkingSetsStart
 * Callers:
 *     MiTrimAllWorkingSets
 *     MiWalkAllWorkingSets
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiGenerateCompatibleWorkingSetRequestFlags
 */

char __fastcall MiLogProcessWorkingSetsStart(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // edi
  int CompatibleWorkingSetRequestFlags; // eax
  __int64 v5; // r9
  __int64 v6; // r10
  int *v7; // rcx
  char v8; // r12
  int v9; // ecx
  int v10; // r15d
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int16 *v16; // r10
  __int64 v17; // r11
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h]
  char v21; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+80h] [rbp-80h] BYREF
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int16 *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  int *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  int *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  __int64 *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  __int64 *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  __int64 *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]

  LOWORD(v3) = 0;
  CompatibleWorkingSetRequestFlags = MiGenerateCompatibleWorkingSetRequestFlags(a3);
  v8 = *((_BYTE *)v7 + 8);
  v9 = *v7;
  v10 = CompatibleWorkingSetRequestFlags;
  if ( v9 )
  {
    v11 = 0LL;
    if ( v9 == 1 )
    {
      v3 = *(_DWORD *)(v5 + 24);
    }
  }
  else
  {
    v11 = *(_QWORD *)(v5 + 48);
  }
  v12 = *(_QWORD *)(v6 + 23248);
  v13 = *(_QWORD *)(v6 + 23456);
  if ( **(_DWORD **)&qword_140E369A0 > 5u )
  {
    LOBYTE(CompatibleWorkingSetRequestFlags) = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1LL);
    if ( (_BYTE)CompatibleWorkingSetRequestFlags )
    {
      v23 = *v16;
      v35 = v14;
      v32 = &v23;
      v34 = &v21;
      v36 = &v22;
      v38 = &v24;
      v40 = &v25;
      v42 = &v26;
      v44 = &v27;
      v28 = *((_QWORD *)v16 + 2808);
      v46 = &v28;
      v48 = &v29;
      v50 = &v30;
      v25 = v14;
      v33 = 4LL;
      v21 = v8;
      v22 = v3;
      v37 = 2LL;
      v24 = v10;
      v39 = 4LL;
      v41 = 4LL;
      v26 = v17;
      v43 = 8LL;
      v27 = v11;
      v45 = 8LL;
      v47 = 8LL;
      v29 = v12;
      v49 = 8LL;
      v30 = v13;
      v51 = 8LL;
      LOBYTE(CompatibleWorkingSetRequestFlags) = tlgWriteEx_EtwWriteEx(
                                                   v15,
                                                   (unsigned __int8 *)&byte_14005AED9,
                                                   v15,
                                                   v14,
                                                   v19,
                                                   v20,
                                                   0xCu,
                                                   &v31);
    }
  }
  return CompatibleWorkingSetRequestFlags;
}
