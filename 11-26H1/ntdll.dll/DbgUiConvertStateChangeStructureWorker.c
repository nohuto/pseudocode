/*
 * XREFs of DbgUiConvertStateChangeStructureWorker
 * Callers:
 *     DbgUiConvertStateChangeStructure
 *     DbgUiConvertStateChangeStructureEx
 * Callees:
 *     ZwQueryInformationThread
 */

__int64 __fastcall DbgUiConvertStateChangeStructureWorker(int *a1, __int64 a2, char a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v13; // edx
  NTSTATUS InformationThread; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int16 v17; // di
  __int16 v18; // ax
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)(a2 + 4) = a1[2];
  *(_DWORD *)(a2 + 8) = a1[4];
  v4 = *a1;
  memset(ThreadInformation, 0, 44);
  v5 = v4 - 2;
  if ( !v5 )
  {
    *(_DWORD *)a2 = 2;
    *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 3);
    *(_QWORD *)(a2 + 32) = *((_QWORD *)a1 + 5);
    InformationThread = ZwQueryInformationThread(
                          *((HANDLE *)a1 + 3),
                          ThreadBasicInformation,
                          ThreadInformation,
                          0x30u,
                          0LL);
    v15 = *((_QWORD *)&ThreadInformation[0] + 1);
    if ( InformationThread < 0 )
    {
      v15 = 0LL;
    }
    *(_QWORD *)(a2 + 24) = v15;
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *(_DWORD *)a2 = 3;
    *(_QWORD *)(a2 + 24) = *((_QWORD *)a1 + 3);
    *(_QWORD *)(a2 + 32) = *((_QWORD *)a1 + 4);
    *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 6);
    *(_QWORD *)(a2 + 40) = *((_QWORD *)a1 + 7);
    *(_DWORD *)(a2 + 48) = a1[16];
    *(_DWORD *)(a2 + 52) = a1[17];
    *(_QWORD *)(a2 + 64) = *((_QWORD *)a1 + 10);
    v19 = ZwQueryInformationThread(*((HANDLE *)a1 + 4), ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
    v20 = *((_QWORD *)&ThreadInformation[0] + 1);
    *(_QWORD *)(a2 + 72) = 0LL;
    if ( v19 < 0 )
    {
      v20 = 0LL;
    }
    *(_WORD *)(a2 + 80) = 1;
    *(_QWORD *)(a2 + 56) = v20;
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    *(_DWORD *)a2 = 4;
    goto LABEL_30;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    *(_DWORD *)a2 = 5;
LABEL_30:
    v16 = a1[6];
    goto LABEL_21;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 )
  {
    switch ( a1[6] )
    {
      case 1073807370:
        v17 = 0;
        *(_DWORD *)a2 = 8;
        if ( a3 )
        {
          v17 = 1;
          *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 8);
          v18 = 2 * *((_WORD *)a1 + 28);
        }
        else
        {
          *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 10);
          v18 = *((_WORD *)a1 + 36);
        }
        break;
      case 1073807366:
        *(_DWORD *)a2 = 8;
        v17 = 0;
        *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 8);
        v18 = *((_WORD *)a1 + 28);
        break;
      case 1073807367:
        *(_DWORD *)a2 = 9;
        *(_DWORD *)(a2 + 20) = a1[16];
        v16 = a1[14];
LABEL_21:
        *(_DWORD *)(a2 + 16) = v16;
        return 0LL;
      default:
        *(_DWORD *)a2 = 1;
        *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 6);
        *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 10);
        *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 14);
        *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 18);
        *(_OWORD *)(a2 + 80) = *(_OWORD *)(a1 + 22);
        *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 26);
        *(_OWORD *)(a2 + 112) = *(_OWORD *)(a1 + 30);
        *(_OWORD *)(a2 + 128) = *(_OWORD *)(a1 + 34);
        *(_OWORD *)(a2 + 144) = *(_OWORD *)(a1 + 38);
        *(_QWORD *)(a2 + 160) = *((_QWORD *)a1 + 21);
        *(_DWORD *)(a2 + 168) = a1[44];
        return 0LL;
    }
    *(_WORD *)(a2 + 26) = v18;
    *(_WORD *)(a2 + 24) = v17;
    return 0LL;
  }
  v13 = v11 - 1;
  if ( !v13 )
  {
    *(_DWORD *)a2 = 6;
    *(_QWORD *)(a2 + 24) = *((_QWORD *)a1 + 4);
    *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 3);
    *(_DWORD *)(a2 + 32) = a1[10];
    *(_DWORD *)(a2 + 36) = a1[11];
    *(_QWORD *)(a2 + 40) = *((_QWORD *)a1 + 6);
    *(_WORD *)(a2 + 48) = 1;
    return 0LL;
  }
  if ( v13 == 1 )
  {
    *(_DWORD *)a2 = 7;
    *(_QWORD *)(a2 + 16) = *((_QWORD *)a1 + 3);
    return 0LL;
  }
  return 3221225473LL;
}
