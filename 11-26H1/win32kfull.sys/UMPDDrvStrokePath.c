/*
 * XREFs of ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall UMPDDrvStrokePath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        struct _POINTL *a6,
        struct _LINEATTRS *a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  int v10; // esi
  int v11; // r13d
  int v12; // r15d
  UMPDOBJ *v13; // rbx
  unsigned int v15; // eax
  unsigned int v16; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  void *v21; // [rsp+50h] [rbp-B0h] BYREF
  void *v22; // [rsp+58h] [rbp-A8h] BYREF
  UMPDOBJ *v23; // [rsp+60h] [rbp-A0h] BYREF
  struct _PATHOBJ *v24; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v25; // [rsp+70h] [rbp-90h]
  struct _XFORMOBJ *v26; // [rsp+78h] [rbp-88h]
  struct _BRUSHOBJ *v27; // [rsp+80h] [rbp-80h]
  struct _POINTL *v28; // [rsp+88h] [rbp-78h]
  _DWORD v29[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v31; // [rsp+A8h] [rbp-58h] BYREF
  void *v32; // [rsp+B0h] [rbp-50h] BYREF
  void *v33; // [rsp+B8h] [rbp-48h] BYREF
  void *v34; // [rsp+C0h] [rbp-40h] BYREF
  void *v35; // [rsp+C8h] [rbp-38h] BYREF
  void *v36; // [rsp+D0h] [rbp-30h] BYREF
  struct _LINEATTRS *v37; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v38; // [rsp+E8h] [rbp-18h]

  v8 = 0;
  v27 = a5;
  v10 = 1;
  v28 = a6;
  v11 = 0;
  v26 = a4;
  v12 = 0;
  v25 = a3;
  v24 = a2;
  v18 = 1;
  v20 = 0;
  v19 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v23);
  v22 = 0LL;
  v21 = 0LL;
  memset_0(v29, 0, 0x60uLL);
  v13 = v23;
  if ( v23 )
  {
    if ( *((_BYTE *)v23 + 440) )
    {
      if ( a7 )
      {
        v15 = ((4 * a7->cstyle + 7) & 0xFFFFFFF8) + 216;
      }
      else
      {
        v15 = 176;
      }
      v18 = v15;
      v16 = UMPDOBJ::bThunkLargeBitmap(v23, a1, &v22, &v21, &v20, &v19, &v18);
      v11 = v20;
      v10 = v16;
      v12 = v19;
      v18 = v16;
    }
    if ( v10 )
    {
      v29[1] = 14;
      LOBYTE(v29[0]) = 0;
      v30 = *(_QWORD *)v13;
      v32 = v24;
      v33 = v25;
      v34 = v26;
      v35 = v27;
      v36 = v28;
      v38 = a8;
      v31 = a1;
      v37 = a7;
      if ( !(unsigned int)UMPDOBJ::pso(v13, (UMPDOBJ *)((char *)v13 + 64), &v31, v12) )
      {
        goto LABEL_14;
      }
      if ( !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 224), &v32, 8u, 0LL) )
      {
        goto LABEL_14;
      }
      if ( !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 112), &v33, 0x18u, 0LL) )
      {
        goto LABEL_14;
      }
      if ( v34 )
      {
        v19 = 0;
        if ( !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 272), &v34, 4u, &v19) )
        {
          goto LABEL_14;
        }
      }
      if ( !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 144), &v35, 0x18u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkMemBlock(v13, &v36, 8u)
        || !(unsigned int)UMPDOBJ::ThunkLINEATTRS(v13, &v37)
        || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v13, v29, 0x60u, &v18, Size) == -1)
        || (v10 = 1, !v18) )
      {
LABEL_14:
        v10 = 0;
      }
    }
    if ( v11 )
    {
      UMPDOBJ::RestoreBitmap(v13, a1, v22, v21, Size, v12);
    }
    v8 = v10;
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v23);
  return v8;
}
