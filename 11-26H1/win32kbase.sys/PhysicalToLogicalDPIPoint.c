/*
 * XREFs of PhysicalToLogicalDPIPoint
 * Callers:
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     TransformPointBetweenCoordinateSpaces
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 __fastcall PhysicalToLogicalDPIPoint(__int64 a1, __int64 *a2, unsigned int a3, __int64 *a4)
{
  unsigned int v5; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int (*v13)(void); // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int16 v18; // di
  int v19; // r10d
  __int128 v20; // xmm0
  unsigned int v21; // ecx
  unsigned __int64 v22; // rsi
  signed int v23; // r9d
  int v24; // edx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rax
  int v27; // edx
  int v28; // r9d
  signed int v29; // r9d
  int v30; // edx
  unsigned __int64 v31; // rax
  int v32; // r11d
  unsigned int v33; // r9d
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  signed int v36; // r11d
  int v37; // ecx
  unsigned __int64 v38; // rax
  signed int v39; // r11d
  int v40; // edx
  unsigned __int64 v41; // rax
  __int64 result; // rax
  bool v43; // cc
  __int64 v44; // [rsp+30h] [rbp-78h]

  v5 = a3;
  if ( !a3 )
  {
    v5 = 18;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread )
    {
      v11 = *CurrentThreadWin32Thread;
      if ( *CurrentThreadWin32Thread )
      {
        if ( *(_QWORD *)(v11 + 400) )
        {
          CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v9, v10);
        }
        if ( *(_DWORD *)(v11 + 392) )
        {
          v5 = *(_DWORD *)(v11 + 392);
        }
        else
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
          if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
          {
            v5 = *(_DWORD *)(CurrentProcessWin32Process + 268);
          }
        }
      }
    }
  }
  if ( (v5 & 0xF) == 2
    || (v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3464LL)) == 0LL
    || v13() < 0 )
  {
    *(_QWORD *)a1 = *a2;
    return 0LL;
  }
  else
  {
    if ( a4 )
    {
      v15 = *a4;
      if ( *a4 )
      {
        goto LABEL_18;
      }
    }
    v16 = *a2;
    v15 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 48) + 3472LL);
    if ( v15 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v15)(v16, 2LL, 18LL);
    }
    if ( a4 )
    {
LABEL_18:
      *a4 = v15;
    }
    v17 = *(_QWORD *)(v15 + 40);
    v18 = (v5 >> 8) & 0x1FF;
    v19 = 0x80000000;
    v20 = *(_OWORD *)(v17 + 28);
    v21 = *(unsigned __int16 *)(v17 + 62);
    v22 = *(unsigned __int16 *)(v17 + 60);
    v44 = v20;
    if ( v18 )
    {
      v23 = ((int)v20 >> 31) & 0xFFFFFFFE;
      v24 = -(int)v20;
      if ( (int)v20 > 0 )
      {
        v24 = v20;
      }
      if ( *(_WORD *)(v17 + 62) )
      {
        v25 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(v17 + 62) >> 1) + v24 * (unsigned __int64)v18)
            / *(unsigned __int16 *)(v17 + 62);
        if ( v25 > 0x7FFFFFFF )
        {
          v26 = DWORD1(v20);
          v43 = v23 <= -1;
          v27 = DWORD1(v20);
          v28 = DWORD1(v20);
          if ( v43 )
          {
            LODWORD(v25) = 0x80000000;
          }
          else
          {
            LODWORD(v25) = 0x7FFFFFFF;
          }
        }
        else
        {
          if ( v23 <= -1 )
          {
            LODWORD(v25) = -(int)v25;
          }
          v26 = DWORD1(v20);
          v27 = DWORD1(v20);
          v28 = DWORD1(v20);
        }
        v29 = (v28 >> 31) & 0xFFFFFFFE;
        v30 = -v27;
        if ( v30 < 0 )
        {
          v30 = v26;
        }
        v31 = (__int64)(((unsigned __int64)v21 >> 1) + v18 * (__int64)v30) / (int)v21;
        v32 = v31;
        if ( v31 > 0x7FFFFFFF )
        {
          v32 = 0x80000000;
          if ( v29 > -1 )
          {
            v32 = 0x7FFFFFFF;
          }
        }
        else if ( v29 <= -1 )
        {
          v32 = -(int)v31;
        }
      }
      else
      {
        LODWORD(v25) = 0x7FFFFFFF;
        if ( v23 <= -1 )
        {
          LODWORD(v25) = 0x80000000;
        }
        v32 = 0x80000000;
        if ( (int)((SDWORD1(v20) >> 31) & 0xFFFFFFFE) > -1 )
        {
          v32 = 0x7FFFFFFF;
        }
      }
      v33 = v22;
      if ( !(_DWORD)v22 || (v34 = (v22 >> 1) / (int)v22, v34 > 0x7FFFFFFF) )
      {
        LODWORD(v34) = 0x7FFFFFFF;
      }
      LODWORD(v44) = v34 + v25;
      if ( !(_DWORD)v22 || (v35 = (__int64)(v22 >> 1) / (int)v22, v35 > 0x7FFFFFFF) )
      {
        LODWORD(v35) = 0x7FFFFFFF;
      }
      HIDWORD(v44) = v35 + v32;
    }
    else
    {
      v33 = *(unsigned __int16 *)(v17 + 60);
    }
    v36 = ((*(_DWORD *)a2 - (int)v20) >> 31) & 0xFFFFFFFE;
    v37 = v20 - *(_DWORD *)a2;
    if ( v37 < 0 )
    {
      v37 = *(_DWORD *)a2 - v20;
    }
    if ( v33 && (v38 = (__int64)(((unsigned __int64)v33 >> 1) + v37 * (unsigned __int64)v18) / v33, v38 <= 0x7FFFFFFF) )
    {
      if ( v36 <= -1 )
      {
        LODWORD(v38) = -(int)v38;
      }
    }
    else
    {
      LODWORD(v38) = 0x80000000;
      if ( v36 > -1 )
      {
        LODWORD(v38) = 0x7FFFFFFF;
      }
    }
    *(_DWORD *)a1 = v44 + v38;
    v39 = ((*((_DWORD *)a2 + 1) - DWORD1(v20)) >> 31) & 0xFFFFFFFE;
    v40 = DWORD1(v20) - *((_DWORD *)a2 + 1);
    if ( v40 < 0 )
    {
      v40 = *((_DWORD *)a2 + 1) - DWORD1(v20);
    }
    if ( v33 && (v41 = (__int64)(((unsigned __int64)v33 >> 1) + v40 * (unsigned __int64)v18) / v33, v41 <= 0x7FFFFFFF) )
    {
      v19 = (__int64)(((unsigned __int64)v33 >> 1) + v40 * (unsigned __int64)v18) / v33;
      if ( v39 <= -1 )
      {
        v19 = -(int)v41;
      }
    }
    else if ( v39 > -1 )
    {
      v19 = 0x7FFFFFFF;
    }
    result = 1LL;
    *(_DWORD *)(a1 + 4) = v19 + HIDWORD(v44);
  }
  return result;
}
