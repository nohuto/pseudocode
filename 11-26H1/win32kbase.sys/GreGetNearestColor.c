/*
 * XREFs of GreGetNearestColor
 * Callers:
 *     SetSysColor
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ulGetNearestIndexFromColorref
 *     ulIndexToRGB
 */

__int64 __fastcall GreGetNearestColor(HDC a1, struct tagPALETTEENTRY a2)
{
  __int64 v3; // r8
  struct PALETTE *v4; // rdi
  __int64 v5; // rcx
  __int64 SessionState; // rax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // edx
  unsigned int NearestIndexFromColorref; // eax
  _QWORD v13[3]; // [rsp+20h] [rbp-118h] BYREF
  __int64 v14; // [rsp+38h] [rbp-100h]
  _BYTE v15[160]; // [rsp+90h] [rbp-A8h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
  if ( v13[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v15);
    DEVLOCKOBJ::vLockNoDrawing((DEVLOCKOBJ *)v15, (struct XDCOBJ *)v13, v3);
    v4 = *(struct PALETTE **)(v13[0] + 88LL);
    SessionState = W32GetSessionState(v5);
    v7 = *(_QWORD *)(v13[0] + 496LL);
    if ( v7 )
    {
      if ( v14 )
      {
        v7 = v14;
      }
    }
    else
    {
      v7 = *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4376LL);
    }
    v8 = *(_DWORD *)(v13[0] + 32LL);
    if ( v8 == 2 || !v8 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v13[0] + 48LL) + 1792LL);
    }
    else
    {
      v9 = *(_QWORD *)(v7 + 128);
    }
    v10 = *(_DWORD *)(v13[0] + 120LL);
    if ( (v10 & 1) == 0 || !*(_QWORD *)(*(_QWORD *)(v13[0] + 976LL) + 248LL) || (v10 & 0x10000000) == 0 )
    {
      if ( (*(_DWORD *)&a2 & 0x1000000) != 0 || !v9 || *(_DWORD *)(v9 + 28) )
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref((struct PALETTE *)v9, v4, a2, 1);
        a2 = (struct tagPALETTEENTRY)ulIndexToRGB(v9, (__int64)v4, NearestIndexFromColorref);
      }
      else
      {
        a2 = (struct tagPALETTEENTRY)(*(_DWORD *)&a2 & 0xFFFFFF);
      }
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v15);
  }
  else
  {
    a2 = (struct tagPALETTEENTRY)-1;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
  return *(unsigned int *)&a2;
}
