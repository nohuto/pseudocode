/*
 * XREFs of SmpGetProcessMuSessionId
 * Callers:
 *     SmpExecPgm
 *     SmpGetMuSessionIdFromClientContext
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpGetProcessId
 */

__int64 __fastcall SmpGetProcessMuSessionId(void *a1, _DWORD *a2)
{
  NTSTATUS InformationProcess; // ebx
  const char *v6; // r8
  _BYTE *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // xmm1
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _DWORD ProcessInformation[4]; // [rsp+30h] [rbp-118h] BYREF
  _OWORD v25[12]; // [rsp+40h] [rbp-108h] BYREF
  __int128 v26; // [rsp+100h] [rbp-48h]
  __int128 v27; // [rsp+110h] [rbp-38h]

  ProcessInformation[0] = 0;
  InformationProcess = NtQueryInformationProcess(a1, ProcessSessionInformation, ProcessInformation, 4u, 0LL);
  if ( InformationProcess < 0 )
  {
    memset_0(v25, 0, 0xE0uLL);
    *((_QWORD *)&v26 + 1) = SmpGetProcessId(a1);
    v6 = "SmpGetProcessMuSessionId";
    v7 = v25;
    *(_QWORD *)&v27 = 0LL;
    LODWORD(v26) = InformationProcess;
    v8 = 2147483646LL;
    DWORD2(v27) = 140;
    v9 = 64LL;
    while ( v8 && *v6 )
    {
      *v7++ = *v6++;
      --v8;
      if ( !--v9 )
      {
        *(v7 - 1) = 0;
        goto LABEL_10;
      }
    }
    *v7 = 0;
LABEL_10:
    v10 = v25[1];
    v11 = 224LL * (_InterlockedIncrement(dword_14002FE94) % 16);
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 8) = v25[0];
    v12 = v25[2];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 24) = v10;
    v13 = v25[3];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 40) = v12;
    v14 = v25[4];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 56) = v13;
    v15 = v25[5];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 72) = v14;
    v16 = v25[6];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 88) = v15;
    v17 = v25[7];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 104) = v16;
    v18 = v25[8];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 120) = v17;
    v19 = v25[9];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 136) = v18;
    v20 = v25[10];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 152) = v19;
    v21 = v25[11];
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 168) = v20;
    v22 = v26;
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 184) = v21;
    v23 = v27;
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 200) = v22;
    *(_OWORD *)((char *)&SmpBlackboxBuffer + v11 + 216) = v23;
    *a2 = 0;
  }
  else
  {
    *a2 = ProcessInformation[0];
  }
  return (unsigned int)InformationProcess;
}
