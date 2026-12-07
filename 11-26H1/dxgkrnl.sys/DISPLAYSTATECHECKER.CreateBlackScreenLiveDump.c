/*
 * XREFs of ?CreateBlackScreenLiveDump@DISPLAYSTATECHECKER@@AEAAJK_K000PEAW4DxgkrnlLiveDumpFailureReason@@@Z
 * Callers:
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetBlackScreenDiagDataSize@DISPLAYSTATECHECKER@@QEAAIXZ
 *     ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 *     ?GetDriverWhiteboxDiagData@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_DRIVER_WHITEBOX_INFO@@I@Z
 *     ?GetDriverWhiteboxDiagDataSize@DISPLAYSTATECHECKER@@AEAAIXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DISPLAYSTATECHECKER::CreateBlackScreenLiveDump(
        DISPLAYSTATECHECKER *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        enum DxgkrnlLiveDumpFailureReason *a7)
{
  enum DxgkrnlLiveDumpFailureReason *v7; // r14
  struct DXGGLOBAL *Global; // rax
  DXGDIAGNOSTICS *v11; // r15
  DXGDIAGNOSTICS *v12; // r13
  int v13; // r12d
  int v14; // ebx
  int DriverWhiteboxDiagDataSize; // eax
  int v16; // ebp
  __int64 v17; // rsi
  unsigned __int64 v18; // r12
  unsigned int v19; // ebx
  __int64 v20; // rdi
  _DWORD *v21; // rbx
  unsigned __int64 v22; // r10
  int BlackScreenDiagPacket; // edi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r9
  _DWORD *v26; // r15
  unsigned int i; // r12d
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // rax
  const void *v29; // rdx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // [rsp+30h] [rbp-88h]
  int v36; // [rsp+50h] [rbp-68h]
  unsigned __int64 v37; // [rsp+58h] [rbp-60h]
  void *v38[11]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v40; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v41; // [rsp+D0h] [rbp+18h]
  __int64 v42; // [rsp+D8h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v40 = a2;
  v7 = a7;
  *(_DWORD *)a7 = 0;
  Global = DXGGLOBAL::GetGlobal();
  if ( !Global )
  {
    *(_DWORD *)v7 = 1;
    return 3221225473LL;
  }
  v11 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 121);
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 899;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to obtain DXGGLOBAL Diagnosibility object; pDiagnostics = 0x%I64x",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    *(_DWORD *)v7 = 2;
    return 3221225860LL;
  }
  v12 = (DXGDIAGNOSTICS *)*((_QWORD *)Global + 122);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 907;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to obtain DXGGLOBAL Diagnosibility object; pDiagnostics = 0x%I64x",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    *(_DWORD *)v7 = 4;
    return 3221225860LL;
  }
  v13 = *((_DWORD *)v12 + 4);
  v14 = *((_DWORD *)this + 3522) << 13;
  LODWORD(v42) = *((_DWORD *)v11 + 4);
  LODWORD(a5) = v13;
  LODWORD(a7) = DISPLAYSTATECHECKER::GetBlackScreenDiagDataSize(this);
  DriverWhiteboxDiagDataSize = DISPLAYSTATECHECKER::GetDriverWhiteboxDiagDataSize(this);
  v16 = *((_DWORD *)this + 3522);
  LODWORD(a6) = DriverWhiteboxDiagDataSize;
  v17 = (unsigned int)(8 * v16 + 48);
  v36 = v14 + (_DWORD)a7 + v17 + DriverWhiteboxDiagDataSize;
  v18 = (unsigned int)(v42 + v36 + v13);
  v19 = (v18 + 4095) & 0xFFFFF000;
  if ( (unsigned int)WdDbgGetSecondaryDataMaxSize(424LL) < v19 )
  {
    *(_DWORD *)v7 = 8;
    return 3221225473LL;
  }
  v20 = v19;
  v38[0] = operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
  v21 = v38[0];
  if ( v38[0] )
  {
    v22 = (unsigned int)v42;
    *(_QWORD *)v38[0] = (unsigned int)(v16 + 5);
    v21[2] = v17;
    v21[3] = 160;
    v40 = v22;
    if ( v22 + v17 < v22 || v22 + v17 > (unsigned int)v18 )
    {
      v24 = (unsigned int)v18;
      BlackScreenDiagPacket = 0;
      v37 = (unsigned int)v18;
    }
    else
    {
      v37 = v18;
      BlackScreenDiagPacket = DXGDIAGNOSTICS::ReadDiagnostics(v11, (unsigned __int8 *)v21 + (unsigned int)v17, &v40, -1);
      v24 = v18;
      if ( BlackScreenDiagPacket >= 0 )
      {
        v17 = v40 + (unsigned int)v17;
        LODWORD(v42) = v40;
        v37 = v18;
      }
      else
      {
        *(_DWORD *)v7 = 32;
      }
    }
    v25 = (unsigned int)a5;
    v21[4] = v17;
    v21[5] = 176;
    v40 = v25;
    if ( v25 + v17 >= v25 && v25 + v17 <= v24 )
    {
      BlackScreenDiagPacket = DXGDIAGNOSTICS::ReadDiagnostics(v12, (unsigned __int8 *)v21 + v17, &v40, -1);
      if ( BlackScreenDiagPacket >= 0 )
      {
        v17 = v40 + (unsigned int)v17;
        LODWORD(a5) = v40;
      }
      else
      {
        *(_DWORD *)v7 = 64;
      }
    }
    v26 = v21 + 6;
    for ( i = 0; i < *((_DWORD *)this + 3522); ++i )
    {
      *v26 = v17;
      v26[1] = 5;
      DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(this, i);
      if ( *((_BYTE *)DisplayAdapterDiagData + 56) )
      {
        v29 = (const void *)*((_QWORD *)DisplayAdapterDiagData + 6);
        if ( v29 )
        {
          memmove((char *)v21 + (unsigned int)v17, v29, 0x2000uLL);
          v26 += 2;
          v17 = (unsigned int)(v17 + 0x2000);
        }
      }
    }
    v30 = (unsigned int)a7;
    *v26 = v17;
    v26[1] = 194;
    if ( v30 + v17 >= v30 && v30 + v17 <= v37 )
    {
      BlackScreenDiagPacket = DISPLAYSTATECHECKER::GetBlackScreenDiagPacket(
                                this,
                                (struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *)((char *)v21 + (unsigned int)v17),
                                v30);
      if ( BlackScreenDiagPacket >= 0 )
      {
        v17 = (unsigned int)((_DWORD)a7 + v17);
      }
      else
      {
        *(_DWORD *)v7 = 1024;
      }
    }
    v31 = (unsigned int)a6;
    v26[2] = v17;
    v26[3] = 208;
    if ( v31 + v17 >= v31 && v31 + v17 <= v37 )
    {
      BlackScreenDiagPacket = DISPLAYSTATECHECKER::GetDriverWhiteboxDiagData(
                                this,
                                (struct _DXGK_DIAG_BLACK_SCREEN_DRIVER_WHITEBOX_INFO *)((char *)v21 + (unsigned int)v17),
                                v31);
      if ( BlackScreenDiagPacket >= 0 )
      {
        LODWORD(v17) = a6 + v17;
      }
      else
      {
        *(_DWORD *)v7 = 2048;
      }
    }
    v32 = v41;
    v26[4] = v17;
    v26[5] = 0;
    LOBYTE(v35) = 0;
    v33 = WdDbgReportCreate(0LL, 424LL, v32, 0LL, 0LL, 0LL, v35);
    v34 = v33;
    if ( !v33 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1100;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"WdDbgReportCreate failed", 1100LL, 0LL, 0LL, 0LL, 0LL);
      *(_DWORD *)v7 = 128;
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v38);
      return 3221225473LL;
    }
    if ( !(unsigned __int8)WdDbgReportSecondaryData(v33, (__int64)v21, (unsigned int)(v42 + a5 + v36)) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1107;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WdDbgReportSecondaryData returned FALSE while building live dump.",
        1107LL,
        0LL,
        0LL,
        0LL,
        0LL);
      *(_DWORD *)v7 = 256;
      BlackScreenDiagPacket = -1073741823;
    }
    WdDbgReportComplete(v34);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v38);
    return (unsigned int)BlackScreenDiagPacket;
  }
  else
  {
    WdLogSingleEntry1(6LL, v20);
    WdLogGlobalForLineNumber = 946;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating black screen live dump data (size 0x%I64x)",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
    *(_DWORD *)v7 = 16;
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v38);
    return 3221225495LL;
  }
}
