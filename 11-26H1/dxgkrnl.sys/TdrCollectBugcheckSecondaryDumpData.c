/*
 * XREFs of ?TdrCollectBugcheckSecondaryDumpData@@YAKPEAXK_N1@Z
 * Callers:
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgDbgTakeSnapshot@@YAJPEAXKPEAK@Z
 *     ?DxgkAddDiagnosticInfoIntoReport@@YAJPEAU_WD_DEBUG_REPORT@@PEAU_DEVICE_OBJECT@@PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?ProcessDeadlockLiveDumpCallback@@YAJPEAXP6AJ0PEBU_GUID@@0K@ZK_K3330@Z
 *     _DxgDbgBugcheckCallback
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     ?TdrGatherPowerTriage@@YA?AU_DPI_DBG_POWER_ACTIVITY@@XZ
 *     __security_check_cookie
 *     DpiGetDbgInfoAdapters
 *     memset
 */

__int64 __fastcall TdrCollectBugcheckSecondaryDumpData(_QWORD *a1, unsigned int a2, char a3, unsigned __int8 a4)
{
  char v4; // r12
  unsigned int v7; // r10d
  unsigned __int64 v8; // r13
  unsigned __int16 v10; // cx
  __int64 v11; // rax
  __int64 v12; // r10
  int v13; // r14d
  int v14; // edx
  __int64 v15; // rsi
  unsigned __int16 i; // r8
  int v17; // ecx
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  char v21; // al
  unsigned __int16 v22; // bx
  __int64 v23; // rdx
  unsigned __int64 RecentEvents; // rdx
  unsigned int v25; // eax
  struct DXGGLOBAL *Global; // rax
  unsigned int v27; // ebx
  __int64 v28; // r15
  unsigned int *v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int16 v31; // r14
  unsigned int v34; // [rsp+24h] [rbp-A5h] BYREF
  int v35; // [rsp+28h] [rbp-A1h]
  _DWORD v36[9]; // [rsp+30h] [rbp-99h]
  __int64 v37; // [rsp+54h] [rbp-75h]
  DXGDIAGNOSTICS *v38[2]; // [rsp+60h] [rbp-69h]
  _DWORD v39[28]; // [rsp+70h] [rbp-59h] BYREF

  v4 = a3;
  v7 = a4 + 21;
  v8 = a2;
  if ( a2 <= 4 * (unsigned __int64)(2 * v7) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    v10 = 0;
    do
    {
      v11 = v10++;
      a1[v11] = 0LL;
    }
    while ( v10 < v7 );
    *(_DWORD *)a1 = v7;
  }
  v12 = v7;
  v13 = 0;
  if ( v12 * 8 + 8 > (unsigned __int64)a2 )
  {
    v14 = 0;
  }
  else
  {
    v14 = 8;
    if ( a1 )
    {
      LODWORD(a1[v12]) = 2;
      v13 = 1;
      BYTE4(a1[v12]) = word_14016AE9D;
      BYTE5(a1[v12]) = 0;
      *((_DWORD *)a1 + 2) = v12 * 8;
      *((_DWORD *)a1 + 3) = 9;
    }
  }
  v15 = (unsigned int)(v14 + v12 * 8);
  memset(v39, 0, sizeof(v39));
  if ( (int)DpiGetDbgInfoAdapters((__int64)v39) >= 0 )
  {
    for ( i = 0; i < 7u; ++i )
    {
      if ( (unsigned int)v15 >= a2 )
      {
        break;
      }
      v17 = v39[4 * i];
      if ( !v17 )
      {
        break;
      }
      if ( v15 + 16 <= v8 )
      {
        LOWORD(v13) = v13 + 1;
        if ( a1 )
        {
          v18 = v39[4 * i + 1];
          *(_DWORD *)((char *)a1 + v15) = v17;
          *(_DWORD *)((char *)a1 + v15 + 4) = v18;
          v19 = v39[4 * i + 3];
          *(_DWORD *)((char *)a1 + v15 + 8) = v39[4 * i + 2];
          v20 = *(_DWORD *)((char *)a1 + v15 + 12) ^ (*(_DWORD *)((char *)a1 + v15 + 12) ^ v19) & 1;
          *(_DWORD *)((char *)a1 + v15 + 12) = v20 ^ ((unsigned __int8)v20 ^ (unsigned __int8)v19) & 2;
          LODWORD(a1[(unsigned __int16)v13]) = v15;
          HIDWORD(a1[(unsigned __int16)v13]) = i + 32;
        }
        v15 = (unsigned int)(v15 + 16);
      }
    }
  }
  LOWORD(v13) = v13 + 1;
  v35 = v13;
  if ( a1 )
  {
    v21 = TdrGatherPowerTriage();
    *((_BYTE *)a1 + v15) = v21 & 2 | v21 & 1 | *((_BYTE *)a1 + v15) & 0xFC;
    LODWORD(a1[(unsigned __int16)v13]) = v15;
    v15 = (unsigned int)(v15 + 8);
    HIDWORD(a1[(unsigned __int16)v13]) = 48;
  }
  v36[0] = 1;
  v36[3] = 64;
  v22 = 0;
  v36[4] = 64;
  v36[5] = 64;
  v36[7] = 64;
  v37 = 64LL;
  v36[1] = 32;
  v36[2] = 32;
  v36[6] = 32;
  v36[8] = 32;
  do
  {
    if ( (unsigned int)v15 >= a2 )
    {
      break;
    }
    if ( v4 )
    {
      v23 = 0xFFFFFFFFLL;
    }
    else
    {
      v23 = (unsigned int)v36[v22];
    }
    RecentEvents = (unsigned int)WdLogGetRecentEvents(v22, v23, 0LL, 0LL);
    if ( RecentEvents + v15 < RecentEvents || RecentEvents + v15 > v8 )
    {
      LODWORD(RecentEvents) = a2 - v15;
    }
    if ( (_DWORD)RecentEvents )
    {
      LOWORD(v13) = v13 + 1;
      if ( a1 )
      {
        if ( a3 )
        {
          v25 = -1;
        }
        else
        {
          v25 = v36[v22];
        }
        LODWORD(RecentEvents) = WdLogGetRecentEvents(
                                  v22,
                                  v25,
                                  (__int64)a1 + (unsigned int)v15,
                                  (unsigned int)RecentEvents);
        LODWORD(a1[(unsigned __int16)v13]) = v15;
        HIDWORD(a1[(unsigned __int16)v13]) = v22 + 16;
      }
      v15 = (unsigned int)(RecentEvents + v15);
    }
    v4 = a3;
    ++v22;
  }
  while ( v22 < 0xBu );
  v35 = v13;
  if ( a4 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v27 = 0;
    v28 = 0LL;
    v38[0] = *((DXGDIAGNOSTICS **)Global + 121);
    v38[1] = *((DXGDIAGNOSTICS **)Global + 122);
    do
    {
      v29 = (unsigned int *)v38[v28];
      v30 = v29[4];
      if ( v30 + v15 >= v30 && v30 + v15 <= v8 )
      {
        if ( a1 )
        {
          v34 = v29[4];
          if ( (int)DXGDIAGNOSTICS::ReadDiagnostics((DXGDIAGNOSTICS *)v29, (unsigned __int8 *)a1 + v15 + v27, &v34, -1) >= 0 )
          {
            v27 += v34;
          }
        }
        else
        {
          v27 += v30;
        }
      }
      ++v28;
    }
    while ( v28 != 2 );
    if ( a1 )
    {
      if ( v27 )
      {
        v31 = v35 + 1;
        LODWORD(a1[v31]) = v15;
        HIDWORD(a1[v31]) = 177;
      }
    }
    LODWORD(v15) = v27 + v15;
  }
  return (unsigned int)v15;
}
