/*
 * XREFs of HvRecoverFlushProtocolStateFromFiles
 * Callers:
 *     CmpRecoverFlushProtocolStateFromFiles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmSiFreeMemory
 *     HvAnalyzeLogFiles
 *     HvpGetHiveHeader
 *     HvpHeaderCheckSum
 *     HvpLogTypeToLogArrayIndex
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvRecoverFlushProtocolStateFromFiles(__int64 a1, __int64 a2)
{
  ULONG v2; // r15d
  int HiveHeader; // eax
  __int64 v6; // r13
  unsigned int v7; // r12d
  int v8; // r9d
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r14
  char v12; // zf
  int v13; // eax
  unsigned int v14; // edx
  int v15; // r8d
  unsigned int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  int v19; // eax
  __int64 v20; // rcx
  int v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall *v26)(__int64, unsigned int, unsigned int, _QWORD *); // [rsp+58h] [rbp-A8h]
  PPRIVILEGE_SET *v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v29)(__int64, unsigned int, unsigned int, _QWORD *); // [rsp+70h] [rbp-90h]
  char *v30; // [rsp+78h] [rbp-88h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v32; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET v33[2]; // [rsp+A0h] [rbp-60h]
  _BYTE v34[60]; // [rsp+B0h] [rbp-50h] BYREF
  int v35; // [rsp+ECh] [rbp-14h]
  int v36; // [rsp+F4h] [rbp-Ch]
  int v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+FCh] [rbp-4h]
  int v39; // [rsp+100h] [rbp+0h]
  int v40; // [rsp+104h] [rbp+4h]

  v2 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25[1] = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v32 = 0LL;
  *(_OWORD *)v33 = 0LL;
  memset_0(v34, 0, 0x5CuLL);
  HiveHeader = HvpGetHiveHeader(a1, &v24, &v23);
  v6 = v24;
  v7 = 2;
  switch ( HiveHeader )
  {
    case 2:
      v22 = 0;
LABEL_3:
      v8 = -1073741670;
      v9 = -1073741670;
LABEL_4:
      SetFailureLocation(a2, 0, 38, v8, v22);
      break;
    case 7:
      v9 = -1073741491;
      v22 = 16;
LABEL_7:
      v8 = v9;
      goto LABEL_4;
    case 0:
      v9 = -1073741476;
      v22 = 32;
      goto LABEL_7;
    case 3:
      v9 = 0;
      break;
    default:
      v10 = 5LL;
      v11 = 0LL;
      if ( HiveHeader == 5 )
      {
        v2 = *(_DWORD *)(v24 + 8);
      }
      v12 = *(_DWORD *)(a1 + 168) == 1;
      v26 = HvpRecoverDataReadRoutine;
      Privileges[0] = (PPRIVILEGE_SET)a1;
      if ( v12 )
      {
        v7 = 1;
        DWORD1(v32) = 1;
        v25[0] = 1;
        v27 = Privileges;
      }
      else
      {
        v29 = HvpRecoverDataReadRoutine;
        DWORD1(v32) = 4;
        v30 = (char *)&v32 + 8;
        *((_QWORD *)&v32 + 1) = a1;
        HIDWORD(v33[1]) = 5;
        v25[0] = 4;
        v27 = Privileges;
        LODWORD(v28) = 5;
      }
      v12 = HiveHeader == 4;
      if ( HiveHeader == 4 )
      {
        LOBYTE(v10) = 1;
        v11 = guard_dispatch_icall_no_overrides(4096LL, v10, 875777347LL);
        if ( !v11 )
        {
          v22 = 48;
          goto LABEL_3;
        }
        v12 = 1;
      }
      v13 = HvAnalyzeLogFiles(&v23, v2, v12, (__int64)v25, v7, (__int64)v34, v11);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v14 = 0;
        v15 = v35;
        *(_DWORD *)(a1 + 184) = v36;
        *(_DWORD *)(a1 + 168) = v37;
        *(_DWORD *)(a1 + 172) = v39;
        *(_DWORD *)(a1 + 176) = v38;
        *(_DWORD *)(a1 + 180) = v40;
        *(_BYTE *)(a1 + 194) = 0;
        if ( v15 )
        {
          do
          {
            LOBYTE(v16) = HvpLogTypeToLogArrayIndex(*(_DWORD *)&v34[24 * *(unsigned int *)&v34[4 * v14 + 52] + 8]);
            v14 = v17 + 1;
            *(_BYTE *)(a1 + v16 + 192) = 1;
          }
          while ( v14 < v18 );
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 12LL) = v23;
        v19 = HvpHeaderCheckSum(*(_QWORD *)(a1 + 64));
        *(_DWORD *)(v20 + 508) = v19;
        v9 = 0;
      }
      else
      {
        SetFailureLocation(a2, 0, 38, v13, 64);
      }
      if ( v11 )
      {
        guard_dispatch_icall_no_overrides(v11, 4096LL);
      }
      break;
  }
  if ( v6 )
  {
    guard_dispatch_icall_no_overrides(v6, *(unsigned int *)(a1 + 132));
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v33[0] )
  {
    CmSiFreeMemory(v33[0]);
  }
  return v9;
}
