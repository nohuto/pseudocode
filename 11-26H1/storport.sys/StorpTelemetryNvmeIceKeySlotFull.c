/*
 * XREFs of StorpTelemetryNvmeIceKeySlotFull
 * Callers:
 *     RaidAcquireNvmeIceKeyResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryNvmeIceKeySlotFull(__int64 a1, int *a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // r10d
  __int64 v9; // rcx
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+31h] [rbp-CFh] BYREF
  char v12; // [rsp+32h] [rbp-CEh] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  int *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  char *v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  char *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  char *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  int *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  int *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]

  if ( a2 )
  {
    v4 = a1;
    v5 = *((_QWORD *)a2 + 4);
    if ( !v5
      || (a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5,
          *(_QWORD *)&SharedUserData.SystemTime.LowPart - v5 >= 864000000000LL) )
    {
      *((_QWORD *)a2 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( (unsigned int)dword_140177178 > 5 )
      {
        if ( tlgKeywordOn(a1, 0x400000000000LL, a3, v4) )
        {
          v9 = *(_QWORD *)(v7 + 24);
          v19 = 16LL;
          v21 = 16LL;
          v18 = v9 + 5128;
          v20 = v7 + 2104;
          v13 = *(_DWORD *)(v9 + 56);
          v22 = &v13;
          v10 = *(_BYTE *)(v7 + 104);
          v24 = &v10;
          v11 = *(_BYTE *)(v7 + 105);
          v26 = &v11;
          v12 = *(_BYTE *)(v7 + 106);
          v28 = &v12;
          v14 = *a2;
          v30 = &v14;
          v32 = &v15;
          v16 = a2[7];
          v34 = &v16;
          v23 = 4LL;
          v25 = 1LL;
          v27 = 1LL;
          v29 = 1LL;
          v31 = 4LL;
          v15 = v8;
          v33 = 4LL;
          v35 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(v9, (unsigned __int8 *)dword_14016522A, v6, v7, 0xBu, &v17);
        }
      }
      a2[7] = 0;
    }
  }
}
