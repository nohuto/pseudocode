/*
 * XREFs of ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 * Callers:
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmSyncHitTestQuery
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendNCHitTest(
        struct tagWND *a1,
        struct tagPOINT a2,
        POINT a3,
        struct tagPOINT *a4,
        int *a5,
        struct tagPNTRWINDOWHITTTESTARGS *a6)
{
  int v6; // ebp
  __int64 v7; // rbx
  float *v9; // rax
  int v10; // eax
  int v11; // ecx
  POINT v12; // r8
  __int64 v13; // r9
  BOOL v14; // edi
  struct tagPNTRWINDOWHITTTESTARGS *v15; // r14
  int *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  void *v20; // rdi
  __int64 v21; // [rsp+90h] [rbp+8h] BYREF
  struct tagPOINT v22; // [rsp+98h] [rbp+10h]
  POINT v23; // [rsp+A0h] [rbp+18h]
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v23 = a3;
  v22 = a2;
  v6 = 0;
  v7 = (__int64)a2;
  if ( a4 )
  {
    v23.x += a4->x;
    v23.y += a4->y;
    v21 = (__int64)*a4;
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (v9 = (float *)*((_QWORD *)a1 + 27)) != 0LL )
    {
      v11 = (int)(float)((float)(int)v21 * *v9);
      v10 = (int)(float)((float)SHIDWORD(v21) * v9[5]);
    }
    else
    {
      v10 = HIDWORD(v21);
      v11 = v21;
    }
    v22.x += v11;
    v22.y += v10;
    v7 = (__int64)v22;
    a3 = v23;
  }
  if ( PtInRect((const RECT *)(*((_QWORD *)a1 + 5) + 88LL), a3) )
  {
    v14 = (*(_BYTE *)(v13 + 31) & 0x20) != 0 || !PtInRect((const RECT *)(v13 + 104), v12);
    if ( *((struct tagTHREADINFO **)a1 + 2) == PtiCurrent() )
    {
      v15 = a6;
      v16 = a5;
      if ( *((_DWORD *)a6 + 21)
        && (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
        && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0
        && v14 )
      {
        v19 = ReferenceDwmApiPort(v18, v17);
        LODWORD(v24) = 1;
        v20 = (void *)v19;
        LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v21);
        DwmSyncHitTestQuery(
          v20,
          *(_QWORD *)a1,
          *(_DWORD *)v15,
          v7,
          *((_QWORD *)v15 + 1),
          *((_QWORD *)v15 + 2),
          -2,
          v16,
          &v24);
        LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v21);
        v6 = v24;
      }
      if ( !*((_DWORD *)v15 + 21) || !v6 )
      {
        *v16 = xxxSendTransformableMessageTimeout(
                 (_SLIST_HEADER **)a1,
                 132LL,
                 0LL,
                 (void **)(LOWORD(v23.x) | (LOWORD(v23.y) << 16)),
                 0,
                 0,
                 0LL,
                 1,
                 0);
      }
    }
    else
    {
      *a5 = 1;
    }
  }
  else
  {
    *a5 = 0;
  }
}
