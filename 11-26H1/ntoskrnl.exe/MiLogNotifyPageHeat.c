/*
 * XREFs of MiLogNotifyPageHeat
 * Callers:
 *     MiNotifyPageHeat
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLogNotifyPageHeat(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r14
  unsigned __int64 v4; // rsi
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int8 *v13; // rdx
  int *v14; // rax
  unsigned __int64 v15; // rcx
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+60h] [rbp-A0h] BYREF
  int *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  unsigned __int64 *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  int *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  _QWORD *v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]

  v2 = a2 + 4;
  v4 = 0LL;
  v5 = v2;
  v6 = &a2[2 * a2[1] + 4];
  if ( v2 < (_QWORD *)v6 )
  {
    do
    {
      v7 = (*v5 & 0x3FFLL) + 1;
      v8 = (*v5 >> 10) & 3LL;
      if ( ((*v5 >> 10) & 3) != 0 )
      {
        do
        {
          v7 <<= 9;
          LODWORD(v8) = v8 - 1;
        }
        while ( (_DWORD)v8 );
      }
      v4 += v7;
      ++v5;
    }
    while ( v5 < (_QWORD *)v6 );
  }
  CurrentIrql = KeGetCurrentIrql();
  v10 = 15LL;
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( (*a2 & 1) != 0 )
  {
    if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 64LL) )
    {
      v15 = *v2;
      v13 = (unsigned __int8 *)&byte_14005C131;
      v22 = a2[1];
      v26 = &v22;
      v28 = &v24;
      v23 = v15 >> 12;
      v30 = &v23;
      v24 = v4;
      v21 = (v15 & 0x3FF) + 1;
      v20 = (v15 >> 10) & 3;
      v32 = &v21;
      v14 = &v20;
      goto LABEL_16;
    }
  }
  else if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 64LL) )
  {
    v12 = *v2;
    v13 = (unsigned __int8 *)word_14005C0AA;
    v20 = a2[1];
    v26 = &v20;
    v28 = &v23;
    v24 = v12 >> 12;
    v30 = &v24;
    v23 = v4;
    v21 = (v12 & 0x3FF) + 1;
    v22 = (v12 >> 10) & 3;
    v32 = &v21;
    v14 = &v22;
LABEL_16:
    v34 = v14;
    v19 = *((_WORD *)a2 + 2);
    v39 = 8 * v19;
    v36 = &v19;
    v29 = 8LL;
    v27 = 4LL;
    v31 = 8LL;
    v33 = 4LL;
    v35 = 4LL;
    v37 = 2LL;
    v38 = v2;
    v40 = 0;
    tlgWriteEx_EtwWriteEx(v11, v13, v11, 1u, v17, v18, 9u, &v25);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
