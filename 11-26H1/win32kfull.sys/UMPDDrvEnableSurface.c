/*
 * XREFs of ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?vClient@UMPDOBJ@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

_QWORD *__fastcall UMPDDrvEnableSurface(struct DHPDEV__ *a1)
{
  _QWORD *v1; // rdi
  UMPDOBJ *v3; // rbx
  int v4; // eax
  __int64 v5; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  __int64 *v7; // r8
  unsigned __int64 i; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  UMPDOBJ *v12; // rcx
  int v13; // edx
  size_t Size; // [rsp+20h] [rbp-39h]
  UMPDOBJ *v15; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v16[32]; // [rsp+38h] [rbp-21h] BYREF
  UMPDOBJ *v17; // [rsp+58h] [rbp-1h]
  _DWORD v18[2]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h]
  struct DHPDEV__ *v21; // [rsp+78h] [rbp+1Fh]
  _BYTE v22[12]; // [rsp+80h] [rbp+27h] BYREF

  v1 = 0LL;
  *(_WORD *)((char *)v18 + 1) = 0;
  HIBYTE(v18[0]) = 0;
  v19 = 0LL;
  *(_QWORD *)v22 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v15);
  v3 = v15;
  *(_WORD *)((char *)v18 + 1) = 0;
  HIBYTE(v18[0]) = 0;
  v19 = 0LL;
  if ( !v15 )
  {
    goto LABEL_34;
  }
  v18[1] = 3;
  LOBYTE(v18[0]) = 0;
  v20 = *(_QWORD *)v15;
  v21 = a1;
  LODWORD(Size) = 8;
  v4 = UMPDOBJ::Thunk(v15, v18, 0x20u, v22, Size);
  v5 = *(_QWORD *)v22;
  if ( v4 == -1 )
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    goto LABEL_33;
  }
  SURFREF::SURFREF((SURFREF *)v16, v5);
  if ( !v17 )
  {
    v5 = 0LL;
LABEL_32:
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v16);
LABEL_33:
    v1 = (_QWORD *)v5;
    goto LABEL_34;
  }
  CurrentThread = GreGetCurrentThread();
  if ( !CurrentThread )
  {
    goto LABEL_14;
  }
  v7 = (__int64 *)*((_QWORD *)CurrentThread + 41);
  if ( !v7 )
  {
    goto LABEL_14;
  }
  for ( i = 0LL; i < v7[3]; ++i )
  {
    if ( *(_DWORD *)(v7[5] + 4 * i) == ((unsigned __int16)v5 | ((unsigned int)v5 >> 8) & 0xFF0000) )
    {
      goto LABEL_15;
    }
  }
  if ( !(unsigned __int8)ThreadRestrictNewHandlesRegion::Protect(*v7, v5) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v9);
    goto LABEL_14;
  }
LABEL_15:
  v12 = v17;
  if ( *((_DWORD *)v17 + 2) != 1 )
  {
    *(_DWORD *)v22 = 42137091;
LABEL_17:
    *(_QWORD *)&v22[4] = 1LL;
    RtlLogUnexpectedCodepath((__int64)v22);
LABEL_14:
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v16);
    XUMPDOBJ::~XUMPDOBJ((char ***)&v15);
    return 0LL;
  }
  if ( !*((_QWORD *)v17 + 6) )
  {
    *(_DWORD *)v22 = 40996157;
    goto LABEL_17;
  }
  v13 = *((_DWORD *)v17 + 28);
  if ( (v13 & 0x40000) != 0 )
  {
    if ( *((_WORD *)v17 + 50) == 1 && (v13 & 0x29) != 0x29 )
    {
      v5 = 0LL;
    }
    if ( (v13 & 0x4000000) != 0 )
    {
      *(_DWORD *)v22 = 32436196;
      *(_QWORD *)&v22[4] = 1LL;
      RtlLogUnexpectedCodepath((__int64)v22);
      v12 = v17;
      v5 = 0LL;
    }
    if ( *((_BYTE *)v3 + 440) )
    {
      if ( v12 )
      {
        v1 = (_QWORD *)((char *)v12 + 24);
      }
      UMPDOBJ::vClient(v12, v1);
    }
    goto LABEL_32;
  }
  *(_DWORD *)v22 = 39632839;
  *(_QWORD *)&v22[4] = 1LL;
  RtlLogUnexpectedCodepath((__int64)v22);
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v16);
LABEL_34:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v15);
  return v1;
}
