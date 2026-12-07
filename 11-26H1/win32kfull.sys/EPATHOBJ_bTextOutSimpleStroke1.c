/*
 * XREFs of ?EPATHOBJ_bTextOutSimpleStroke1@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 * Callees:
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall EPATHOBJ_bTextOutSimpleStroke1(
        struct _PATHOBJ *a1,
        struct XDCOBJ *a2,
        struct RFONTOBJ *a3,
        HDEV a4,
        struct SURFACE *a5,
        struct _CLIPOBJ *a6,
        struct _BRUSHOBJ *a7,
        struct _POINTL *a8)
{
  int *v8; // rbx
  unsigned int v10; // esi
  unsigned int v11; // r14d
  int v12; // r12d
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // r15d
  unsigned int v21; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-85h] BYREF
  int *v23; // [rsp+58h] [rbp-81h] BYREF
  struct _POINTL *v24; // [rsp+60h] [rbp-79h]
  struct _BRUSHOBJ *v25; // [rsp+68h] [rbp-71h]
  struct _CLIPOBJ *v26; // [rsp+70h] [rbp-69h]
  struct SURFACE *v27; // [rsp+78h] [rbp-61h]
  HDEV v28; // [rsp+80h] [rbp-59h]
  struct _LINEATTRS v29; // [rsp+88h] [rbp-51h] BYREF
  int v30[10]; // [rsp+B0h] [rbp-29h] BYREF

  v8 = v30;
  v27 = a5;
  v10 = 0;
  v26 = a6;
  v11 = 0;
  v12 = 0;
  v25 = a7;
  v24 = a8;
  v15 = *(_QWORD *)a2;
  v28 = a4;
  v21 = 0;
  v22 = 0;
  v16 = *(_QWORD *)(v15 + 48);
  v23 = v30;
  if ( (*(_DWORD *)(v16 + 40) & 0x8080) == 0x8080 && *(_QWORD *)a3 )
  {
    v17 = UMPDReleaseRFONTSem(a3, 0LL, &v21, &v22, (void **)&v23);
    v10 = v21;
    v12 = v17;
    v11 = v22;
    v8 = v23;
  }
  v18 = *(_QWORD *)a2;
  *(_OWORD *)&v29.fl = glaSimpleStroke;
  memset(&v29.eMiterLimit, 0, 24);
  v19 = EPATHOBJ_bSimpleStroke(
          a1,
          *(_DWORD *)(v18 + 72),
          (CLIPOBJ *)v28,
          (signed __int64)v27,
          v26,
          0LL,
          v25,
          v24,
          &v29,
          0xD0Du);
  if ( v12 )
  {
    UMPDAcquireRFONTSem(a3, 0LL, v10, v11, v8);
    if ( v8 )
    {
      if ( v8 != v30 )
      {
        Win32FreePool(v8);
      }
    }
  }
  return v19;
}
