/*
 * XREFs of ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?BackPropagateSmallBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?RestoreBitmaps@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@00PEAX11111HHHHHH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_2503704888__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall UMPDDrvCopyBits(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _POINTL *a6)
{
  unsigned int v6; // edi
  int v8; // esi
  int v9; // r15d
  int v10; // r12d
  void *v11; // r14
  UMPDOBJ *v12; // rbx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // r12d
  size_t Size; // [rsp+20h] [rbp-F0h]
  unsigned int v18; // [rsp+90h] [rbp-80h] BYREF
  int v19; // [rsp+94h] [rbp-7Ch] BYREF
  int v20; // [rsp+98h] [rbp-78h] BYREF
  int v21; // [rsp+9Ch] [rbp-74h] BYREF
  int v22; // [rsp+A0h] [rbp-70h] BYREF
  void *v23; // [rsp+A8h] [rbp-68h] BYREF
  struct _SURFOBJ *v24; // [rsp+B0h] [rbp-60h]
  struct _XLATEOBJ *v25; // [rsp+B8h] [rbp-58h]
  void *v26; // [rsp+C0h] [rbp-50h] BYREF
  void *v27; // [rsp+C8h] [rbp-48h] BYREF
  void *v28; // [rsp+D0h] [rbp-40h] BYREF
  UMPDOBJ *v29; // [rsp+D8h] [rbp-38h] BYREF
  struct _CLIPOBJ *v30; // [rsp+E0h] [rbp-30h]
  struct _RECTL *v31; // [rsp+E8h] [rbp-28h]
  struct _POINTL *v32; // [rsp+F0h] [rbp-20h]
  _DWORD v33[4]; // [rsp+100h] [rbp-10h] BYREF
  __int64 v34; // [rsp+110h] [rbp+0h]
  struct _SURFOBJ *v35; // [rsp+118h] [rbp+8h] BYREF
  struct _SURFOBJ *v36; // [rsp+120h] [rbp+10h] BYREF
  void *v37; // [rsp+128h] [rbp+18h] BYREF
  struct _XLATEOBJ *v38; // [rsp+130h] [rbp+20h] BYREF
  void *v39; // [rsp+138h] [rbp+28h] BYREF
  void *v40; // [rsp+140h] [rbp+30h] BYREF

  v6 = 0;
  v31 = a5;
  v32 = a6;
  v8 = 0;
  v25 = a4;
  v9 = 0;
  v30 = a3;
  v10 = 0;
  v24 = a2;
  v18 = 1;
  v19 = 0;
  v22 = 0;
  v20 = 0;
  v21 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v29);
  v23 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  memset_0(v33, 0, 0x48uLL);
  v12 = v29;
  if ( !v29 )
  {
    goto LABEL_25;
  }
  if ( !*((_BYTE *)v29 + 440) )
  {
    goto LABEL_8;
  }
  if ( v25 )
  {
    v13 = ((4 * v25->cEntries + 7) & 0xFFFFFFF8) + 152;
  }
  else
  {
    v13 = 128;
  }
  v18 = v13;
  v14 = UMPDOBJ::bThunkLargeBitmaps(
          v29,
          a1,
          v24,
          0LL,
          &v23,
          &v28,
          &v27,
          &v26,
          0LL,
          0LL,
          &v19,
          &v20,
          &v22,
          &v21,
          0LL,
          0LL,
          &v18);
  v8 = v19;
  v15 = v14;
  v9 = v20;
  v11 = v23;
  v18 = v14;
  if ( v14 )
  {
    v10 = v21;
LABEL_8:
    v33[1] = 19;
    LOBYTE(v33[0]) = 0;
    v34 = *(_QWORD *)v12;
    v36 = v24;
    v37 = v30;
    v38 = v25;
    v39 = v31;
    v40 = v32;
    v35 = a1;
    if ( !(unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 64), &v35, v9)
      || !(unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 80), &v36, v10)
      || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 112), &v37, 0x18u, 0LL)
      || !(unsigned int)UMPDOBJ::pxlo(v12, &v38)
      || !(unsigned int)UMPDOBJ::ThunkMemBlock(v12, &v39, 0x10u)
      || !(unsigned int)UMPDOBJ::ThunkMemBlock(v12, &v40, 8u)
      || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v12, v33, 0x48u, &v18, Size) == -1)
      || (v15 = 1, !v18) )
    {
      v15 = 0;
    }
  }
  if ( *((_BYTE *)v12 + 440) )
  {
    if ( !(unsigned int)Feature_2503704888__private_IsEnabledDeviceUsageNoInline() || v15 )
    {
      if ( v9 )
      {
        UMPDOBJ::BackPropagateLargeBitmapBits(v12, a1, v11, v8);
      }
      else
      {
        UMPDOBJ::BackPropagateSmallBitmapBits((char **)v12, a1, v11, v8);
      }
    }
    UMPDOBJ::RestoreBitmaps(
      v12,
      (unsigned __int64)a1,
      (unsigned __int64)v24,
      0LL,
      v11,
      v28,
      v27,
      v26,
      0LL,
      0LL,
      v8,
      v9,
      v22,
      v21,
      0,
      0);
  }
  v6 = v15;
LABEL_25:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v29);
  return v6;
}
