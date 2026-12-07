/*
 * XREFs of ?RedirLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     _guard_dispatch_icall
 *     EngLineTo
 */

__int64 __fastcall RedirLineTo(
        struct _SURFOBJ *a1,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        unsigned int x1,
        LONG y1,
        LONG x2,
        LONG a7,
        RECTL *a8,
        MIX a9)
{
  MIX mix; // r15d
  RECTL *prclBounds; // r12
  LONG y2; // r13d
  _QWORD *i; // rbx
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // ebx
  __int64 v21; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v22[8]; // [rsp+58h] [rbp-E0h] BYREF
  struct SURFACE *v23[2]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v24[160]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 HDEV; // [rsp+140h] [rbp+8h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)v23, a1);
  mix = a9;
  prclBounds = a8;
  y2 = a7;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v24, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(_QWORD ***)(HDEV + 1784); i; i = (_QWORD *)*i )
          {
            v17 = i[6];
            v21 = v17;
            if ( v17
              && (*(_DWORD *)(v17 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v17 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v17 + 1776) + 320LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v22,
                (struct PDEVOBJ *)&v21,
                a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, _QWORD, LONG, LONG, LONG, RECTL *, MIX))(*(_QWORD *)(v18 + 1776) + 320LL))(
                a1,
                pco,
                pbo,
                x1,
                y1,
                x2,
                y2,
                prclBounds,
                mix);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v22);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24);
      }
    }
  }
  v19 = EngLineTo(a1, pco, pbo, x1, y1, x2, y2, prclBounds, mix);
  REDIROPEN::~REDIROPEN(v23);
  return v19;
}
