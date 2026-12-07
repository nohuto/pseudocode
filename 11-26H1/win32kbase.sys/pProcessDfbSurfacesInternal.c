/*
 * XREFs of pProcessDfbSurfacesInternal
 * Callers:
 *     pProcessDfbSurfaces2
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0MLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     bMigrateSurfaceForConversion
 *     vDynamicConvertNewSurfaceDCs
 */

int *__fastcall pProcessDfbSurfacesInternal(struct SURFACE *this, int a2)
{
  int *v2; // rsi
  int *v3; // rbx
  int v6; // eax
  int v7; // ecx
  __int64 *v8; // r14
  __int64 v10; // rcx
  __int64 SessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int *v15; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+5Ch] [rbp-A4h]
  _DWORD v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  _BYTE v21[32]; // [rsp+80h] [rbp-80h] BYREF
  char v22[128]; // [rsp+A0h] [rbp-60h] BYREF
  int v23; // [rsp+150h] [rbp+50h] BYREF
  __int64 v24; // [rsp+160h] [rbp+60h] BYREF

  v2 = (int *)*((_QWORD *)this + 70);
  v3 = 0LL;
  v23 = 0;
  W32GetSessionState(this);
  v6 = *((_DWORD *)this + 28);
  if ( (v6 & 0x100000) == 0 && v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 29) & 1;
    if ( v7 || (v6 & 0x800) == 0 || *((_WORD *)this + 50) != 3 )
    {
      v15 = 0LL;
      v16 = 0;
      v17 = 0;
      if ( v2 )
      {
        v8 = (__int64 *)((char *)this + 48);
      }
      else
      {
        v18[0] = *((_DWORD *)this + 24);
        v18[1] = *((_DWORD *)this + 14);
        v18[2] = *((_DWORD *)this + 15);
        v18[3] = 0;
        v20 = 1LL;
        v19 = 0LL;
        if ( v7 )
        {
          v14 = 1;
          if ( (*((_WORD *)this + 51) & 0x800) != 0 )
          {
            v14 = 2049;
          }
          LODWORD(v20) = v14;
        }
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (SURFMEM *)&v15,
                              (struct _DEVBITMAPINFO *)v18,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0LL,
                              0,
                              1,
                              0) )
        {
          goto LABEL_17;
        }
        v8 = (__int64 *)((char *)this + 48);
        v24 = *((_QWORD *)this + 6);
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v22);
        DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v21, (struct PDEVOBJ *)&v24);
        MLOCKOBJ::MLOCKOBJ((MLOCKOBJ *)&v24);
        v2 = v15;
        if ( (*((_DWORD *)this + 29) & 1) != 0 )
        {
          v15[28] |= 0x800u;
        }
        *((_QWORD *)v2 + 6) = *v8;
        if ( (_DWORD)v24 )
        {
          SessionState = W32GetSessionState(v10);
          GreReleaseSemaphoreExclusive<20,>(*(__int64 **)(SessionState + 88), v12, v13);
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21);
      }
      if ( (unsigned int)bMigrateSurfaceForConversion(this, (SURFACE *)v2, ((unsigned int)v2[29] >> 13) & 1, &v23) )
      {
        if ( v23 && a2 )
        {
          vDynamicConvertNewSurfaceDCs(*v8, (__int64)this);
        }
        if ( v15 )
        {
          v16 |= 1u;
        }
        v3 = v2;
LABEL_13:
        SURFMEM::~SURFMEM(&v15);
        return v3;
      }
LABEL_17:
      if ( (*((_DWORD *)this + 29) & 1) != 0 )
      {
        vCleanupRedirectionSurface((HSURF *)this, 0);
      }
      goto LABEL_13;
    }
  }
  return 0LL;
}
