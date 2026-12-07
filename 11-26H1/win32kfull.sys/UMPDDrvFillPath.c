/*
 * XREFs of ?UMPDDrvFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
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
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall UMPDDrvFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // edi
  int v9; // esi
  int v10; // r12d
  int v11; // r14d
  void *v12; // r13
  UMPDOBJ *v13; // rbx
  unsigned int v14; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  void *v20; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  UMPDOBJ *v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _PATHOBJ *v23; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v24; // [rsp+70h] [rbp-90h]
  struct _BRUSHOBJ *v25; // [rsp+78h] [rbp-88h]
  struct _POINTL *v26; // [rsp+80h] [rbp-80h]
  _DWORD v27[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v29; // [rsp+A8h] [rbp-58h] BYREF
  void *v30; // [rsp+B0h] [rbp-50h] BYREF
  void *v31; // [rsp+B8h] [rbp-48h] BYREF
  void *v32; // [rsp+C8h] [rbp-38h] BYREF
  void *v33; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v34; // [rsp+E8h] [rbp-18h]
  unsigned int v35; // [rsp+ECh] [rbp-14h]

  v7 = 0;
  v26 = a5;
  v9 = 1;
  v18 = 0;
  v17 = 1;
  v10 = 0;
  v19 = 0;
  v11 = 0;
  v25 = a4;
  v24 = a3;
  v23 = a2;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v22);
  v20 = 0LL;
  v21 = 0LL;
  v12 = 0LL;
  memset_0(v27, 0, 0x60uLL);
  v13 = v22;
  if ( v22 )
  {
    if ( *((_BYTE *)v22 + 440) )
    {
      v17 = 168;
      v14 = UMPDOBJ::bThunkLargeBitmap(v22, a1, &v20, &v21, &v18, &v19, &v17);
      v10 = v18;
      v9 = v14;
      v11 = v19;
      v12 = v20;
      v17 = v14;
    }
    if ( v9 )
    {
      v27[1] = 15;
      LOBYTE(v27[0]) = 0;
      v28 = *(_QWORD *)v13;
      v30 = v23;
      v31 = v24;
      v32 = v25;
      v33 = v26;
      v34 = a6;
      v35 = a7;
      v29 = a1;
      if ( !(unsigned int)UMPDOBJ::pso(v13, (UMPDOBJ *)((char *)v13 + 64), &v29, v11)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 224), &v30, 8u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 112), &v31, 0x18u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 144), &v32, 0x18u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkMemBlock(v13, &v33, 8u)
        || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v13, v27, 0x60u, &v17, Size) == -1)
        || (v9 = 1, !v17) )
      {
        v9 = 0;
      }
    }
    if ( v10 )
    {
      UMPDOBJ::RestoreBitmap(v13, a1, v12, v21, Size, v11);
    }
    v7 = v9;
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v22);
  return v7;
}
