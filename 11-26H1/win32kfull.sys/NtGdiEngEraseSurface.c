/*
 * XREFs of NtGdiEngEraseSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngEraseSurface
 */

__int64 __fastcall NtGdiEngEraseSurface(struct _SURFOBJ *a1, struct _RECTL *a2, ULONG iColor)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v7; // r14
  SURFOBJ *v9; // rsi
  unsigned int v10; // ebx
  SURFOBJ *pso[8]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp-A8h] BYREF
  struct UMPDOBJ *v13; // [rsp+B0h] [rbp-88h]
  __int128 v14; // [rsp+F0h] [rbp-48h] BYREF

  v14 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12, CurrentThread);
  v7 = v13;
  if ( !v13 )
  {
    goto LABEL_2;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, v13);
  v9 = pso[0];
  if ( pso[0] )
  {
    if ( a2 )
    {
      GreProbeAndReadFromUntrustedVa((__int64)&v14, 16LL, (__int64)a2, 16LL, 1LL);
      a2 = (struct _RECTL *)&v14;
    }
    if ( (*((_DWORD *)v7 + 107) & 0x100) != 0 && !a2 )
    {
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
LABEL_2:
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12);
      return 0LL;
    }
    v10 = bCheckSurfaceRect(v9, a2, 0LL);
    if ( v10 )
    {
      v10 = EngEraseSurface(v9, a2, iColor);
    }
  }
  else
  {
    v10 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12);
  return v10;
}
