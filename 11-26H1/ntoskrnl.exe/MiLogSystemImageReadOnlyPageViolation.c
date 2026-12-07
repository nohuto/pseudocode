/*
 * XREFs of MiLogSystemImageReadOnlyPageViolation
 * Callers:
 *     MiFillSystemPtes
 *     MiProbeLeafPteAccess
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

void __fastcall MiLogSystemImageReadOnlyPageViolation(unsigned __int64 a1, int a2)
{
  unsigned __int8 v4; // di
  __int64 *DataTableEntryByAddress; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r11
  bool v9; // zf
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-E0h]
  int v13; // [rsp+28h] [rbp-D8h]
  bool v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  _DWORD v24[2]; // [rsp+98h] [rbp-68h] BYREF
  int *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  int *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  bool *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  unsigned __int64 *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  __int64 *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]

  if ( *(_QWORD *)&qword_140E369A0 )
  {
    v4 = MmLockLoadedModuleListShared();
    DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
    if ( DataTableEntryByAddress )
    {
      v6 = *((unsigned int *)DataTableEntryByAddress + 46);
      if ( (v6 & 0x100000) == 0
        && **(_DWORD **)&qword_140E369A0 > 5u
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000004000LL) )
      {
        v9 = *(_QWORD *)(v8 + 112) == 0LL;
        v21 = v24;
        v10 = *(_QWORD *)(v8 + 96);
        v14 = v9;
        v11 = a1 - *(_QWORD *)(v8 + 48);
        v23 = v10;
        v24[0] = *(unsigned __int16 *)(v8 + 88);
        v15 = *(_DWORD *)(v8 + 120);
        v25 = &v15;
        v16 = *(_DWORD *)(v8 + 156);
        v27 = &v16;
        v29 = &v14;
        v31 = &v18;
        v33 = &v17;
        v19 = 2164260864LL;
        v35 = &v19;
        v22 = 2LL;
        v24[1] = 0;
        v26 = 4LL;
        v28 = 4LL;
        v30 = 1LL;
        v18 = v11;
        v32 = 8LL;
        v17 = a2;
        v34 = 4LL;
        v36 = 8LL;
        tlgWriteEx_EtwWriteEx(v7, (unsigned __int8 *)&dword_14005A814, v7, 1u, v12, v13, 0xAu, &v20);
      }
    }
    LOBYTE(v6) = v4;
    MmUnlockLoadedModuleListShared(v6);
  }
}
