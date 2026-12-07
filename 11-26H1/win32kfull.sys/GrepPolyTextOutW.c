/*
 * XREFs of ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IK@Z
 * Callers:
 *     NtGdiPolyTextOutW
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepPolyTextOutW(POINTL **this, struct tagPOLYTEXTW *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rbp
  unsigned int v8; // edi
  struct tagPOLYTEXTW *v9; // rbp
  int **i; // rsi
  unsigned int v11; // r9d
  char *v12; // rdx
  _DWORD v14[4]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v15[160]; // [rsp+70h] [rbp-198h] BYREF
  char v16; // [rsp+110h] [rbp-F8h] BYREF

  v5 = a3;
  v8 = 1;
  if ( ((*this)[4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return 0;
  }
  else
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v15);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v15, (__int64)this, 0LL) )
    {
      v9 = &a2[v5];
      for ( i = &a2->pdx; i - 6 < (int **)v9; i += 7 )
      {
        v11 = *((_DWORD *)i - 10);
        v12 = &v16;
        if ( ((30 * v11 + 7) & 0xFFFFFFF8) > 0xC0 )
        {
          v12 = 0LL;
        }
        if ( !*GrepExtTextOutWLocked(
                 v14,
                 this,
                 *((_DWORD *)i - 12),
                 *((_DWORD *)i - 11),
                 *((_DWORD *)i - 6),
                 (int *)i - 5,
                 (unsigned __int16 *)*(i - 4),
                 v11,
                 *i,
                 *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 213LL),
                 v12,
                 a4) )
        {
          v8 = 0;
          break;
        }
      }
    }
    else
    {
      v8 = XDCOBJ::bFullScreen((XDCOBJ *)this);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v15);
  }
  return v8;
}
